#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140f59650.h"
#include "americas/src/sub_story/game/script/script_141072ba0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

void sub_1410f15d0(struct s_1410f15d0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1410f15d0_32 *v1;
    uint32_t v2, v4;
    struct s_140bdbfb0_2 *v3;
    uint64_t v5;
    struct s_1410f15d0_33 *v6, *v7;
    uint8_t local_29;

    v1 = (struct s_1410f15d0_32 *)a1->f0x50_64;
    if (a2 < 3) {
        v2 = v1->f0x80_32 - 1;
        v1->f0x80_32 = v2;
        v3 = *(ptr_u *)(v1->f0xb0_64 + ((uint64_t)v2 << 3));
    } else {
        v4 = v1->f0x84_32 - 1;
        v1->f0x84_32 = v4;
        v3 = *(ptr_u *)(v1->f0xd0_64 + ((uint64_t)v4 << 3));
        sub_1410f1740(&local_29, (void *)v1 + 608, v3, 1);
        if (local_29 != 0) {
            return;
        }
        v1 = (struct s_1410f15d0_32 *)a1->f0x50_64;
    }
    if ((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_1410f16c0(a2) << 1)) & 0x10) != 0) {
        v5 = sub_140bdbe70(a1);
    } else {
        v5 = 0;
    }
    v6 = (struct s_1410f15d0_33 *)sub_1410f16d0(v1->f0x268_64, a2, v3, a3, v5);
    v7 = (struct s_1410f15d0_33 *)(a1->f0x58_64 + 64);
    v6->f0x0_64 = v7->f0x0_64;
    v6->f0x8_64 = (uint64_t)v7;
    *(ptr_u *)(v7->f0x0_64 + 8) = v6;
    v7->f0x0_64 = (uint64_t)v6;
    return;
}

int32_t sub_1410f16c0(uint32_t a1)
{
    return *(uint32_u *)(g_14663fe14 + ((uint64_t)a1 << 2));
}

struct s_1410f16d0_16 *sub_1410f16d0(struct s_1410f16d0_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1410f16d0_16 *v2;
    uint128_t v3;

    v1 = a5;
    v2 = (struct s_1410f16d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 72, a1->f0x0_8,   &v3);
    if (v2 != NULL) {
        *(uint128_u *)v2 = v_eq32x4(v3, v3);
        v2->f0x10_32 = 12;
        v2->f0x18_32 = a2;
        v2->f0x1c_32 = a4;
        v2->f0x20_64 = v1;
        sub_140bdbfb0((void *)v2 + 40, v2, a3);
    }
    return v2;
}

