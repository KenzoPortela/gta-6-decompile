#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450eae60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/system/system_144e3eb00.h"

void sub_1450eae60(struct s_140226750_0 *a1)
{
    sub_1450eae80(a1);
    sub_140226750(a1); return;
}

void sub_1450eae80(struct s_1450eae80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x2a8_64 = 0;
    if ((uint8_t)sub_1450eaee0(a1) == 0) {
        return;
    }
    v1 = a1->f0x2b8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_1425d7320(v1);
        a1->f0x2a8_64 = v2;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            return;
        }
    }
    a1->f0x2a8_64 = sub_1450eaf10(a1->f0x2c0_32, a1->f0x298_64);
    return;
}

int8_t sub_1450eaee0(struct s_1450eaee0_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x7c_8 & 0x20) == 0), 0)) {
        return 0;
    }
    return (a1->f0x2b8_32 != 0) | (a1->f0x298_64 != 0);
}

uint64_t sub_1450eaf10(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v5, v6, v7, v10;
    void *v2, *v4, *v8;
    struct s_1450eaf10_32 *v3;
    struct s_1450eaf10_33 *v9;
    uint32_t v11, v13, v14, v15;
    uint8_t v12;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    if ((a1 & 0x1fffffff) == 0) {
        return 0;
    }
    v1 = (uint64_t)*(uint32_u *)sub_140037af0(a1) & 0x3ffff;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498cc2d8;
    v3 = v2 + ((uint32_t)(v1 * 3) << 4) - 48;
    v4 = v2 - 48;
    if (*(uint64_u *)v3 > a2) goto L_b5;
L_b7:
    v5 = v3->f0x25_8;
    if (__builtin_expect(!!(*(uint64_u *)((void *)v3 + (v5 << 3)) >= a2), 1)) {
        v6 = v5 + 1;
        v7 = 0;
        while (*(uint64_u *)((void *)v3 + (v7 << 3)) != a2) {
            v7 = v7 + 1;
            if (v6 == v7) {
                return 0;
            }
        }
        v8 = (void *)v3 + (v7 << 1) + 38;
        if ((uint8_t)sub_144dab980(v8) == 0) {
            return 0;
        }
        if (sub_144dee900(v8) == 0) {
            return 0;
        }
        v9 = (struct s_1450eaf10_33 *)sub_144dee900(v8);
        v10 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v9->f0x6_16 << 4);
        v11 = *(uint32_u *)(v10 + 12);
        v12 = *(uint8_t *)(v10 + 14);
        if ((uint8_t)(v12 < (uint8_t)v11 ? (uint32_t)v12 : v11) == 0) {
            return 0;
        }
        return *(uint64_u *)v10;
    }
    v13 = ((v3->f0x24_32 & 0xc) << 14) | v3->f0x22_16;
    if (v13 == 0) {
        return 0;
    }
    v14 = v13;
L_b9:
    v3 = v4 + (uint64_t)v14 * 48;
    if (*(uint64_u *)v3 <= a2) goto L_b7;
L_b5:
    v15 = (((uint32_t)v3->f0x24_8 & 3) << 16) | v3->f0x20_16;
    if (v15 != 0) {
        v14 = v15;
        goto L_b9;
    }
    return 0;
}
