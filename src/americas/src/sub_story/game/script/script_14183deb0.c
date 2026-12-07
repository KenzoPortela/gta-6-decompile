#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183deb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/vfx/vfx_145d2d7a0.h"

void sub_14183deb0(uint32_t a1, uint32_t a2)
{
    sub_14183dec0(a1, a2); return;
}

void sub_14183dec0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v8, v9, v12, v14, v15, v16, v17, v19, v20, v21, v24, v26, v29, v31, v34,
        v36, v38;
    void *v2, *v10, *v13, *v23, *v25, *v28;
    bool v4, v22, v27, v35, v40, v44;
    uint128_t v7, v11;
    uint64_t v18, v30, v32, v33;
    int64_t v37, v39, v41, v42, v43;
    uint64_t local_50;
    uint32_t local_44;

    local_44 = a1;
    sub_14310d6b0(&local_44);
    v1 = *(uint32_u *)&g_14a210bc8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a210bd0;
        v3 = a1 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = v4 ? v3 : 0xffffffff;
        v6 = v1 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v2 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v13 + (v15 << 4)) & 0x3fffff;
                    if ((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v3 == v16) & v4) : (uint32_t)(v3 == 0x3fffff)) == 0) goto continue_14183df8a;
                    v17 = (v9 << 4) | v15;
                    if (v17 == -1) goto break_b10;
                    v18 = ((v15 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v17 >> 4) * 272) + 28;
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                    goto break_b10;
                continue_14183df8a:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b10:
    if ((uint32_t)sub_145024890(*(uint32_u *)&g_14a1e9dac, *(uint64_u *)&g_14a1e9db0, a1) != -1) {
        return;
    }
    v20 = *(uint32_u *)&g_14a210be8;
    for (;;) {
        if ((v20 & 0x10000ff) == 0) {
            v21 = atomic_cas32((uint64_t)&g_14a210be8, v20, v20 | 0x1000000);
            v22 = v20 == v21;
            if (v20 != v21) {
                v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                continue;
            }
            v23 = *(ptr_u *)&g_14a210be0;
            v24 = *(uint32_u *)&g_14a210bdc;
            if (v24 != 0) {
                v25 = v23 + ((uint64_t)v24 << 3);
                v26 = a1 & 0x3fffff;
                v27 = v26 != 0x3fffff;
                v28 = v23;
                do {
                    v29 = *(uint32_u *)v28 & 0x3fffff;
                    if ((uint8_t)(v29 == 0x3fffff ? (uint32_t)(v26 == 0x3fffff) : (uint32_t)((v26 == v29) & v27)) == 1 && *(uint32_u *)(v28 + 4) == a2) {
                        sub_140465670(&g_14a210be8); return;
                    }
                    v28 = v28 + 8;
                } while (v28 != v25);
            }
            v30 = ((uint64_t)a2 << 32) | a1;
            if (v24 == *(uint32_u *)&g_14a210bd8) {
                v31 = v24 >> 1;
                ((void (*)(FD_ANYARGS))sub_145d2d7a0)((v24 > 1 ? v31 : 1) + v24, (uint8_t)v31);
                v32 = *(uint32_u *)&g_14a210bdc;
                v23 = *(ptr_u *)&g_14a210be0;
            } else {
                v32 = v24;
            }
            *(uint32_u *)&g_14a210bdc = (uint32_t)v32 + 1;
            *(uint64_u *)(v23 + (v32 << 3)) = v30;
            sub_140465670(&g_14a210be8); return;
        }
        v33 = v20;
        v34 = atomic_cas32((uint64_t)&g_14a210be8, v20, v20 + 0x10000);
        v35 = v20 == v34;
        if (v20 != v34) {
            v20 = v35 ? v33 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)*(uint64_u *)&g_14a210bf8 >> 7) & 0xffffff;
        if (v36 != 0) {
            v37 = *(uint64_u *)&g_14a210bf8;
            v38 = v36;
            for (;;) {
                if (v37 < 4294967296) {
                    pause();
                    v37 = *(uint64_u *)&g_14a210bf8;
                } else {
                    v39 = atomic_cas64((uint64_t)&g_14a210bf8, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v40 = v37 == v39;
                    v41 = v40 ? v37 : v39;
                    if (v37 == v41) goto L_b29;
                    v37 = v41;
                }
                if (v38 == 1) break;
                v38 = v38 - 1;
            }
        }
        v42 = *(uint64_u *)&g_14a210bf8;
        do {
            local_50 = v42;
            for (; v42 <= 4294967295; v42 = local_50) {
                if ((uint8_t)sub_140006180(&g_14a210bf8, 1, &local_50) != 0) goto L_b29;
            }
            v43 = atomic_cas64((uint64_t)&g_14a210bf8, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
            v44 = v42 == v43;
            v42 = v44 ? v42 : v43;
        } while (local_50 != (uint64_t)v42);
    L_b29:
        v20 = v33;
    }
}