void sub_1410f1740(void *a1, struct s_1410f1740_1 *a2, struct s_1410f1740_2 *a3, uint64_t a4)
{
    uint128_t xmm0;
    struct s_1410f1740_32 *v1;
    uint32_t v2, v10, v11, v14, v28, v29, v32;
    struct s_1410f1740_33 *v3;
    void *v4, *v15, *v19, *v21, *v23, *v34, *v35, *v36, *v37, *v38;
    bool v5, v13, v18, v20, v22, v24, v25, v27;
    uint64_t v6, v9, v16, v17, v26, v33, v40, v44;
    uint128_t v7, v42;
    struct s_1410f1740_35 *v8, *v39;
    uint8_t v12;
    struct s_1410f1740_36 *v30, *v31;
    struct s_1410f1740_34 *v41;
    struct s_1410f1740_37 *v43;
    uint8_t local_41;
    uint64_t local_40;

    v1 = (struct s_1410f1740_32 *)a3->f0x0_64;
    v2 = v1->f0x10_32 & 0x1f;
    if (v2 == 1) {
        sub_1410f1ce0(a1, a2, a3); return;
    }
    v3 = (struct s_1410f1740_33 *)a3->f0x18_64;
    if ((void *)v3 == &a3->f0x10_64) {
        if (v2 == 20) {
            v4 = (void *)v1 + 88;
            v5 = v4 != a3;
            v6 = (uint32_t)v5 << 5;
            sub_1445e3460(v5 ? (uint64_t)v4 : (uint64_t)v1 + 120, *(uint64_u *)((void *)v1 + v6 + 48));
            sub_1410f1ca0(a2, (void *)v1 + 24, a3, v6);
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_1410f1ca0)(a2, (void *)v1 + 56, __noarg, __noarg);
            v8 = (struct s_1410f1740_35 *)v1->f0x0_64;
            v9 = v1->f0x8_64;
            if (((v9 != -1) & ((uint64_t)v8 != 0xffffffffffffffff)) != 1) {
                *(uint8_t *)a1 = 1;
                return;
            }
            v8->f0x8_64 = v9;
            *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
            *(uint128_u *)v1 = v_eq32x4(v7, v7);
            *(uint8_t *)a1 = 1;
            return;
        }
        v10 = v2 - 1;
        local_41 = 0;
        if (v10 <= 20) {
            switch ((uint64_t)v10) {
            case 0:
                sub_1445e6240(&local_41, v1);
                v11 = a4;
                v12 = local_41;
                goto L_b52;
            case 1:
                if (v1->f0x30_64 != (uint64_t)v1 + 40) {
                    *(uint8_t *)a1 = 0;
                    return;
                }
                local_40 = (uint64_t)a2;
                goto L_b19;
            case 2:
                v13 = v1->f0x38_64 == (uint64_t)&v1->f0x30_64;
                v11 = a4;
                v12 = !v13;
                goto L_b52;
            case 3: case 4: case 5: case 10: case 11: case 12: case 13: case 19:
                goto L_b53;
            case 6:
                v14 = v1->f0x1c_32;
                if (v14 == 0) {
                    local_40 = (uint64_t)a2;
                    v15 = (void *)v1 + 64;
                    xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1410f1ca0)(a2, v15, a3, a4);
                    goto L_b91;
                }
                v16 = v1->f0x30_64 + 16;
                v12 = 0;
                v17 = v14;
                do {
                    v12 = v16 != *(uint64_u *)(v16 + 8) ? 1 : (uint32_t)v12;
                    v16 = v16 + 32;
                    v17 = v17 - 1;
                } while (v17 != 0);
                v11 = a4;
                goto L_b52;
            case 7:
                if (v1->f0xd0_64 != (uint64_t)v1 + 200) {
                    *(uint8_t *)a1 = 0;
                    return;
                }
                break;
            case 8:
                v18 = v1->f0xe8_64 == (uint64_t)&v1->f0xe0_64;
                v11 = a4;
                v12 = !v18;
                goto L_b52;
            case 9:
                v19 = (void *)v1 + 96;
                v20 = v1->f0x68_64 == (uint64_t)v19;
                v11 = a4;
                v12 = !v20;
                goto L_b52;
            case 14:
                if (v1->f0xa0_64 != (uint64_t)v1 + 152) {
                    *(uint8_t *)a1 = 0;
                    return;
                }
                break;
            case 15:
                if (v1->f0x70_64 != (uint64_t)&v1->f0x68_64) {
                    *(uint8_t *)a1 = 0;
                    return;
                }
                break;
            case 16:
                v21 = (void *)v1 + 120;
                v22 = v1->f0x80_64 == (uint64_t)v21;
                v11 = a4;
                v12 = !v22;
                goto L_b52;
            case 17:
                v23 = (void *)v1 + 216;
                v24 = v1->f0xe0_64 == (uint64_t)v23;
                v11 = a4;
                v12 = !v24;
                goto L_b52;
            case 18:
                v25 = v1->f0x70_64 == (uint64_t)&v1->f0x68_64;
                v11 = a4;
                v12 = !v25;
                goto L_b52;
            case 20:
                v26 = ((uint64_t)v1 + 120) ^ v1->f0x80_64;
                v27 = ((((uint64_t)v1 + 184) ^ v1->f0xc0_64) | (((uint64_t)v1 + 152) ^ v1->f0xa0_64) | v26) == 0;
                v11 = a4;
                v12 = !v27;
                goto L_b52;
            default:
                __unreachable();
            }
            v28 = v2 - 8;
            goto L_b12;
        L_b52:
            if ((v12 & 1) != 0) {
                *(uint8_t *)a1 = 0;
                return;
            }
            a4 = v11;
        }
    L_b53:
        v29 = v2 - 8;
        if (v29 >= 11) goto L_b14;
        v28 = v29;
    L_b12:
        if (((uint32_t)1219 >> (v28 & 0x1f)) & 1) {
            if (*(uint64_u *)((void *)v1 + *(uint64_u *)(g_14663fc50 + ((uint64_t)v28 << 3))) != 0) {
                if ((uint8_t)a4 != 0) {
                    v30 = (struct s_1410f1740_36 *)sub_1410f16d0(a2->f0x8_64, 2, a3, 0, 0);
                    v30->f0x0_64 = *(uint64_u *)v1->f0x8_64;
                    v31 = (struct s_1410f1740_36 *)v1->f0x8_64;
                    v30->f0x8_64 = (uint64_t)v31;
                    v31->f0x0_64 = (uint64_t)v30;
                    v1->f0x8_64 = (uint64_t)v30;
                }
                *(uint8_t *)a1 = 1;
                return;
            }
        }
    L_b14:
        v32 = v2 - 4;
        local_40 = (uint64_t)a2;
        if (v32 <= 19) {
            v33 = *(int32_u *)(g_14676ab80 + ((uint64_t)v32 << 2)) + (uint64_t)g_14676ab80;
            switch ((uint64_t)v32) {
            case 0:
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1445e6060)(&local_40, v1);
                goto L_b19;
            case 1:
                sub_1410f1ca0(a2, (void *)v1 + 56, v33, a4);
                v34 = (void *)v1 + 88;
                break;
            case 2: case 8:
                v35 = (void *)v1 + 40;
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1410f1ca0)(a2, v35, v33, a4);
                goto L_b19;
            case 3:
                v36 = (void *)v1 + 64;
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1410f1ca0)(a2, v36, v33, a4);
                goto L_b91;
            case 4:
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1445e60f0)(&local_40, v1);
                goto L_b19;
            case 5:
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1445e6140)(&local_40, v1);
                goto L_b19;
            case 6:
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1445e61a0)(&local_40, v1);
                goto L_b19;
            case 7:
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1445e6060)(&local_40, v1);
                goto L_b19;
            case 9: case 13: case 17:
                sub_1410f1ca0(a2, (void *)v1 + 40, v33, a4);
                v34 = (void *)v1 + 72;
                break;
            case 10:
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1445e61f0)(&local_40, v1);
                goto L_b19;
            case 11:
                v37 = (void *)v1 + 72;
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1410f1ca0)(a2, v37, v33, a4);
                goto L_b19;
            case 12: case 15:
                v38 = (void *)v1 + 56;
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1410f1ca0)(a2, v38, v33, a4);
                goto L_b19;
            case 14:
                sub_1410f1ca0(a2, (void *)v1 + 72, v33, a4);
                sub_1410f1ca0(a2, (void *)v1 + 104, __noarg, __noarg);
                v34 = (void *)v1 + 136;
                break;
            case 16:
                sub_1410f1ca0(a2, (void *)v1 + 24, v33, a4);
                v34 = (void *)v1 + 56;
                break;
            case 18:
                goto L_b19;
            case 19:
                xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1445e6060)(&local_40, v1);
                goto L_b19;
            default:
                __unreachable();
            }
            xmm0 = ((uint64_t (*)(FD_ANYARGS))sub_1410f1ca0)(a2, v34, __noarg, __noarg);
            goto L_b19;
        L_b91:;
        }
    L_b19:
        v39 = (struct s_1410f1740_35 *)v1->f0x0_64;
        if ((uint64_t)v39 != 0xffffffffffffffff) {
            v40 = v1->f0x8_64;
            if (v40 != -1) {
                v39->f0x8_64 = v40;
                *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
                *(uint128_u *)v1 = v_eq32x4(xmm0, xmm0);
            }
        }
        *(uint8_t *)a1 = 1;
        return;
    }
    if ((uint64_t)v3 != a3->f0x10_64) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v41 = (struct s_1410f1740_34 *)v3->f0x10_64;
    if ((v41->f0x10_32 & 0x1f) == 15 && v41->f0x18_32 == 11) {
        sub_1445e3460((void *)v41 + 136, a3);
        v42 = ((uint64_t (*)(FD_ANYARGS))sub_1410f1ca0)(a2, (void *)v41 + 72, a3, a4);
        v43 = (struct s_1410f1740_37 *)v41->f0x0_64;
        v44 = v41->f0x8_64;
        if (((v44 != -1) & ((uint64_t)v43 != 0xffffffffffffffff)) != 1) {
            *(uint8_t *)a1 = 1;
            return;
        }
        v43->f0x8_64 = v44;
        *(uint64_u *)v41->f0x8_64 = v41->f0x0_64;
        *(uint128_u *)v41 = v_eq32x4(v42, v42);
        *(uint8_t *)a1 = 1;
        return;
    }
    *(uint8_t *)a1 = 0;
    return;
}

