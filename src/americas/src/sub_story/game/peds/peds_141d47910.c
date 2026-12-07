#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d47910.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/network/network_1403249e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/scene/scene_1415853b0.h"
#include "americas/src/sub_story/game/physics/physics_1416b0860.h"
#include "americas/src/sub_story/game/task/ai_141fd2d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03c50.h"

void sub_141d47910(struct s_141d479c0_0 *a1, struct s_141d47910_1 *a2)
{
    int32_t v1, v6;
    uint32_t v2, v5, v9;
    uint64_t v3, v4, v7, v8;

    v1 = a2->f0x4_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
    if (v1 > 0) {
        v3 = (uint32_t)(v1 + 1);
        for (;;) {
            v4 = sub_145b03c50(a2->f0x4_32, a2->f0x8_64, (uint32_t)(v3 - 2));
            if (v4 != 0) {
                sub_141d47ba0(a1, v4, v2);
            }
            v5 = (uint32_t)v3 - 1;
            if (v5 < 2) break;
            v3 = v5;
        }
    }
    v6 = a2->f0x14_32;
    if (v6 <= 0) {
        return;
    }
    v7 = (uint32_t)(v6 + 1);
    for (;;) {
        v8 = sub_145b03c50(a2->f0x14_32, a2->f0x18_64, (uint32_t)(v7 - 2));
        if (v8 != 0) {
            sub_141d479c0(a1, v8, v2);
        }
        v9 = (uint32_t)v7 - 1;
        if (v9 < 2) break;
        v7 = v9;
    }
    return;
}

uint64_t sub_141d479c0(struct s_141d479c0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v22, v24, v25, v28, v30, v31,
        v32, v33;
    struct s_141d479c0_33 *v2;
    bool v3;
    void *v6, *v11, *v14, *v21, *v26, *v29;
    uint128_t v8, v12, v23, v27;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
    v2 = (struct s_141d479c0_33 *)sub_141225350(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8);
    v3 = v1 == a3;
    if (!v3 && (uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141d479c0_33 *)sub_1403249e0(a1->f0x24_32, a1->f0x28_64, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = v2->f0x8_32;
    if (v4 == a3) {
        return (uint64_t)v2;
    }
    v5 = a1->f0x10_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x18_64;
        v7 = v5 - 1;
        v8 = (uint8_t)v4 & 0x7f;
        v9 = v4 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v6 + (uint64_t)v10 * 784;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + v16 * 48) != v4) goto continue_141d47a81;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b14;
                    sub_141225a80(v6 + (uint64_t)(v17 >> 4) * 784 + (v16 & 0xf) * 48 + 24, a2);
                    goto break_b14;
                continue_141d47a81:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b14:
    if (v3) {
        v19 = a3;
        v2->f0x8_32 = v19;
        return (uint64_t)v2;
    }
    v20 = a1->f0x10_32;
    if (v20 == 0) {
        v19 = v1;
        v2->f0x8_32 = v19;
        return (uint64_t)v2;
    }
    v21 = (void *)a1->f0x18_64;
    v22 = v20 - 1;
    v23 = (uint8_t)a3 & 0x7f;
    v24 = a3 >> 7;
    for (;;) {
        v25 = v24 & v22;
        v26 = v21 + (uint64_t)v25 * 784;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = v26 + 16;
            v30 = (uint16_t)v28;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(v29 + v31 * 48) != a3) goto continue_141d47b3c;
                v32 = (v25 << 4) | v31;
                if (v32 == -1) {
                    v19 = v1;
                    v2->f0x8_32 = v19;
                    return (uint64_t)v2;
                }
                sub_1415853b0(v21 + (uint64_t)(v32 >> 4) * 784 + (v31 & 0xf) * 48 + 24, a2);
                v19 = a3;
                v2->f0x8_32 = v19;
                return (uint64_t)v2;
            continue_141d47b3c:
                v33 = (v30 - 1) & v30;
                v30 = v33;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
            v19 = v1;
            v2->f0x8_32 = v19;
            return (uint64_t)v2;
        }
        v24 = v25 + 1;
    }
}

__regs_t sub_141d47ba0(struct s_141d47ba0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v21, v23, v24, v27, v29, v30, v31,
        v32;
    struct s_141d47ba0_33 *v2;
    bool v3;
    void *v6, *v11, *v14, *v20, *v25, *v28;
    uint128_t v8, v12, v22, v26;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
    v2 = (struct s_141d47ba0_33 *)sub_141225350(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8);
    v3 = v1 == a3;
    if (!v3 && (uint8_t)(uint64_t)v2 != 0) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v2 = (struct s_141d47ba0_33 *)sub_1403249e0(a1->f0x24_32, a1->f0x28_64, a2);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v4 = v2->f0x4_32;
    if (v4 != a3) {
        v5 = a1->f0x10_32;
        if (v5 == 0) {
            v6 = (void *)v2;
        } else {
            v6 = (void *)a1->f0x18_64;
            v7 = v5 - 1;
            v8 = (uint8_t)v4 & 0x7f;
            xmm0 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v9 = v4 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v6 + (uint64_t)v10 * 784;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, xmm0));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + v16 * 48) != v4) goto continue_141d47c73;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) goto break_b16;
                        sub_141225ad0(v6 + (uint64_t)(v17 >> 4) * 784 + (v16 & 0xf) * 48 + 24, a2);
                        ((void (*)(FD_ANYARGS))sub_141fd2d30)(v2,   &v6);
                        goto break_b16;
                    continue_141d47c73:
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    break_b16:
        v2->f0x4_32 = a3;
    } else {
        v6 = (void *)sub_140006170(v2->f0xc_32);
        if ((uint8_t)(uint64_t)v6 == 0) {
            return __regs(  (uint64_t)v6,   xmm0);
        }
    }
    if (v3) {
        return __tailcall(sub_1422ad6b0(v2));
    }
    v19 = a1->f0x10_32;
    if (v19 == 0) {
        return __regs(  (uint64_t)v6,   xmm0);
    }
    v20 = (void *)a1->f0x18_64;
    v21 = v19 - 1;
    v22 = (uint8_t)a3 & 0x7f;
    xmm0 = v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v23 = a3 >> 7;
    for (;;) {
        v24 = v23 & v21;
        v25 = v20 + (uint64_t)v24 * 784;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, xmm0));
        if (v27 != 0) {
            v28 = v25 + 16;
            v29 = (uint16_t)v27;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(v28 + v30 * 48) != a3) goto continue_141d47d31;
                v31 = (v24 << 4) | v30;
                if (v31 == -1) {
                    return __regs(  (uint64_t)v20,   xmm0);
                }
                sub_1416b0860(v20 + (uint64_t)(v31 >> 4) * 784 + (v30 & 0xf) * 48 + 24, a2);
                return __tailcall(sub_1422ad6b0(v2));
            continue_141d47d31:
                v32 = (v29 - 1) & v29;
                v29 = v32;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
            return __regs(  (uint64_t)v20,   xmm0);
        }
        v23 = v24 + 1;
    }
}
