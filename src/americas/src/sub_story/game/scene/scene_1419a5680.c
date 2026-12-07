#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1419a5680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_1419a5680(struct s_1419a5730_1 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = VCALL(a2, 3)(a2, 205);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14a020ec4;
    if (__builtin_expect(!!(v2 == *(uint32_u *)&g_14a020ec0), 0)) {
        sub_1419a5780(&g_14a020ec0, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v1 = *(uint32_u *)&g_14a020ec4;
    } else {
        v1 = v2;
    }
    v3 = *(ptr_u *)&g_14a020ec8;
    *(uint32_u *)&g_14a020ec4 = v1 + 1;
    if (v3 != NULL) {
        return sub_1419a5730(v3 + (uint64_t)(uint32_t)v1 * 48, a1, a2);
    }
    return v1;
}

int8_t class_146323560__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 205);
}

struct s_1419a5730_0 *sub_1419a5730(struct s_1419a5730_0 *a1, struct s_1419a5730_1 *a2, void *a3)
{
    a1->f0x0_32 = a2->f0x14_32;
    a1->f0x8_64 = (uint64_t)a2;
    sub_1450caf90(a2, (void *)a1 + 8);
    a1->f0x10_64 = (uint64_t)a3;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 2;
    return a1;
}

void sub_1419a5780(struct s_1419a5780_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v14, v17, v19;
    uint32_t v3, v12, v13;
    void *v4, *v8, *v10, *v11, *v15;
    struct s_1419a5780_32 *v6;
    struct s_1450caf90_0 *v9;
    struct s_1419a5780_33 *v16;
    struct s_1450cb0e0_0 *v18;
    uint32_t local_5c;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = (void *)a1->f0x8_64;
        local_5c = a2;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = (struct s_1419a5780_32 *)(v2 + 24);
        v7 = 24;
        for (;;) {
            if ((uint64_t)v6 == 24) goto continue_b8;
            v8 = v4 + v7;
            *(uint32_u *)((void *)v6 - 24) = *(uint32_u *)(v8 - 24);
            v9 = *(ptr_u *)(v8 - 16);
            v10 = (void *)v6 - 16;
            *(ptr_u *)v10 = v9;
            if (v9 != NULL) {
                sub_1450caf90(v9, v10);
            }
            *(uint64_u *)((void *)v6 - 8) = *(uint64_u *)(v8 - 8);
            *(uint128_u *)v6 = 0;
            v11 = v8 + 4;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)v8;
            if (((v13 != 0) | (v12 == 0)) != 1) {
                sub_141e07720(v6, v12);
                memcpy(v6->f0x8_64, *(uint64_u *)(v8 + 8), (uint64_t)*(uint32_u *)v11 << 3);
                v14 = v6->f0x8_64;
                *(uint64_u *)v8 = 0;
                v6->f0x0_64 = *(uint64_u *)v8;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            } else {
                v6->f0x0_32 = v13;
                v6->f0x4_32 = v12;
                *(uint32_u *)v11 = 0;
            }
            v6->f0x8_64 = 0;
            v15 = v8 + 8;
            v6->f0x8_64 = *(uint64_u *)v15;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)v8 = 0;
            v6->f0x10_32 = *(uint32_u *)(v8 + 16);
        continue_b8:
            if (v7 - v5 != -24) {
                v6 = (void *)v6 + 48;
                v7 = v7 + 48;
            } else {
                break;
            }
        }
        v16 = v4 + 8;
        do {
            v16->f0x14_32 = 0;
            v17 = v16->f0x18_64;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                sub_144d9c130(v17);
            }
            v16->f0x10_32 = 0;
            v16->f0x18_64 = 0;
            v18 = (struct s_1450cb0e0_0 *)v16->f0x0_64;
            if (v18 != NULL) {
                sub_1450cb0e0(v18, v16);
            }
            v16->f0x0_64 = 0;
            v16 = (void *)v16 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
