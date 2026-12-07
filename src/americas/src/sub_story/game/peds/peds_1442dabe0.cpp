#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442dabe0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_1442daa90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

void class_1465cc9b0::vf4()
{
    struct s_144db7a60_0 *v1;
    struct class_1462e6510 *v2;
    uint64_t v3, v9, v10, v11, v15, v16;
    uint8_t v4;
    struct s_1442dabe0_34 *v5;
    struct s_1442dabe0_35 *v6;
    uint32_t v7, v13;
    void *v8, *v14;
    struct s_1442dabe0_37 *v12;
    struct s_1442dabe0_38 *v17;
    struct s_1442dabe0_39 *v18;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct class_1462e6510 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(class_1462e6510__vf36(v2)));
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v4 == 255) {
        return;
    }
    if (*(uint64_u *)(v3 + ((uint64_t)v4 << 3) + 16) == 0) {
        return;
    }
    v5 = ((struct s_1442dabe0_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_14523f8e0(v1))) + 32) + 40)));
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1442dabe0_35 *)v5->f0x20_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x4_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v6->f0x8_64;
    v9 = (uint64_t)v7 << 3;
    v10 = *(uint64_u *)(this->f0x8_64 + 16);
    v11 = 0;
    for (;;) {
        v12 = ((struct s_1442dabe0_37 *)(*(ptr_u *)(((char *)(v8)) + v11)));
        if (v12->f0x18_64 == v10) break;
        v11 = v11 + 8;
        if (v9 == v11) {
            return;
        }
    }
    do {
        v13 = v12->f0xc_32;
        if (v13 == 0) goto continue_b16;
        v14 = (void *)v12->f0x10_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((struct s_1442dabe0_38 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            if (v17 == NULL) goto continue_b15;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x29432610)   != 0) {
                v18 = (struct s_1442dabe0_39 *)sub_14523f890(((void *)(this->f0x10_64)));
                sub_141317e70(((struct s_1401ef860_0 *)(v17->f0xc0_64)), ((struct class_14633aab0 *)(v18->f0x50_64))); return;
            }
        continue_b15:
            v16 = v16 + 8;
        } while (v15 != v16);
    continue_b16:
        v12 = (struct s_1442dabe0_37 *)v12->f0x28_64;
    } while (v12 != NULL);
    return;
}
