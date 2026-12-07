#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e9850.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/text/text_14042ab30.h"
#include "americas/src/sub_story/game/scene/scene_1405e9b70.h"
#include "americas/src/sub_story/game/scene/scene_1405e9b90.h"
#include "americas/src/sub_story/game/scene/scene_1405e9c90.h"
#include "americas/src/sub_story/game/scene/scene_1405e9cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143133bc0.h"

int32_t sub_1405e9850(struct s_1405e9850_0 *a1, struct s_143133f20_0 *a2, struct s_1405e9850_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5;
    uint16_t v3, v8;
    uint64_t v6, v7;
    struct s_1405e9a90_0 *v9;

    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_1405e9b70(a1) != 0), 1)) {
            if (__builtin_expect(!!(a4 == 0), 0)) {
                v1 = 0;
            } else {
                v1 = (uint32_t)(((uint64_t)(uint32_t)(int16_t)sub_1405e9a90(a1, a2, a3) << 3) + 15) & 0xfffffff0;
            }
            v2 = (uint32_t)sub_1405e99c0((void *)a1 + 64) + v1;
            return v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_1405e9c90(a1) == 0), 0)) {
            if ((uint8_t)sub_143134320(a1) == 0) {
                v2 = 0;
                break;
            }
            v3 = a1->f0x48_16;
            if (v3 == 0) {
                v4 = 0;
                v5 = 0;
            } else {
                v6 = 0;
                v7 = 0;
                v8 = v3;
                v5 = 0;
                do {
                    v9 = (struct s_1405e9a90_0 *)sub_1405e9b90(a2, *(uint32_u *)(a1->f0x40_64 + (v6 << 2)));
                    if (v9 != NULL) {
                        v7 = (uint32_t)v7 + (int16_t)sub_1405e9a90(v9, a2, a3);
                        v5 = v5 + (uint32_t)sub_1405e9850(v9, a2, a3, 0);
                        v8 = a1->f0x48_16;
                    }
                    v6 = v6 + 1;
                } while (v6 < v8);
                v4 = (uint32_t)((v7 << 3) + 15) & 0xfffffff0;
            }
            if (a4 == 0) {
                return v5;
            }
            return v5 + v4;
        }
        a2 = (struct s_143133f20_0 *)sub_1405e9cc0(a3->f0xb00_64, a3->f0xb08_32, a1->f0x40_32);
        if (a2 == NULL) {
            v2 = 0;
            break;
        }
        a1 = (struct s_1405e9850_0 *)sub_1405e9b90(a2, a1->f0x44_32);
        if (a1 == NULL) {
            v2 = 0;
            break;
        }
    }
    return v2;
}

int32_t sub_1405e99c0(struct s_1405e99c0_0 *a1)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v6, v9;
    struct s_1405e99c0_32 *v3;
    struct s_1405e99c0_33 *v5, *v8;

    if (a1->f0xc_32 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x10_64 + (v1 << 3));
            if (v3 == NULL) goto continue_b4;
            v4 = VCALL(v3, 4)(v3);
            v5 = (struct s_1405e99c0_33 *)v3->f0x8_64;
            v6 = v2 + (uint32_t)v4;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v7 = VCALL(v5, 4)(v5);
                v8 = (struct s_1405e99c0_33 *)v3->f0x8_64;
                v9 = (uint32_t)(((uint64_t)v8->f0xc_32 << 3) + 15) & 0xfffffff0;
                v2 = v6 + (uint32_t)sub_1405e99c0(v8)   + v9 + (uint32_t)v7;
            } else {
                v2 = v6;
            }
        continue_b4:
            v1 = v1 + 1;
            if (v1 >= a1->f0xc_32) {
                return v2;
            }
        }
    }
    return 0;
}

uint64_t class_146690ec0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea2f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6420 + 104));
        *(uint64_u *)&g_149fea2f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

int32_t sub_1405e9a90(struct s_1405e9a90_0 *a1, struct s_143133f20_0 *a2, struct s_1405e9a90_2 *a3)
{
    uint32_t v1;
    uint16_t v2, v4;
    uint64_t v3, v5;

    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_1405e9b70(a1) != 0), 0)) {
            v1 = a1->f0x4c_16;
            break;
        }
        if ((uint8_t)sub_1405e9c90(a1) == 0) {
            if ((uint8_t)sub_143134320(a1) == 0) {
                return 0;
            }
            v2 = a1->f0x48_16;
            if (v2 == 0) {
                return 0;
            }
            v3 = 0;
            v1 = 0;
            v4 = v2;
            do {
                v5 = sub_1405e9b90(a2, *(uint32_u *)(a1->f0x40_64 + (v3 << 2)));
                if (v5 != 0) {
                    v1 = v1 + (uint32_t)sub_1405e9a90(v5, a2, a3);
                    v4 = a1->f0x48_16;
                }
                v3 = v3 + 1;
            } while (v3 < v4);
            break;
        }
        a2 = (struct s_143133f20_0 *)sub_1405e9cc0(a3->f0xb00_64, a3->f0xb08_32, a1->f0x40_32);
        if (a2 != NULL) goto continue_1405e9aeb;
        return 0;
    continue_1405e9aeb:
        a1 = (struct s_1405e9a90_0 *)sub_1405e9b90(a2, a1->f0x44_32);
        if (a1 == NULL) {
            return 0;
        }
    }
    return v1;
}
