#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/audio/audio_1407e9180.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_140d2abc0.h"
#include "americas/src/sub_story/game/audio/audio_140d2b270.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/task/ai_1419045c0.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1457100e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457106f0.h"

void *class_1466261a0::sub_140d2ac60(struct s_140d2ac60_1 *a2)
{
    void *v1;
    struct s_140d2ac60_32 *v2;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_140d2ac60_32 *)sub_140d2b170(*(uint8_t *)v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_140d2af60(v2, ((void *)(this->f0x10_64)), a2, this) != 0) {
                return (void *)v2;
            }
            sub_140d2acc0(v2);
            VCALL(v2, 0)(v2, 1);
        }
    }
    return NULL;
}

void sub_140d2acc0(struct s_140d2acc0_0 *a1)
{
    struct s_1414ea9b0_0 *v1;

    VCALL(a1, 22)(a1);
    sub_140d2ad40(a1);
    v1 = (struct s_1414ea9b0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1414ea9b0(v1, 0);
        a1->f0x20_64 = 0;
    }
    sub_140d2ad80(a1, 0.0);
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x490_64 = 0xbff0000000000000;
    a1->f0x498_32 = 0xffffffff;
    a1->f0x4a0_64 = 0;
    a1->f0x4a8_32 = 0xffffffff;
    return;
}

void sub_140d2ad40(struct s_140d2ad40_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x484_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1457101c0(((struct s_140384c90_32 *)(*(uint64_u *)&g_14ab73228 + 304)), v1);
        a1->f0x484_32 = 0xffffffff;
        a1->f0x488_8 = 0;
    }
    return;
}

void sub_140d2ad80(struct s_140d2ad80_0 *a1, double a2)
{
    struct s_1457106f0_0 *v1;
    uint8_t local_68[61];

    if (__builtin_expect(!!(a1->f0x4b0_32 != -1), 0)) {
        v1 = (struct s_1457106f0_0 *)sub_145710210(((struct class_146627e80 *)(a1->f0x10_64)));
        if (v1 != NULL) {
            *(uint64_u *)&local_68[8] = 0;
            *(uint32_u *)&local_68[32] = 2;
            *(uint128_u *)&local_68[24] = 0;
            *(uint32_u *)&local_68[56] = 2;
            *(uint8_t *)&local_68[60] = 0;
            *(double_u *)&local_68[16] = as_f64((uint64_t)sub_141904ba0(a1)) + a2;
            *(uint32_u *)local_68 = a1->f0x4b0_32;
            sub_1457106f0(v1, ((struct s_140057970_32 *)(local_68)));
        }
        a1->f0x4b0_32 = 0xffffffff;
    }
    return;
}

void class_1466263c0::vf22()
{
    struct s_140d2ae20_32 *v1;
    uint128_t local_28;
    uint64_t local_18;
    uint8_t local_10;

    v1 = (struct s_140d2ae20_32 *)this->f0x4b8_64;
    if (v1 == NULL) {
        this->f0x4b8_64 = 0;
        return;
    }
    if (v1->f0x63_8 == 0 && v1->f0x61_8 == 0 && v1->f0x62_8 == 0) {
        local_28 = 0;
        local_18 = 0xffffffff00000000;
        local_10 = 0;
        sub_1401272f0(v1);
    }
    this->f0x4b8_64 = 0;
    return;
}

uint128_t sub_140d2ae80(struct s_140d2ae80_0 *a1)
{
    void *v1;

    VCALL(a1, 32)(a1);
    sub_140d2ad40(a1);
    v1 = (void *)a1->f0x10_64;
    sub_140d2ad80(a1, VCALL(v1, 39)(v1));
    a1->f0x478_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1128) = 0;
    a1->f0x458_32 = 7;
    return 0;
}

uint64_t sub_140d2aee0(struct s_140d2aee0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x458_32;
    if (__builtin_expect(!!(v1 - 4 <= 3), 1)) {
        return 1;
    }
    if (v1 != 3) {
        if (v1 != 2) {
            return 2;
        }
        a1->f0x458_32 = 3;
    }
    v2 = VCALL(a1, 27)(a1, v1);
    if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
        return v2;
    }
    if ((uint32_t)v2 == 2) {
        a1->f0x458_32 = 7;
        return 2;
    }
    if ((uint32_t)v2 != 1) {
        a1->f0x458_32 = 7;
        return v2;
    }
    a1->f0x458_32 = 4;
    return 1;
}

