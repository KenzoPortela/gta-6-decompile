#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140974a20.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/frontend/frontend_145431020.h"
#include "americas/src/sub_story/game/system/system_1456e1770.h"

void sub_140974a20(void *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v7;
    struct s_140974a20_32 *v5;
    uint32_t v6;
    uint32_t local_24;
    uint64_t local_20;

    v1 = a2;
    local_24 = (uint32_t)sub_144fc21d0(a1, 0);
    v2 = sub_145431020(&local_24);
    v3 = *(ptr_u *)&g_148d479b8;
    v4 = *(uint64_u *)&g_148d479c8 + ((v2 & *(uint64_u *)&g_148d479e0) << 4);
    v5 = *(ptr_u *)(v4 + 8);
    if (v5 != v3) {
        v6 = local_24;
        v7 = *(ptr_u *)v4;
        while (v6 != v5->f0x10_32) {
            if (v5 == v7) goto L_b7;
            v5 = (struct s_140974a20_32 *)v5->f0x8_64;
        }
        if (v5 != v3) {
            sub_140974ac0(&local_20, &local_24);
            v1 = (uint16_t)a2 | *(uint16_u *)(local_20 + 20);
        }
    }
L_b7:
    sub_140974ac0(&local_20, &local_24);
    *(uint16_u *)(local_20 + 20) = v1;
    return;
}

void sub_140974ac0(struct s_140974ac0_0 *a1, void *a2)
{
    struct s_140974ac0_32 *r15;
    uint64_t v1, v6, v10, v11, v13, v16, v19, v21;
    void *v2, *v4, *v20, *v25, *v26, *v27;
    struct s_140974ac0_32 *v3, *v5, *v9, *v22, *v23, *v24;
    uint32_t v7, v12;
    uint8_t v8;
    float v14, v15, v17, v18;

    v1 = sub_145431020(a2);
    v2 = *(ptr_u *)&g_148d479c8;
    v3 = *(ptr_u *)&g_148d479b8;
    v4 = v2 + ((*(uint64_u *)&g_148d479e0 & v1) << 4);
    v5 = *(ptr_u *)(v4 + 8);
    if (v5 == v3) {
        v6 = __clobbered_rdx;
    } else {
        v7 = *(uint32_u *)a2;
        if (v7 == v5->f0x10_32) {
            v8 = 0;
            goto L_b20;
        }
        v2 = *(ptr_u *)v4;
        for (;;) {
            if (v5 == v2) {
                v6 = v7;
                v3 = v5;
                break;
            }
            v5 = (struct s_140974ac0_32 *)v5->f0x8_64;
            if (v7 == v5->f0x10_32) {
                v8 = 0;
                goto L_b20;
            }
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_148d479c0 == 0xaaaaaaaaaaaaaaa), 0)) {
        v9 = (struct s_140974ac0_32 *)std__Xlength_error("unordered_map/set too long", v6, v2);
        v10 = __clobbered_rcx;
        v11 = __clobbered_rdx;
    } else {
        r15 = (struct s_140974ac0_32 *)sub_144f97130(24);
        v12 = *(uint32_u *)a2;
        v13 = *(uint64_u *)&g_148d479c0 + 1;
        r15->f0x10_32 = v12;
        r15->f0x14_16 = 0;
        if ((int64_t)v13 < 0) {
            v14 = (float)(int64_t)(((uint32_t)v13 & 1) | (v13 >> 1));
            v15 = v14 + v14;
        } else {
            v15 = (float)(int64_t)v13;
        }
        v16 = *(uint64_u *)&g_148d479e8;
        if ((int64_t)v16 < 0) {
            v17 = (float)(int64_t)(((uint32_t)v16 & 1) | (v16 >> 1));
            v18 = v17 + v17;
        } else {
            v18 = (float)(int64_t)v16;
        }
        if (__builtin_expect(!!(!(v15 / v18 > *(float_u *)&g_148d479b0)), 1)) {
            v1 = (v1 & *(uint64_u *)&g_148d479e0) << 1;
            v10 = *(uint64_u *)&g_148d479c8;
            v11 = v1 + 1;
            v9 = *(ptr_u *)&g_148d479b8;
            goto L_b17;
        }
        sub_1456e1770();
        v19 = v1 & *(uint64_u *)&g_148d479e0;
        v10 = *(uint64_u *)&g_148d479c8;
        v3 = *(ptr_u *)&g_148d479b8;
        v1 = v19 << 1;
        v11 = v1 + 1;
        v9 = *(ptr_u *)(v10 + (v19 << 4) + 8);
        if (v9 == v3) goto L_b17;
        a2 = (void *)(uint64_t)v12;
    }
    if (__builtin_expect(!!((uint32_t)(uint64_t)a2 != v9->f0x10_32), 0)) {
        v20 = *(ptr_u *)(v10 + (v1 << 3));
        do {
            if (v9 != v20) goto continue_140974c8d;
            v21 = (uint64_t)v9;
            v9 = v3;
            v3 = (struct s_140974ac0_32 *)v21;
            goto L_b17;
        continue_140974c8d:
            v9 = (struct s_140974ac0_32 *)v9->f0x8_64;
        } while ((uint32_t)(uint64_t)a2 != v9->f0x10_32);
        v22 = (struct s_140974ac0_32 *)v9->f0x0_64;
        v9 = v3;
        v3 = v22;
    } else {
        v23 = (struct s_140974ac0_32 *)v9->f0x0_64;
        v9 = v3;
        v3 = v23;
    }
L_b17:
    v24 = (struct s_140974ac0_32 *)v3->f0x8_64;
    r15->f0x0_64 = (uint64_t)v3;
    *(uint64_u *)&g_148d479c0 = *(uint64_u *)&g_148d479c0 + 1;
    v25 = (void *)(v10 + (v1 << 3));
    v26 = (void *)(v10 + (v11 << 3));
    r15->f0x8_64 = (uint64_t)v24;
    v24->f0x0_64 = (uint64_t)r15;
    v3->f0x8_64 = (uint64_t)r15;
    v27 = *(ptr_u *)v25;
    if (v27 != v9) {
        if (v27 == v3) {
            *(ptr_u *)v25 = r15;
            v5 = r15;
            v8 = 1;
        } else {
            v8 = 1;
            if (*(uint64_u *)v26 != (uint64_t)v24) {
                v5 = r15;
            } else {
                *(ptr_u *)v26 = r15;
                v5 = r15;
                v8 = 1;
            }
        }
    } else {
        *(ptr_u *)v25 = r15;
        *(ptr_u *)v26 = r15;
        v5 = r15;
        v8 = 1;
    }
L_b20:
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_8 = v8;
    return;
}