void sub_1410f1ca0(uint64_t a1, struct s_1410f1ca0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t local_11[1];

    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_140f5a6c0(a2);
        sub_1410f1740(local_11, a1, v1, 1);
    }
    return;
}

void sub_1410f1ce0(void *a1, void *a2, struct s_1410f1ce0_2 *a3)
{
    uint8_t v1;
    struct s_1410f1ce0_32 *v2;
    struct s_1410f1ce0_33 *v3;
    void *v4, *v6, *v9, *v12;
    uint64_t v5, v7, v8, v10, v11, v13;

    if (a3->f0x18_64 != (uint64_t)a3 + 16) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    v2 = (struct s_1410f1ce0_32 *)a3->f0x0_64;
    v1 = 1;
    v3 = (struct s_1410f1ce0_33 *)v2->f0xc8_64;
    v4 = (void *)v2 + 80;
    if (v3 == v4) {
        *(uint8_t *)a1 = v1;
        return;
    }
    v5 = v2->f0xf0_64;
    if (v5 <= (uint64_t)a3) {
        if (((uint64_t)v2->f0xe0_32 << 5) + v5 > (uint64_t)a3) {
            v6 = (void *)a3 - v5;
            v7 = (((uint64_t)v6 >> 5) & 0xffffffff) << 5;
            for (;;) {
                sub_1410f1ca0(a2, v3->f0x38_64 + v7, v6, v5);
                v3 = (struct s_1410f1ce0_33 *)v3->f0x78_64;
                if (v3 == v4) {
                    *(uint8_t *)a1 = v1;
                    return;
                }
                v6 = (void *)__clobbered_r8;
                v5 = __clobbered_r9;
            }
        }
    }
    if ((*(uint8_t *)(v2->f0x38_64 + 20) & 4) != 0) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    v8 = v2->f0xf8_64;
    if (v8 <= (uint64_t)a3) {
        if (((uint64_t)v2->f0xe4_32 << 5) + v8 > (uint64_t)a3) {
            v9 = (void *)a3 - v8;
            v10 = (((uint64_t)v9 >> 5) & 0xffffffff) << 5;
            do {
                sub_1410f1ca0(a2, v3->f0x40_64 + v10, v9, v8);
                v3 = (struct s_1410f1ce0_33 *)v3->f0x78_64;
                v9 = (void *)__clobbered_r8;
                v8 = __clobbered_r9;
            } while (v3 != v4);
            *(uint8_t *)a1 = v1;
            return;
        }
    }
    v11 = v2->f0x100_64;
    if (v11 == 0) {
        *(uint8_t *)a1 = v1;
        return;
    }
    if (v11 > (uint64_t)a3) {
        *(uint8_t *)a1 = v1;
        return;
    }
    if (((uint64_t)v2->f0xe8_32 << 5) + v11 <= (uint64_t)a3) {
        *(uint8_t *)a1 = v1;
        return;
    }
    v12 = (void *)a3 - v11;
    v13 = (((uint64_t)v12 >> 5) & 0xffffffff) << 5;
    do {
        sub_1410f1ca0(a2, v3->f0x48_64 + v13, v12, v11);
        v3 = (struct s_1410f1ce0_33 *)v3->f0x78_64;
        v12 = (void *)__clobbered_r8;
        v11 = __clobbered_r9;
    } while (v3 != v4);
    *(uint8_t *)a1 = v1;
    return;
}
