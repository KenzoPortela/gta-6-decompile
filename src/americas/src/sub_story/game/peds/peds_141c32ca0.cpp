#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c32ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14026cae0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc870.h"
#include "americas/src/sub_story/game/peds/peds_1408fc8e0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/audio/audio_1438ac2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/peds/peds_1454166a0.h"
#include "americas/src/sub_story/game/peds/peds_145416710.h"
#include "americas/src/sub_story/game/scene/scene_14591d710.h"

void sub_141c32ca0(struct class_146519000 *a1)
{
    uint32_t v1, v3, v4, v5, v13;
    struct s_141c32ca0_35 *v2;
    uint64_t v6, v14;
    struct s_141c32ca0_32 *v7;
    struct s_14026cae0_0 *v8;
    struct s_1438ac2e0_0 *v9;
    struct s_141c32ca0_33 *v10;
    uint8_t v11;
    struct s_141c32ca0_34 *v12;
    uint16_t local_1fa;
    uint8_t local_1f8[16];
    uint8_t local_1e8[128];
    uint8_t local_140[258];

    if ((uint8_t)sub_1408fb310(a1) != 0) {
        sub_141c32f70(a1);
    }
    if ((uint8_t)sub_1408fb5b0(a1->f0x458_8, a1->f0x64a_16) == 0) {
        return;
    }
    sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 544)));
    if (a1->f0x458_8 == 1) {
        sub_1408fb980(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32, 22); return;
    }
    a1->f0x4e4_8 = 1;
    v1 = a1->f0x240_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = v2->f0x0_64;
                if (v6 != 0) {
                    sub_1408fc920(a1, ((void *)(v6 + v3 * v2->f0x8_32)), a1->f0x450_16); return;
                }
            }
        }
    }
    v7 = (struct s_141c32ca0_32 *)a1->f0x10_64;
    local_1fa = 0;
    v8 = (struct s_14026cae0_0 *)sub_144e23bb0(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1438ac2e0_0 *)sub_14026cae0(v8, &local_1fa);
    if (v9 == NULL) {
        return;
    }
    *(uint32_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_1f8)));
    v10 = (struct s_141c32ca0_33 *)sub_144f1b9b0(local_1fa);
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_140)));
    sub_144ed0120(local_140, 0, ((void *)(a1->f0x10_64)));
    sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_140)), v9);
    *(uint8_t *)&local_1e8[94] = 1;
    *(uint8_t *)&local_1e8[92] = 1;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (v10->f0x2d_8 & 2) >> 1;
    }
    if ((uint8_t)sub_1408fcb20(a1, __noarg, __noarg, __noarg) != 0) {
        if ((uint8_t)sub_1408fc870(v9, ((struct s_14004dc20_0 *)(local_140)), &local_1fa, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x471_8, v11) != 0) {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v13 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            a1->f0x244_32 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            sub_1408fc920(a1, v9, local_1fa);
            sub_1408fc8e0(a1);
        }
    }
    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1e8[116] = 0;
    v14 = *(uint64_u *)&local_1e8[120];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    while (*(uint32_u *)local_1f8 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_1f8)));
    }
    return;
}

void sub_141c32f70(struct class_146519000 *a1)
{
    void *v1, *v7, *v8;
    struct s_141c32f70_32 *v2;
    struct s_141c32f70_33 *v3;
    struct s_141c32f70_34 *v4;
    struct s_141c32f70_35 *v5;
    int32_t v6;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint64_t local_200;
    uint8_t local_1f8[288];
    uint64_t local_d8;
    uint64_t local_d0;

    v1 = (void *)a1->f0x10_64;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_1f8)), v1);
    v2 = (struct s_141c32f70_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_1f8)));
    if (v2 != NULL) {
        v3 = (struct s_141c32f70_33 *)sub_144f92f40(v2->f0xc_32, ((void *)(v2->f0x10_64)), v2->f0x1c_32);
        sub_1450422a0(((struct s_140d885d0_0 *)(local_1f8)));
        if (v3 == NULL) {
            return;
        }
        if (v3 == v1) {
            sub_1408fbab0(a1);
        } else {
            v4 = (struct s_141c32f70_34 *)sub_144da10f0(v3->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
            v5 = (struct s_141c32f70_35 *)v4->f0x650_64;
            v6 = v5->f0x10_32;
            if (v6 < 0) {
                return;
            }
            v7 = *(ptr_u *)(((char *)((void *)v5)) + ((int64_t)v6 << 3) + 32);
            if (v7 == NULL) {
                return;
            }
            v8 = (void *)VCALL(v7, 67)(v7, 0);
            if (v8 == NULL) {
                return;
            }
            if (sub_145416710(v8) == 0) {
                return;
            }
            sub_1454166a0(v8, &local_200);
            sub_14057a230(((struct s_14057a230_0 *)(local_1f8)));
            sub_1408fbe80(a1, ((struct s_1408fbe80_1 *)(local_1f8)), __noarg, __noarg);
            a1->f0x4e0_32 = *(uint32_u *)&g_14abbef40;
            sub_14591d710(((struct class_1465b4690 *)(((char *)((void *)a1)) + 544)), a1->f0x10_64, ((struct s_1408fbca0_2 *)(local_1f8)), local_200, 0);
            v9 = (struct s_1450cb0e0_0 *)local_d0;
            if (v9 != NULL) {
                sub_1450cb0e0(v9, &local_d0);
            }
            local_d0 = 0;
            v10 = (struct s_1450cb0e0_0 *)local_d8;
            if (v10 != NULL) {
                sub_1450cb0e0(v10, &local_d8);
            }
        }
    } else {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_1f8)));
    }
    return;
}
