#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a53d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_14156d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1430a53d0(struct s_1430a53d0_0 *a1, struct s_1430a53d0_1 *a2)
{
    uint64_t r9;
    uint64_t r8;
    uint32_t v1, v7;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v8;
    uint64_t local_48;

    if (__builtin_expect(!!(a2->f0x4_32 != 0), 0)) {
        sub_140c30e50(a2);
    }
    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        local_48 = 0;
        sub_1430a5570(v5, &local_48, r8, r9);
        v6 = local_48;
        if (v6 != 0) {
            v7 = a2->f0x4_32;
            if (v7 != a2->f0x0_32) {
                v8 = v7;
            } else {
                sub_14256fa00(a2, (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = a2->f0x4_32;
            }
            v9 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v8 + 1;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}

uint64_t class_1463cb580::vf11()
{
    void *v1, *v2;

    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   != 0) {
            v2 = (void *)this->f0xe0_64;
            if (v2 != NULL) {
                return VCALL(v2, 11)(v2);
            }
        }
    }
    return 0;
}

void sub_1430a54f0(struct s_1430a54f0_0 *a1)
{
    if ((a1->f0x8_8 & 1) == 0) {
        return;
    }
    VCALL(a1, 17)(a1); return;
}

void class_1463cb580::vf17()
{
    void *v1, *v2;

    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        VCALL(v1, 17)(v1);
    }
    v2 = (void *)this->f0xe0_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 17)(v2); return;
}

int8_t sub_1430a5560(struct s_1430a5560_0 *a1)
{
    return a1->f0x74_32 == 2;
}

void sub_1430a5570(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1430a5570_32 *v1;

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)a2 != 0), 0)) {
        sub_140c31030(a2);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480122e8)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_148011fd8));
    if (v1->f0xc_32 != v1->f0x10_32) {
        *(uint64_u *)a2 = VCALL(a1, 2)(a1, a3, a4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480122e8))); return;
}