int32_t sub_140d2af60(struct s_140d2af60_0 *a1, void *a2, struct s_140d2af60_2 *a3, struct class_1466261a0 *a4)
{
    uint64_t rsi;
    struct s_140d2af60_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct s_140d2af60_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x458_32 == 0), 1)) {
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x10_64 = (uint64_t)a2;
        a1->f0x18_64 = (uint64_t)a4;
        a1->f0x458_32 = 1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        a1->f0x45c_32 = a3->f0x8c_32;
        a1->f0x490_64 = a3->f0x70_64;
        a1->f0x498_32 = a3->f0x78_32;
        a1->f0x4a0_64 = a3->f0x80_64;
        v3 = a3->f0x94_32;
        a1->f0x4a8_32 = v3;
        if (a3->f0x98_8 != 0) {
            v4 = 1;
        } else {
            v4 = (v1->f0x1_32 & 3) == 1;
        }
        a1->f0x4ac_8 = v4;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 21))(a1, a3)   != 0), 0)) {
            return v2;
        }
    }
    return 0;
}

void *sub_140d2b020(struct s_140d2b020_0 *a1, void *a2)
{
    uint16_t local_1a;

    if (a1->f0x458_32 == 4) {
        VCALL(a1, 28)(a1, &local_1a);
        sub_144ddb0e0(((char *)((void *)a1)) + 1120, local_1a);
        sub_144ddb0c0(local_1a);
        if ((uint8_t)sub_144ddb170(a1->f0x460_16) != 0) {
            a1->f0x458_32 = 5;
        }
    }
    return (void *)sub_140c40d20(a2, ((char *)((void *)a1)) + 1120);
}

uint64_t sub_140d2b0a0(struct s_140d2b0a0_0 *a1)
{
    uint32_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0x2ffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 20) = 0xffffffffffffffff;
    a1->f0x24_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x1c_64 = 0xffffffff00000001;
    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        memset(((char *)((void *)a1)) + 56, 0, (uint64_t)v1 << 3);
    }
    a1->f0x48_64 = 0x300000000;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0xbff0000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0xbff0000000000000;
    a1->f0x70_64 = 0xbff0000000000000;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x80_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 28;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0xffffffff00000000;
    a1->f0x98_16 = 256;
    a1->f0x9a_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    return 0xbff0000000000000;
}

void *sub_140d2b170(uint8_t a1)
{
    int32_t v1;
    struct class_1466261a0 *v2;

    if (a1 != 99) {
        v1 = (uint32_t)a1 - 98;
        if (__builtin_expect(!!(v1 > 4), 0)) {
            return NULL;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = (struct class_1466261a0 *)sub_144f97130(1208);
            if (v2 != NULL) {
                ((struct class_1466262b0 *)((struct class_1466262b0 *)v2))->ctor();
                return (void *)v2;
            }
            break;
        case 1:
            return NULL;
        case 2:
            v2 = (struct class_1466261a0 *)sub_144f97130(1440);
            if (v2 != NULL) {
                ((struct class_1466264d0 *)((struct class_1466264d0 *)v2))->ctor();
                return (void *)v2;
            }
            break;
        case 3:
            v2 = (struct class_1466261a0 *)sub_144f97130(1224);
            if (v2 != NULL) {
                ((struct class_1466265e0 *)((struct class_1466265e0 *)v2))->ctor();
                return (void *)v2;
            }
            break;
        case 4:
            v2 = (struct class_1466261a0 *)sub_144f97130(1232);
            if (v2 != NULL) {
                ((struct class_1466266f0 *)((struct class_1466266f0 *)v2))->ctor();
                return (void *)v2;
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v2 = (struct class_1466261a0 *)sub_144f97130(1216);
        if (v2 != NULL) {
            ((struct class_1466263c0 *)((struct class_1466263c0 *)v2))->ctor();
            return (void *)v2;
        }
    }
    return NULL;
}

struct class_1466263c0 *class_1466263c0::ctor()
{
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->ctor();
    this->vt = ((struct class_1466263c0_vtbl *)((void *)&g_1466263c0));
    this->f0x4b8_64 = 0;
    return this;
}
