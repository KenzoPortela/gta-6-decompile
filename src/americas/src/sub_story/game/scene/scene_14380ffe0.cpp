#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14380ffe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/scene/scene_1415976d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

void sub_14380ffe0(void *a1)
{
    uint32_t v1, v3, v4, v9, v16;
    struct s_14380ffe0_32 *v2;
    void *v5, *v6, *v18, *v19;
    struct s_14380ffe0_33 *v7;
    struct s_14380ffe0_34 *v8;
    struct s_14380ffe0_35 *v10;
    uint64_t v11, v12, v13, v14, v17;
    bool v15;
    uint64_t local_18;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_14380ffe0_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 != NULL) {
        v8 = (struct s_14380ffe0_34 *)sub_1451a56d0(((struct class_146628a10 *)(v7->f0x78_64)));
        if (v8 != NULL) {
            v9 = ((int32_t)(v8->f0xd0_32 << 21) >> 21) - 523;
            if (v9 <= 15 && ((uint32_t)0x8003 >> (v9 & 0x1f)) & 1) {
                return;
            }
        }
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466b34f0 *)((struct class_1466b34f0 *)v19))->ctor(0);
            local_18 = (uint64_t)v19;
            sub_140379840(((struct s_1400016d0_33 *)(v6)), &local_18);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}
