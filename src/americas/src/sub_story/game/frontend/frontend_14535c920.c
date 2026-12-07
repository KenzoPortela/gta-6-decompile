#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14535c920.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140427c60.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/audio/audio_1406748f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/audio/audio_145266ef0.h"

void sub_14535c920(struct s_14535c920_0 *a1, struct s_14535c920_1 *a2)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v14, v15, v18, v20, v21, v22;
    uint64_t v2, v23, v24, v28, v31;
    uint8_t v3, v29, v30, v32, v33;
    void *v4, *v8, *v16, *v19, *v26, *v27, *v34;
    uint16_t v5;
    uint128_t v13, v17;
    bool v25;

    v1 = a2->f0x140_32;
    v2 = (int64_t)((int32_t)v1 >> 8) * 3;
    v3 = (uint8_t)sub_14535cb30(a2, (void *)a1 + 2064, a1->f0x33c8_64, a1->f0x33dd_8, *(uint32_u *)(a1->f0x758_64 + 0x19a80));
    v4 = (void *)a1 + v2;
    *(uint8_t *)(v4 + 2400) = v3;
    v5 = a1->f0x3372_16;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x950_32;
    if (v6 == 0) {
        v7 = 0xffffffff;
        v8 = (void *)a1->f0x958_64;
    } else {
        v9 = v6 - 1;
        v10 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v8 = (void *)a1->f0x958_64;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & v9;
            v16 = v8 + (uint64_t)v15 * 1424;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = v16 + 16;
                v20 = (uint16_t)v18;
                for (;;) {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v19 + (uint64_t)v21 * 88) == v1) {
                        v7 = v21 | (v15 << 4);
                        goto break_b5;
                    }
                    v22 = (v20 - 1) & v20;
                    if (v22 == 0) break;
                    v20 = v22;
                }
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                v7 = 0xffffffff;
                break;
            }
            v14 = v15 + 1;
        }
    }
break_b5:
    v23 = (uint64_t)(v7 >> 4) * 1424 + (uint64_t)v8;
    v24 = (uint64_t)(v7 & 0xf) * 88 + v23;
    v25 = v7 != -1;
    v26 = (void *)((v25 ? v24 + 16 : 0) + 8);
    if ((uint8_t)(v3 - 3) < 254) {
        v27 = v4 + 2402;
        *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfe;
        if (v7 == -1) goto L_14535ca62;
        v28 = sub_140674320(v26, 1, v5);
        v29 = *(uint8_t *)(v24 + 99);
        v23 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v4 + 2401) != v29);
        v30 = v29;
    } else {
        if (!v25) goto L_14535ca62;
        v31 = sub_1406748f0(v26, 2, v5);
        v28 = sub_140674320(v26, 2, a1->f0x3372_16);
        v32 = *(uint8_t *)(v24 + 99);
        v30 = v32;
        v23 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v4 + 2401) != v32);
        if ((uint8_t)v31 != 0) goto L_b8;
    }
    if ((uint8_t)v28 == 0) {
        v33 = (uint8_t)v23 << 1;
        goto L_b9;
    L_14535ca62:
        v30 = 0;
    }
L_b8:
    v33 = 2;
L_b9:
    v34 = v4 + 2402;
    *(uint8_t *)v34 = (*(uint8_t *)v34 & 0xfd) | v33;
    *(uint8_t *)(v4 + 2401) = v30;
    return;
}

int32_t sub_14535cb30(struct s_14535cb30_0 *a1, struct s_14535cb30_1 *a2, struct s_1401d6340_0 *a3, uint8_t a4, uint32_t a5)
{
    struct s_14535cb30_32 *v1;
    bool v2;
    void *v3, *v9, *v11;
    uint64_t v4, v6, v7, v10, v12, v13;
    uint32_t v5, v14, v16;
    uint128_t v8;
    int32_t v15;
    uint128_t local_38;

    if (a4 == 0) {
        v1 = (struct s_14535cb30_32 *)a1->f0x58_64;
        if (v1 != NULL) {
            v2 = v1->f0x64_8 < 2;
            if (((a3 != NULL) & v2) != 0) goto L_14535cc03;
            if (v2) goto L_b6;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    if (a3 != NULL) {
    L_14535cc03:
        v3 = (void *)a1->f0x48_64;
        v4 = sub_142a5d460(a1->f0x44_32, v3, a3);
        if ((uint8_t)v4 == 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
L_b6:
    v5 = a2->f0x120_32;
    v6 = sub_140427c60(v5);
    v7 = sub_145266ef0(a1, (uint8_t)v6);
    if ((uint32_t)v7 == -88) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v8 = a5;
    v9 = (void *)a1->f0xb0_64;
    local_38 = *(uint128_t *)((void *)a1 + 208);
    v10 = VCALL(v9, 19)(v9, &local_38, a2, v8);
    v11 = (void *)a1->f0xb0_64;
    v12 = (uint32_t)v10;
    v13 = VCALL(v11, 28)(v11);
    if ((uint32_t)v7 != -100) {
        if ((uint32_t)v7 != -5) {
            if ((uint32_t)v7 != -66) {
                return (float)(int32_t)((uint32_t)v7 * (uint32_t)v7) >= a1->f0x108_f32 ? (uint32_t)(uint8_t)((uint8_t)v10 + 3) : 2;
            }
            if ((uint8_t)v10 != 0) {
                return (v13 & 0xffffffffffffff00) | 4;
            }
            v14 = *(uint32_u *)&g_14999aa68;
            v15 = v14 * v14;
            return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | (!((float)v15 >= a1->f0x108_f32) ^ 3);
        }
        v16 = (v12 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v10 << 1) + 2);
    } else {
        v16 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 + 3);
    }
    return v16;
}
