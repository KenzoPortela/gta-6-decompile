#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae1ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/animation/animation_142bb3220.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"

void *class_146528580::vf29(void *a2)
{
    void *v1, *v2, *v6, *v14;
    uint32_t v3, v5, v9, v10, v17;
    struct s_143ae1ee0_32 *v4;
    uint64_t v7, v8, v15, v16;
    struct s_143ae1ee0_33 *v11;
    struct s_143ae1ee0_34 *v12;
    uint16_t v13;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (*(int8_t *)(((char *)(v1)) + 257) < 0) {
        *(uint32_u *)a2 = 0x5741de49;
        return a2;
    }
    v2 = *(ptr_u *)(((char *)(v1)) + 32);
    if (v2 != NULL) {
        sub_1404a9ad0(v2, &local_1c);
        v3 = local_1c;
        if (v3 != 0) {
            v4 = (struct s_143ae1ee0_32 *)sub_142bcfe90(v3);
            if (v4 != NULL) {
                v5 = v4->f0x4_32;
                if (v5 != 0) {
                    v6 = (void *)v4->f0x8_64;
                    v7 = (uint64_t)v5 << 4;
                    v8 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v6)) + v8 + 8) == 0xe0e515cf) {
                            *(uint32_u *)a2 = 0x5741de49;
                            return a2;
                        }
                        v8 = v8 + 16;
                    } while (v7 != v8);
                }
            }
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf42(&local_20);
    v9 = local_20;
    if (v9 == 0) {
        v10 = 0xe4df46d5;
        *(uint32_u *)a2 = v10;
        return a2;
    }
    v11 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_149251b00));
    v12 = (struct s_143ae1ee0_34 *)sub_142bb3220(((void *)(v11->f0x8_64)), v11->f0x10_16, v9);
    if (v12 == NULL) {
        v10 = 0xe4df46d5;
        *(uint32_u *)a2 = v10;
        return a2;
    }
    v13 = v12->f0x8_16;
    if (v13 == 0) {
        v10 = 0xe4df46d5;
        *(uint32_u *)a2 = v10;
        return a2;
    }
    v14 = (void *)v12->f0x0_64;
    v15 = (uint32_t)v13 << 4;
    v16 = 0;
    do {
        v17 = *(uint32_u *)(((char *)(v14)) + v16);
        if (v17 == 0xdf710cbd || v17 == 0xecb254c1) {
            v10 = 0x5741de49;
            *(uint32_u *)a2 = v10;
            return a2;
        }
        v16 = v16 + 16;
    } while (v15 != v16);
    v10 = 0xe4df46d5;
    *(uint32_u *)a2 = v10;
    return a2;
}
