#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1435ffff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/peds/peds_1429702b0.h"
#include "americas/src/sub_story/game/peds/peds_142971890.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1435ffff0(struct s_1435ffff0_0 *a1, uint32_t a2)
{
    struct s_1435ffff0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14a9e8908;
    v2 = sub_14112c830(v1->f0x500_64, v1->f0x508_16, a2);
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x9c_32;
    if (sub_144fa1860(v3) != 0) {
        sub_1429702b0(sub_144fa1860(v3), v2 + 24);
    }
    sub_14112c3a0(a1); return;
}

void sub_143600060(struct s_143600060_0 *a1, uint32_t a2)
{
    struct s_143600060_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14a9e8908;
    v2 = sub_14112c830(v1->f0x500_64, v1->f0x508_16, a2);
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x9c_32;
    if (sub_144fa1860(v3) != 0) {
        sub_142971890(sub_144fa1860(v3), v2 + 24);
    }
    sub_14112c3a0(a1); return;
}

int8_t sub_1436000d0(uint32_t a1, uint32_t a2)
{
    struct s_14112c960_0 *v1;
    uint8_t v2, v5;
    struct s_143600120_0 *v3, *v4;

    v1 = (struct s_14112c960_0 *)sub_144f3aef0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143600120_0 *)sub_14112c960(v1, 0);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_143600120_0 *)sub_143600120(v3, a2);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

int8_t sub_143600120(struct s_143600120_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v6;
    struct s_143600120_32 *v4;
    void *v7;

    v1 = a1->f0x18_32;
    v2 = a1->f0x1c_32;
    if (v2 == v1) {
        return v2 != v1;
    }
    a1->f0x1c_32 = v2 + 1;
    *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 32) = a2;
    v3 = a1->f0xf8_32;
    if (v3 == 0x1ffff) {
        return v2 != v1;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                sub_1435ffff0(v7 + v5 * v4->f0x8_32, a2);
            }
        }
    }
    return v2 != v1;
}

int8_t sub_1436001a0(uint32_t a1, uint32_t a2)
{
    struct s_14112c960_0 *v1;
    uint8_t v2, v5;
    struct s_143600290_0 *v3, *v4;

    v1 = (struct s_14112c960_0 *)sub_144f3aef0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143600290_0 *)sub_14112c960(v1, 0);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_143600290_0 *)sub_143600290(v3, a2);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

int8_t sub_1436001f0(struct s_1436001f0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint8_t)sub_143600240(v1 + 5688, a2) != 0) {
            sub_143600060(a1, a2);
            return 1;
        }
    }
    return 0;
}

int8_t sub_143600240(struct s_143600240_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v9;
    int32_t v2;
    uint8_t v3;
    int64_t v4;
    uint64_t v5, v7;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)(uint32_t)v2 + 1;
        v5 = v1;
        v6 = v1;
        v3 = 0;
        for (;;) {
            v7 = (uint64_t)a1 + (v4 << 2) + 4;
            if (*(uint32_u *)v7 != a2) goto continue_b6;
            v8 = v5 - 1;
            if (v6 != (uint32_t)v5) {
                v9 = *(uint32_u *)((void *)a1 + ((uint64_t)v8 << 2) + 8);
                *(uint32_u *)v7 = v9;
                v3 = v9;
            }
            a1->f0x4_32 = v8;
            v5 = v8;
            v3 = 1;
        continue_b6:
            if (v4 > 1) {
                v4 = v4 - 1;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    }
    return v3 & 1;
}

int32_t sub_143600290(struct s_143600290_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_143600290_32 *v3;
    void *v6;

    v1 = sub_143600240((void *)a1 + 24, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0xf8_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_143600060(v6 + v4 * v3->f0x8_32, a2);
                v1 = (uint32_t)v1;
            }
        }
    }
    return v1;
}
