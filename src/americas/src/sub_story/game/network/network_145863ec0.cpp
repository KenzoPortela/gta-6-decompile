#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d7c0.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/audio/audio_145836a20.h"

void *sub_145863ec0(uint32_t a1, struct s_145863ec0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct class_1463fa7c0 *v1;
    uint64_t v2, v7, v8, v10, v11;
    struct s_145863ec0_34 *v3;
    struct s_1419b8030_0 *v4, *v9;
    uint32_t v5, v6, v17;
    struct s_145863ec0_33 *v12;
    struct s_145863ec0_35 *v13;
    uint8_t v14;
    struct class_1466b19f0 *v15;
    struct s_145863ec0_32 *v16;
    uint128_t local_188;
    uint64_t local_170;
    uint8_t local_168[216];

    if ((uint8_t)sub_144ee72e0(a2) != 0) {
        v1 = (struct class_1463fa7c0 *)sub_14130ca10();
        if (v1 != NULL) {
            local_188 = 0;
            ((struct class_146519000 *)((struct class_146519000 *)v1))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
        }
    } else {
        v2 = ((uint64_t)(sub_144e23bb0(a1)));
        if (v2 != 0) {
            v3 = (struct s_145863ec0_34 *)sub_145130f80(((void *)(v2 + 24)), 1);
            if (v3 != NULL && (v3->f0x50_8 & 4) != 0) {
                v4 = (struct s_1419b8030_0 *)sub_144e9dbe0(a2->f0x9c_32);
                if (v4 == NULL) {
                    v5 = 0xffffffff;
                    v6 = 0x100007;
                    goto L_b6;
                }
                v7 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
                v8 = (__clobbered_r8 & 0xffffffffffffff00) | 3;
                v5 = 0xffffffff;
                v6 = 0x100007;
                sub_1419b8030(v4, v7, v8, 1);
                goto L_b6;
            }
        }
        if (a5 == 0) {
            v5 = 0;
            v6 = 0x104083;
        } else {
            v9 = (struct s_1419b8030_0 *)sub_144e9dbe0(a2->f0x9c_32);
            if (v9 == NULL) {
                v5 = 0;
                v6 = 0x104083;
            } else {
                v10 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
                v11 = 0;
                v5 = 0;
                v6 = 0x104083;
                sub_1419b8030(v9, v10, v11, 1);
            }
        }
    L_b6:
        if (a3 != 0) {
            v12 = (struct s_145863ec0_33 *)sub_141460980(a2->f0x9c_32);
            if (v12 != NULL) {
                v12->f0x10_32 = (v12->f0x10_32 & 0xfffffffb) | (v5 & 4);
            }
        }
        if (a4 != 0) {
            v13 = (struct s_145863ec0_35 *)sub_141460980(a2->f0x9c_32);
            if (v13 != NULL) {
                v13->f0x10_32 = (v13->f0x10_32 & 0xfffffffe) - v5;
            }
        }
        ((struct class_146714218 *)((struct class_146714218 *)local_168))->ctor();
        if (*(uint32_u *)&local_168[64] != v6) {
            *(uint32_u *)&local_168[64] = v6;
        }
        *(uint32_u *)&local_168[212] = 0x42700000;
        v14 = a2->f0xfa_8;
        if ((uint8_t)((((uint64_t)local_168 & 0xffffffffffffff00) | v14) - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0) {
                v15 = (struct class_1466b19f0 *)sub_141212e60(v14, ((struct s_140fdecc0_1 *)(local_168)));
                goto L_b12;
            }
        }
        v15 = (struct class_1466b19f0 *)sub_14130ca10();
        if (v15 != NULL) {
            ((struct class_1466b19f0 *)(v15))->ctor(((struct s_140fdecc0_1 *)(local_168)), 0);
        }
    L_b12:
        local_170 = (uint64_t)v15;
        sub_1412129f0(a2, &local_170);
        v16 = (struct s_145863ec0_32 *)sub_144e24670(a2->f0x9c_32);
        if (v16 != NULL) {
            v17 = v16->f0x14_32;
            if (!((v17 >> 24) & 1)) {
                v16->f0x14_32 = v17 | 0x1000000;
                if ((v16->f0x30_64 | v16->f0x20_64) != 0) {
                    ((fn_t)v16->f0x38_64)(((char *)((void *)v16)) + 32, 56);
                }
            }
        }
        v1 = (struct class_1463fa7c0 *)sub_14130ca10();
        if (v1 != NULL) {
            ((struct class_14666b350 *)((struct class_14666b350 *)v1))->ctor(a2, 2, 0);
        }
    }
    return (void *)v1;
}
