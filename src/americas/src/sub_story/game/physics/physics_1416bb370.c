#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bb370.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/peds/peds_144adb950.h"

void sub_1416bb370(struct s_1416bb370_0 *a1)
{
    struct class_1466d0d18 *v1, *v2;

    v1 = (struct class_1466d0d18 *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1416bb3c0(v1->f0x8_64, v1->f0x10_16) != 0) {
            return;
        }
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x20_64 = 0;
    }
    v2 = (struct class_1466d0d18 *)sub_144adb950();
    a1->f0x20_64 = (uint64_t)v2;
    v2->f0x18_8 = 0;
    return;
}

int8_t sub_1416bb3c0(void *a1, uint16_t a2)
{
    uint128_t xmm0;
    uint64_t rax;
    void *v1;
    uint64_t v2, v3;
    uint128_t v4;

    if (__builtin_expect(!!(*(uint16_u *)&g_14a924d80 != a2), 1)) {
        rax = 0;
    } else {
        if (a2 != 0) {
            v1 = *(ptr_u *)&g_14a924d78;
            v2 = (uint64_t)((uint32_t)a2 << 4) - 16;
            v3 = 0;
            for (;;) {
                v4 = ~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(a1 + v3 + 8), (uint128_t)*(uint64_u *)(v1 + v3 + 8))) & v_eq32x4(xmm0, xmm0) & u128(0x8000000000000000, 0x8000000000000000);
                rax = (rax & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
                if (v4 != 0) {
                    return rax;
                }
                if (v2 == v3) {
                    return rax;
                }
                v3 = v3 + 16;
            }
        }
        rax = (rax & 0xffffffffffffff00) | 1;
    }
    return rax;
}
