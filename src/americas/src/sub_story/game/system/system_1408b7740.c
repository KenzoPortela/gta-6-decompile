#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b7740.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"

uint64_t sub_1408b7740(struct s_1408b7740_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint64_t v1, v2;
    struct class_1463ce850 *v3;
    struct class_1463ce850 *v4;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x6f8_8 != 1), 0)) {
            return (uint32_t)((rbx & 0xffffffffffffff00) | 1);
        }
        v1 = a1->f0x590_64;
        v2 = a1->f0x598_64;
        if (v1 == 0) {
            return ((fn_t)v2)(a2);
        }
        return ((fn_t)v2)(v1, a2);
    }
    if (__builtin_expect(!!(a1->f0x6f9_8 == 1), 1)) {
        v3 = *(ptr_u *)&g_14a9b1b48;
        if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf43)(v3, a2, a1->f0x6f0_64)   != 0) {
            return 0;
        }
    }
    if (a1->f0x6fa_8 == 1) {
        v4 = *(ptr_u *)&g_14a9b1b48;
        if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf37)(v4, a2, 0)   != 0) {
            return 0;
        }
        rbx = 0;
    }
    if (__builtin_expect(!!(a1->f0x6f8_8 != 1), 0)) {
        return (uint32_t)((rbx & 0xffffffffffffff00) | 1);
    }
    v1 = a1->f0x590_64;
    v2 = a1->f0x598_64;
    if (v1 == 0) {
        return ((fn_t)v2)(a2);
    }
    return ((fn_t)v2)(v1, a2);
}
