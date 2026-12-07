#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0db0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/audio/audio_1440aedc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"

int32_t sub_144ff0db0(int32_t a1, int32_t a2, int32_t a3, uint32_t a4, uint64_t a5)
{
    return sub_144ff0dc0((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, a4, a5);
}

int32_t sub_144ff0dc0(int32_t a1, int32_t a2, int32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144da5a50_0 *v1;
    uint64_t v2;

    v1 = (struct s_144da5a50_0 *)a5;
    v2 = sub_144ff0e40((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, v1);
    if ((uint8_t)v2 == 0) {
        v2 = sub_144ff0e40((uint32_t)a1, (uint32_t)a2, a4, v1);
        if ((uint8_t)v2 == 0) {
            v2 = sub_144ff0e40((uint32_t)a3, a4, (uint32_t)a1, v1);
            if ((uint8_t)v2 == 0) {
                return sub_144ff0e40((uint32_t)a3, a4, (uint32_t)a2, v1);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_144ff0e40(int32_t a1, int32_t a2, int32_t a3, struct s_144da5a50_0 *a4)
{
    uint64_t r14;
    int32_t v1, v10;
    struct s_144ff0e40_32 *v2;
    uint16_t v3, v7, v13, v17, v22, v29;
    uint64_t v4, v8, v9, v15, v18, v19, v27;
    uint8_t v5;
    struct s_144ff0e40_35 *v6;
    struct s_144ff0e40_37 *v11;
    struct s_144ff0e40_38 *v12;
    void *v14, *v23, *v30;
    struct s_144ff0e40_39 *v16;
    struct s_144ff0e40_40 *v20;
    struct s_144ff0e40_41 *v21;
    int64_t v24, v26;
    struct s_144ff0e40_33 *v25;
    struct s_144ff0e40_34 *v28;
    struct s_144ff0e40_36 *v31;
    uint8_t local_34[4];

    if (a2 == a1) {
        v1 = (r14 & 0xffffffffffffff00) | (uint8_t)(a1 == a3);
    } else {
        v2 = (struct s_144ff0e40_32 *)sub_144da1090(a4, (uint32_t)a2, local_34);
        v3 = v2->f0x48_16;
        v4 = (int64_t)(int32_t)(a1 - (uint32_t)v3) * 80 + (uint64_t)v2;
        if (__builtin_expect(!!(a1 >= 0), 0)) {
            if (__builtin_expect(!!(a2 != a3 && a1 != a3), 1)) {
                if (__builtin_expect(!!(*(uint16_u *)(v4 + 72) >= v3), 1)) {
                    v5 = 0;
                } else {
                    v5 = *(uint16_u *)(v4 + 78) > v3;
                }
                if (v5 != 0) goto L_144ff0eba;
                v6 = (struct s_144ff0e40_35 *)sub_144da1090(a4, (uint32_t)a1, local_34);
                v7 = v6->f0x48_16;
                v8 = a2 > -1 ? (int64_t)(int32_t)(a2 - (uint32_t)v7) * 80 + (uint64_t)v6 : 0;
                if (*(uint16_u *)(v8 + 72) < v7 && *(uint16_u *)(v8 + 78) > v7) goto L_144ff0f98;
                v9 = sub_1440aedc0((uint32_t)a1, (uint32_t)a2, a4);
                v1 = (r14 & 0xffffffffffffff00) | 1;
                if ((uint32_t)v9 == (uint32_t)a3) {
                    return v1;
                }
                v10 = v9;
                v11 = (struct s_144ff0e40_37 *)sub_144da1090(a4, (uint32_t)v9, local_34);
                if (v11->f0x48_16 >= a3 || v11->f0x4e_16 <= a3) goto L_b28;
                v12 = (struct s_144ff0e40_38 *)sub_144da1090(a4, (uint32_t)a1, local_34);
                v13 = v12->f0x48_16;
                v14 = (void *)v12 + (int64_t)(int32_t)(a3 - (uint32_t)v13) * 80;
                if (*(uint16_u *)(v14 + 72) >= v13 || *(uint16_u *)(v14 + 78) <= v13) goto L_b28;
                return v1;
            }
        }
        v15 = a1 > -1 ? v4 : 0;
        if (__builtin_expect(!!(*(uint16_u *)(v15 + 72) >= v3 || *(uint16_u *)(v15 + 78) <= v3), 0)) {
            v16 = (struct s_144ff0e40_39 *)sub_144da1090(a4, (uint32_t)a1, local_34);
            v17 = v16->f0x48_16;
            v18 = a2 > -1 ? (int64_t)(int32_t)(a2 - (uint32_t)v17) * 80 + (uint64_t)v16 : 0;
            if (__builtin_expect(!!(*(uint16_u *)(v18 + 72) < v17 && *(uint16_u *)(v18 + 78) > v17), 1)) {
                if (((a1 == a3) | (a2 == a3)) == 0) goto L_144ff0f98;
                return (r14 & 0xffffffffffffff00) | 1;
            }
            v19 = sub_1440aedc0((uint32_t)a1, (uint32_t)a2, a4);
            v10 = v19;
            v1 = (r14 & 0xffffffffffffff00) | 1;
            if (((a1 == a3) | ((uint32_t)v19 == (uint32_t)a3)) != 0) {
                return v1;
            }
            v20 = (struct s_144ff0e40_40 *)sub_144da1090(a4, (uint32_t)v19, local_34);
            if (v20->f0x48_16 < a3) {
                if (v20->f0x4e_16 > a3) {
                    v21 = (struct s_144ff0e40_41 *)sub_144da1090(a4, (uint32_t)a1, local_34);
                    v22 = v21->f0x48_16;
                    v23 = (void *)v21 + (int64_t)(int32_t)(a3 - (uint32_t)v22) * 80;
                    if (((a2 == a3) | ((*(uint16_u *)(v23 + 78) > v22) & (*(uint16_u *)(v23 + 72) < v22))) != 0) {
                        return v1;
                    }
                    goto L_b28;
                }
            }
            if (a2 == a3) {
                return v1;
            }
            goto L_b28;
        }
        v1 = (r14 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a2 == a3 || a1 == a3), 0)) {
            return v1;
        }
    L_144ff0eba:
        v24 = (uint32_t)a1;
        goto L_b7;
    L_b28:
        v24 = v10;
    L_b7:
        v25 = (struct s_144ff0e40_33 *)sub_144da1090(a4, v24, local_34);
        if (__builtin_expect(!!(v25->f0x48_16 >= a3 || v25->f0x4e_16 <= a3), 0)) {
            v1 = 0;
        } else {
            v26 = (uint32_t)a2;
            v27 = 0;
            v28 = (struct s_144ff0e40_34 *)sub_144da1090(a4, v26, local_34);
            v29 = v28->f0x48_16;
            v30 = (void *)v28 + (int64_t)(int32_t)(a3 - (uint32_t)v29) * 80;
            v1 = (v27 & 0xffffffffffffff00) | ((*(uint16_u *)(v30 + 78) > v29) & (*(uint16_u *)(v30 + 72) < v29));
        }
    }
    return v1;
L_144ff0f98:
    v31 = (struct s_144ff0e40_36 *)sub_144da1090(a4, (uint32_t)a2, local_34);
    if (v31->f0x48_16 >= a3 || v31->f0x4e_16 <= a3) {
        return 0;
    }
    v26 = (uint32_t)a1;
    v27 = 0;
    v28 = (struct s_144ff0e40_34 *)sub_144da1090(a4, v26, local_34);
    v29 = v28->f0x48_16;
    v30 = (void *)v28 + (int64_t)(int32_t)(a3 - (uint32_t)v29) * 80;
    return (v27 & 0xffffffffffffff00) | ((*(uint16_u *)(v30 + 78) > v29) & (*(uint16_u *)(v30 + 72) < v29));
}
