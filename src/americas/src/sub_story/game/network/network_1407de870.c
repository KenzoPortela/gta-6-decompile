#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407de870.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_1407de870(struct s_1407de870_0 *a1)
{
    struct s_1407de870_32 *v1;
    struct s_1407de870_33 *v2;
    int32_t v3;
    uint32_t v4;

    a1->f0x20_64 = 0;
    if (__builtin_expect(!!(a1->f0x30_8 == 1), 0)) {
        v1 = (struct s_1407de870_32 *)a1->f0x28_64;
        if (v1 == NULL) {
            v2 = (struct s_1407de870_33 *)a1->f0x0_64;
            v3 = v2->f0x93c_32 - 1;
            a1->f0x14_32 = v3;
            if (v3 < 0) {
                v4 = 0;
                a1->f0x10_32 = v4;
                sub_1407de8e0(a1); return;
            }
            v1 = *(ptr_u *)(v2->f0x940_64 + ((uint64_t)(uint32_t)v3 << 3));
            if (v1 == NULL) {
                v4 = 0;
                a1->f0x10_32 = v4;
                sub_1407de8e0(a1); return;
            }
        } else {
            a1->f0x14_32 = 1;
        }
        v4 = v1->f0x2c_32;
    } else {
        a1->f0x14_32 = 0;
        v4 = 0xffffffff;
    }
    a1->f0x10_32 = v4;
    sub_1407de8e0(a1); return;
}

void sub_1407de8e0(struct s_1407de8e0_0 *a1)
{
    struct s_1407de8e0_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v11, v13, v16, v18, v19, v21;
    struct s_1407de8e0_33 *v3;
    uint8_t v4, v5, v12;
    uint64_t v8;
    bool v14, v17;
    struct s_1407de8e0_34 *v15;
    struct s_1407de8e0_35 *v20;
    uint8_t local_62;
    uint8_t local_61;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_4c[4];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1407de8e0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v3 = (struct s_1407de8e0_33 *)a1->f0x28_64;
        v2 = a1->f0x30_8;
        v4 = a1->f0x32_8;
        v5 = a1->f0x31_8;
        v6 = a1->f0x8_32;
        v7 = a1->f0xc_32;
        v8 = a1->f0x14_32;
        v9 = a1->f0x10_32;
        *(uint32_u *)local_4c = v2;
        local_62 = v4;
        local_61 = v5;
        local_5c = v6;
        local_60 = v7;
        local_58 = (uint64_t)v3;
        v10 = -(v2 & 1) | 1;
        for (;;) {
            for (;;) {
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    v11 = v9 + v10;
                    a1->f0x10_32 = v11;
                    v12 = (uint8_t)sub_1450fdf70(v3->f0x68_64);
                    v9 = v11;
                } else {
                    if ((uint8_t)sub_1407deb20(a1, (uint32_t)v8) == 0) goto break_b27;
                    v13 = v9 + v10;
                    a1->f0x10_32 = v13;
                    if ((int32_t)v8 < 0 || v1->f0x93c_32 <= (uint32_t)v8) {
                        v9 = v13;
                        v3 = NULL;
                        v12 = local_62;
                    } else {
                        v9 = v13;
                        v3 = *(ptr_u *)(v1->f0x940_64 + ((uint64_t)(uint32_t)v8 << 3));
                        v12 = local_62;
                    }
                }
                if ((int32_t)v9 >= 0 && (int32_t)v9 < (int32_t)v3->f0x2c_32) {
                    v14 = (v12 & 1) != 0;
                    if (!v14) {
                        if ((uint8_t)sub_1450fdf70(v3->f0x68_64) != 0) goto L_b22;
                    }
                    if ((local_61 & 1) == 0 || (v3->f0x68_8 & 1) != 0) {
                        if (local_5c != 0) {
                            if (local_5c != v3->f0x20_32) goto L_b22;
                        }
                        v15 = *(ptr_u *)(v3->f0x30_64 + ((uint64_t)v9 << 3));
                        if (v15 == NULL) {
                            v3 = (struct s_1407de8e0_33 *)local_58;
                            continue;
                        }
                        if (local_60 != 0) {
                            sub_140019da0(v15->f0xb0_32, &local_48);
                            v16 = local_48;
                            if (__builtin_expect(!!((((local_60 != v16) | v12) & 1) == 0), 1)) {
                                v17 = v15->f0x1c1_8 == 0;
                            } else {
                                v17 = local_60 == v16;
                            }
                        } else {
                            if (v14) goto L_1407dea28;
                            v17 = v15->f0x1c1_8 == 0;
                        }
                        v3 = (struct s_1407de8e0_33 *)local_58;
                        if (v17) goto L_1407dea28;
                        continue;
                    }
                }
            L_b22:
                v3 = (struct s_1407de8e0_33 *)local_58;
                if (v3 != NULL) goto break_b27;
                if (__builtin_expect(!!((*(uint8_t *)local_4c & 1) == 0), 1)) {
                    v18 = (uint32_t)v8 + 1;
                    a1->f0x14_32 = v18;
                    a1->f0x10_32 = 0xffffffff;
                    v8 = v18;
                    v9 = 0xffffffff;
                    break;
                }
                v19 = v8 - 1;
                a1->f0x14_32 = v19;
                if ((int32_t)v8 < 1 || v1->f0x93c_32 <= v19) {
                    v8 = v19;
                    break;
                }
                v20 = *(ptr_u *)(v1->f0x940_64 + ((uint64_t)v19 << 3));
                if (v20 == NULL) {
                    v8 = v19;
                    break;
                }
                v21 = v20->f0x2c_32;
                a1->f0x10_32 = v21;
                v8 = v19;
                v9 = v21;
                break;
            }
        }
    }
break_b27:
    a1->f0x33_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    return;
L_1407dea28:
    a1->f0x20_64 = (uint64_t)v15;
    sub_140019da0(v15->f0xb0_32, &local_44);
    a1->f0x18_32 = local_44;
    return;
}

int8_t sub_1407deb20(struct s_1407deb20_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x30_8 == 1), 0)) {
        if (a2 > -1) {
            return 1;
        }
    } else {
        v1 = a1->f0x14_32;
        if (__builtin_expect(!!(v1 < *(uint32_u *)(a1->f0x0_64 + 2364)), 0)) {
            rax = v1;
            return 1;
        }
    }
    return 0;
}
