#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b94e0.h"
#include "americas/src/sub_story/game/network/network_1420a29f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350d10.h"
#include "americas/src/sub_story/game/peds/peds_1456a5090.h"

int8_t sub_1400bc5a0(struct s_1400bc5a0_0 *a1, uint64_t a2, struct s_1402b5780_2 *a3)
{
    uint8_t v1, v3;
    uint64_t v2, v4;

    for (;;) {
        if (a1->f0x3948_32 != 0) {
            v1 = a1->f0x395c_8 + 1;
            a1->f0x395c_8 = v1;
            if (v1 <= 5) {
                v2 = sub_1400bc7a0(a1, a2);
                if ((uint32_t)v2 != 2) {
                    if ((uint32_t)v2 != 0) goto continue_1400bc62b;
                    v3 = 0;
                    break;
                }
            }
        }
        a1->f0x3954_32 = 0xfffffff0;
        if (a1->f0x3948_32 != 0) {
            v4 = sub_1456a5090(a1->f0x3960_64, a3);
            if ((uint8_t)v4 != 0) {
                v3 = 1;
                break;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1400bc640)(a1, a3,   &v2);
        return 1;
    continue_1400bc62b:
        if ((uint32_t)v2 == 1) {
            return 1;
        }
        a2 = (uint32_t)a2;
    }
    return v3;
}

void sub_1400bc640(struct s_1400bc640_0 *a1, struct s_1402b5780_2 *a2)
{
    uint32_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    local_38 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_149930884;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1420a29f0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    if ((uint8_t)sub_1400bc6f0(v1, local_30, 1) == 0) {
        sub_1400bc6b0(a1->f0x3960_64, a2);
    }
    return;
}

void sub_1400bc6b0(struct s_1400bc6b0_0 *a1, struct s_1402b5780_2 *a2)
{
    a1->f0x4b2_8 = 1;
    sub_1402b5780(a1, (uint32_t)(int16_t)a1->f0x4a4_16, a2);
    sub_1402b5780(a1, (uint32_t)(int16_t)a1->f0x4ae_16, a2); return;
}

int32_t sub_1400bc6f0(uint32_t a1, struct s_1400bc6f0_1 *a2, uint8_t a3)
{
    struct s_1400bc6f0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t local_38[32];

    v1 = (struct s_1400bc6f0_32 *)sub_144f4b590(*(uint64_u *)&g_14a210cb0, a1);
    if (v1 == NULL) {
        if (a3 != 0) {
            return 0;
        }
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        if (v2 == 0) {
            ((fn_t)v3)(v2);
        } else {
            ((fn_t)v3)(v2);
        }
    } else {
        if (a3 != 0) {
            v4 = atomic_cas32((uint64_t)&v1->f0xa0_32, 0, 0);
            if (-v4 == 0) {
                return 0;
            }
        }
        *(v256_u *)local_38 = *(v256_u *)a2;
        sub_1408b94e0(v1, local_38);
    }
    return (__clobbered_rdx & 0xffffffffffffff00) | 1;
}

void sub_1400bc770(struct s_1400bc770_0 *a1, struct s_1402b5780_2 *a2)
{
    sub_144f4b5f0(a1, (uint32_t)(int16_t)a1->f0x4ac_16);
    sub_1402b5780(a1, (uint32_t)(int16_t)a1->f0x4ac_16, a2); return;
}

int32_t sub_1400bc7a0(struct s_1400bc7a0_0 *a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v9;
    uint8_t v2, v8;
    uint64_t v7;

    v1 = atomic_add32((uint64_t)&a1->f0x3954_32, 1);
    if (a2 == 0xffff) {
        v2 = a1->f0x3990_32;
        if (v2 != 2) {
            v3 = (uint8_t)sub_145350d10(a1, v2);
            v4 = atomic_add32((uint64_t)&a1->f0x3954_32, 0xffffffff);
            v5 = v4;
            v6 = v3 | 2;
            return v5 == 1 ? v6 : 1;
        }
    } else {
        v7 = (uint32_t)a2 << 5;
        *(uint32_u *)(a1->f0x3918_64 + v7) = 1;
        v8 = a1->f0x3990_32;
        if (v8 != 2) {
            if ((uint8_t)sub_145350d10(a1, v8) != 0) {
                return 0;
            }
        }
        *(uint32_u *)(a1->f0x3918_64 + v7) = 0xffffffe0;
    }
    v9 = atomic_add32((uint64_t)&a1->f0x3954_32, 0xffffffff);
    v5 = v9;
    v6 = 2;
    return v5 == 1 ? v6 : 1;
}
