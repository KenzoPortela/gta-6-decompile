#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443f8bf0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1443f8b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int32_t class_146618c10::vf4(struct s_1443f8bf0_1 *a2)
{
    return sub_1443f8c20(((struct s_1443f8c20_0 *)(a2->f0x50_64)), ((void *)(this->f0x10_64)), this->f0x18_16);
}

struct class_14659e650 *class_146618c10__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d1a0b0));
}

int32_t sub_1443f8c20(struct s_1443f8c20_0 *a1, void *a2, uint16_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v6, v7;
    uint64_t v3, v4, v8, v9;
    bool v5, v10;

    if (a1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v1 = a1->f0x10_32;
    if (v1 == 347) {
        if (a3 == 0) {
            rsi = 0;
            return rsi;
        }
        v2 = a1->f0xf0_32;
        v3 = ((uint64_t)a3 << 2) - 4;
        v4 = 0;
        for (;;) {
            v5 = v2 == *(uint32_u *)(((char *)(a2)) + v4);
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                return rsi;
            }
            if (v3 != v4) {
                v4 = v4 + 4;
            } else {
                break;
            }
        }
        return rsi;
    }
    if (__builtin_expect(!!(v1 != 271), 0)) {
        rsi = 0;
        return rsi;
    }
    v6 = (uint32_t)sub_1452f70d0(a1->f0xc0_32, a1->f0xc4_32, 0, 0);
    if (v6 != 17 && v6 != 9) {
        rsi = 0;
        return rsi;
    }
    if (a3 == 0) {
        rsi = 0;
        return rsi;
    }
    v7 = a1->f0x10c_32;
    v8 = ((uint64_t)a3 << 2) - 4;
    v9 = 0;
    rsi = 0;
    for (;;) {
        v10 = v7 == *(uint32_u *)(((char *)(a2)) + v9);
        rsi = (rsi & 0xffffffffffffff00) | (uint8_t)v10;
        if (v10) {
            return rsi;
        }
        if (v8 != v9) {
            v9 = v9 + 4;
        } else {
            break;
        }
    }
    return rsi;
}

void sub_1443f8cf0(uint64_t a1, struct class_146618bb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_146618bb0_vtbl *)((void *)&g_146618bb0));
    }
    return;
}

int8_t class_146618bb0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x63ab145c);
}

void *class_146618bb0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x63ab145c;
    return a2;
}

int32_t class_146618bb0__vf4(uint64_t a1, struct s_1443f8d40_1 *a2)
{
    struct s_1443f8d40_32 *v1;
    uint64_t v2;

    v1 = (struct s_1443f8d40_32 *)sub_144d9c140(4, 64);
    v1->f0x0_64 = 0x100000000;
    v1->f0x8_32 = 2;
    v2 = sub_1443f8c20(((struct s_1443f8c20_0 *)(a2->f0x50_64)), v1, 3);
    sub_144d9c130(((uint64_t)(v1)));
    return v2;
}
