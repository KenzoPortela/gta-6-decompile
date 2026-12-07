#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c7e00.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a4c0.h"

void sub_140cb2500(void)
{
    sub_140cb2630();
    sub_140cb2520(); return;
}

void sub_140cb2520(void)
{
    struct s_140cb2520_32 *v1;
    uint32_t v2, v4, v7, v8;
    uint64_t v3, v6;
    struct s_140cb2520_33 *v5;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    local_30 = (uint64_t)&g_147bba998;
    sub_145350ed0(&local_30, local_40);
    v1 = *(ptr_u *)local_40;
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_44);
        v4 = local_44;
        v5 = *(ptr_u *)sub_144da24a0(&g_147bba998, v4);
        if (v5 == NULL) goto continue_b9;
        v6 = sub_14556a4c0(v5->f0x1c_32);
        v7 = *(uint32_u *)&g_147bba9a0;
        if (v6 == 0) {
            if ((uint8_t)sub_14503f4a0(v7, v4) != 0) goto continue_b9;
            if ((uint32_t)sub_1418c7e00(v5) == 0) goto continue_b9;
        } else {
            sub_14528d980(v7, v4, 2);
            if ((uint8_t)sub_14503f4a0(*(uint32_u *)&g_147bba9a0, v4) != 0) {
                sub_1417c4a50(v5->f0x1c_32);
                goto continue_b9;
            }
        }
        sub_14528d8a0(*(uint32_u *)&g_147bba9a0, v4, 2);
    continue_b9:
        sub_144eaa760(local_40);
        v1 = *(ptr_u *)local_40;
        v8 = *(uint32_u *)&local_40[8];
        v3 = v8;
    } while (((v8 != -1) | (v1 != NULL)) != 0);
    return;
}

void sub_140cb2630(void)
{
    uint64_t rcx;
    uint64_t r8;
    uint16_t v1, v4, v11, v14, v16;
    uint32_t v2, v3, v12;
    uint64_t v5, v7, v8, v9;
    struct s_140cb2630_32 *v6;
    bool v10;
    void *v13, *v15;

    for (;;) {
        v1 = *(uint16_u *)&g_147bbaad2;
        if (v1 != 0xffff) {
            v2 = *(uint32_u *)&g_147bbaacc;
            v3 = v2 * v1;
            v4 = *(uint16_u *)(*(uint64_u *)&g_147bbaad8 + ((uint64_t)v1 << 1));
            v5 = *(uint64_u *)&g_147bbaac0 + v3;
            v6 = *(ptr_u *)v5;
            v7 = (uint64_t)(uint16_t)(v3 / v2) << 32;
            v8 = *(uint64_u *)&g_147bbaab8;
            for (;;) {
                *(uint16_u *)v5 = (uint16_t)(v8 >> 32);
                v9 = atomic_cas64((uint64_t)&g_147bbaab8, v8, (uint32_t)(v8 + 1) | (((v8 & 0xffff000000000000) | v7) + 0x1000000000000));
                v10 = v8 == v9;
                if (v8 != v9) {
                    v8 = v10 ? v8 : v9;
                } else {
                    break;
                }
            }
        } else {
            v11 = atomic_xchg16((uint64_t)&g_147bbaad0, 0xffff);
            v12 = (rcx & 0xffffffffffff0000) | v11;
            if (v11 == 0xffff) {
                return;
            }
            v13 = *(ptr_u *)&g_147bbaad8;
            v14 = 0xffff;
            for (;;) {
                v15 = v13 + ((uint64_t)(uint16_t)v12 << 1);
                v16 = *(uint16_u *)v15;
                *(uint16_u *)v15 = v14;
                if (v16 != 0xffff) {
                    v14 = v12;
                    v12 = v16;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_147bbaad2 = v12;
            v4 = *(uint16_u *)v15;
            v6 = *(ptr_u *)(*(uint64_u *)&g_147bbaac0 + (uint16_t)v12 * *(uint32_u *)&g_147bbaacc);
            sub_1454b5490(&g_147bbaab8, (uint16_t)v12);
        }
        *(uint16_u *)&g_147bbaad2 = v4;
        sub_140cb2750(v6->f0x8_64);
        rcx = __clobbered_rcx;
        r8 = __clobbered_r8;
    }
}

void sub_140cb2750(struct s_140cb2830_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_140cb2790((void *)a1 + 16);
    sub_140cb27e0((void *)a1 + 32);
    sub_140cb2830(a1); return;
}

void sub_140cb2790(struct s_140cb2790_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x8_16 != 0) {
        v1 = 12;
        v2 = 0;
        do {
            sub_14528d980(*(uint32_u *)&g_14a92e708, *(uint32_u *)(a1->f0x0_64 + v1), 0);
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x8_16);
    }
    return;
}

void sub_140cb27e0(struct s_140cb27e0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x8_16 != 0) {
        v1 = 12;
        v2 = 0;
        do {
            sub_14528d980(*(uint32_u *)&g_14a92e7d8, *(uint32_u *)(a1->f0x0_64 + v1), 0);
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x8_16);
    }
    return;
}

void sub_140cb2830(struct s_140cb2830_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x8_16 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            sub_14528d980(*(uint32_u *)&g_147bba9a0, *(uint32_u *)(a1->f0x0_64 + v1), 0);
            v2 = v2 + 1;
            v1 = v1 + 12;
        } while (v2 < a1->f0x8_16);
    }
    return;
}
