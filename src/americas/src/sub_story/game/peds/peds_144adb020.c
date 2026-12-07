#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adb020.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a97e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9c40.h"
#include "americas/src/sub_story/game/audio/audio_14043a710.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15670.h"
#include "americas/src/sub_story/game/task/ai_144ed1420.h"
#include "americas/src/sub_story/game/network/network_1455d99a0.h"

uint64_t sub_144adb020(struct s_144adb020_0 *a1)
{
    int32_t v1;

    v1 = (uint32_t)sub_1455d99a0();
    a1->f0x60a8_32 = v1;
    if (__builtin_expect(!!(v1 > 511), 0)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144ed1420)(a1);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144adb280)(g_14a924d98 + (uint64_t)v1 * 3);
}

void sub_144adb070(struct s_144adb070_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v4;
    int32_t v2;
    uint64_t v5;

    v1 = *(ptr_u *)a3;
    while (a1 != NULL) {
        if (a1->f0x0_8 != 2) goto continue_b5;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a932b10 + ((int64_t)(int16_t)a1->f0x2_16 << 7)), a2) != 0) {
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        }
    continue_b5:
        a1 = (struct s_144adb070_0 *)a1->f0x8_64;
    }
    v2 = *(uint32_u *)&g_14a933ac0;
    if (v2 < 1) {
        return;
    }
    v3 = *(ptr_u *)a3;
    v4 = (void *)(uint64_t)(5546130192 - ((int64_t)v2 << 7));
    v5 = 33 - (int64_t)v2;
    for (;;) {
        if ((uint8_t)sub_14043a710(*(uint32_u *)v4, a2) != 0) {
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
        if ((uint32_t)v5 != 32) {
            v4 = v4 + 128;
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_144adb120(struct s_144adb120_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v4;
    int32_t v2;
    uint64_t v5;

    v1 = *(ptr_u *)a3;
    while (a1 != NULL) {
        if (a1->f0x0_8 != 1) goto continue_b5;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a930af0 + ((int64_t)(int16_t)a1->f0x2_16 << 7)), a2) != 0) {
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        }
    continue_b5:
        a1 = (struct s_144adb120_0 *)a1->f0x8_64;
    }
    v2 = *(uint32_u *)&g_14a931aa0;
    if (v2 < 1) {
        return;
    }
    v3 = *(ptr_u *)a3;
    v4 = (void *)(uint64_t)(5546121968 - ((int64_t)v2 << 7));
    v5 = 33 - (int64_t)v2;
    for (;;) {
        if ((uint8_t)sub_14043a710(*(uint32_u *)v4, a2) != 0) {
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
        if ((uint32_t)v5 != 32) {
            v4 = v4 + 128;
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_144adb1d0(struct s_144adb1d0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v4;
    int32_t v2;
    uint64_t v5;

    v1 = *(ptr_u *)a3;
    while (a1 != NULL) {
        if (a1->f0x0_8 != 0) goto continue_b5;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a92ead0 + ((int64_t)(int16_t)a1->f0x2_16 << 7)), a2) != 0) {
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        }
    continue_b5:
        a1 = (struct s_144adb1d0_0 *)a1->f0x8_64;
    }
    v2 = *(uint32_u *)&g_14a92fa80;
    if (v2 < 1) {
        return;
    }
    v3 = *(ptr_u *)a3;
    v4 = (void *)(uint64_t)(5546113744 - ((int64_t)v2 << 7));
    v5 = 33 - (int64_t)v2;
    for (;;) {
        if ((uint8_t)sub_14043a710(*(uint32_u *)v4, a2) != 0) {
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
        if ((uint32_t)v5 != 32) {
            v4 = v4 + 128;
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_144adb280(struct s_144adb280_0 *a1)
{
    a1->f0x1_16 = 0;
    return;
}
