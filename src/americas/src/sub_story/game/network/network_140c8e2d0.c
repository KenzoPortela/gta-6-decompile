#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/script/script_1454ab3d0.h"

void sub_140c8e2d0(struct s_1454ab3d0_0 *a1, struct s_140c8e2d0_1 *a2, struct s_140c8e2d0_2 *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v7, *v16, *v21;
    int32_t v2, v3, v4, v5, v6, v11, v12, v15, v18, v19, v20, v22, v23;
    uint64_t v8, v13, v14;
    struct s_140c8e2d0_32 *v9;
    struct s_140c8e2d0_33 *v10;
    struct class_146202fc0 *v17;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[12];
    uint8_t local_50[12];

    local_78 = a4;
    v1 = (void *)a1 + 16;
    v2 = a5;
    sub_140004b40(v1);
    a2->f0x8_64 = (uint64_t)a2 + 16;
    a2->f0x0_64 = 32;
    v3 = a3->f0x8_32;
    if (v3 > 32) {
        sub_1425dc480(a2, v3);
        v4 = a3->f0x8_32;
    } else {
        v4 = v3;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        sub_144d9dab0(v1); return;
    }
    v5 = 0;
    v6 = 1;
    do {
        v7 = (void *)a3->f0x0_64;
        v8 = v5;
        if (v6 != v4) {
            v9 = *(ptr_u *)(v7 + (v8 << 3));
            v10 = *(ptr_u *)(v7 + ((uint64_t)v6 << 3));
            if (v10->f0x6c_32 == v9->f0x6c_32 && v10->f0x68_32 == v9->f0x68_32) {
                v11 = v8;
                goto continue_b11;
            }
        }
        v12 = v6 - v5;
        v13 = (v8 << 2) + *(uint64_u *)local_78;
        *(ptr_u *)local_60 = v7 + (v8 << 3);
        *(uint32_u *)&local_60[8] = v12;
        *(uint64_u *)local_50 = v13;
        *(uint32_u *)&local_50[8] = v12;
        v14 = sub_140c8e460(local_60, local_50, v2);
        v11 = v6;
        if ((uint8_t)v14 == 0 || v6 <= v5) goto continue_b11;
        do {
            sub_1454ab3d0(a1, local_70, *(uint64_u *)(a3->f0x0_64 + (v8 << 3)));
            v15 = a2->f0x4_32;
            v16 = (void *)a2->f0x8_64;
            v17 = *(ptr_u *)&local_70[8];
            v18 = v15 + 1;
            a2->f0x4_32 = v18;
            if (__builtin_expect(!!(v16 == NULL), 1)) {
                if (v17 == NULL) goto continue_b9;
                v19 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                if (v19 != 1) goto continue_b9;
                v17->vt->vf1(v17, v18);
                v20 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                if (v20 == 1) {
                    v17->vt->vf2(v17);
                }
            } else {
                v21 = v16 + ((uint64_t)v15 << 4);
                *(uint64_u *)v21 = *(uint64_u *)local_70;
                *(ptr_u *)(v21 + 8) = v17;
            }
        continue_b9:
            v8 = v8 + 1;
        } while (v6 != (uint32_t)v8);
    continue_b11:
        v22 = a3->f0x8_32;
        v23 = v6 + 1;
        v5 = v11;
        v6 = v23;
        v4 = v22;
    } while (v6 <= v4);
    sub_144d9dab0(v1); return;
}

int8_t sub_140c8e460(struct s_140c8e460_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v6, *v18, *v24;
    struct s_140c8e460_32 *v2;
    uint32_t v3, v4, v5, v11, v12, v20;
    uint64_t v7, v8, v9, v10, v13, v14, v15, v16, v17, v19, v21, v22, v23;
    uint64_t local_258;
    uint8_t local_250[16];
    uint8_t local_240[512];

    v1 = (void *)a1->f0x0_64;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x68_32;
    if (!(v3 != 0)) {
        v11 = (uint32_t)(v2->f0x6c_32 != 0x3817131d) + 1;
    } else {
        if (__builtin_expect(!!(v3 == 2), 1)) {
            v4 = a1->f0x8_32;
            if (__builtin_expect(!!(v4 != 1), 1)) {
                v5 = v4;
                goto L_b13;
            }
            if (v2->f0xa4_32 == 1) {
                v6 = (void *)v2->f0xa8_64;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(v6 + 224))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(v6 + 240))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v6 + 256))) & 7) == 0) {
                        return 1;
                    }
                }
            }
            *(ptr_u *)&local_250[8] = local_240;
            *(uint64_u *)local_250 = 32;
            v7 = 0;
            v8 = (uint64_t)local_240;
            v9 = 1;
            v10 = (uint64_t)local_240;
            goto L_b18;
        }
        v11 = 1;
    }
    v12 = a1->f0x8_32;
    if (v12 > v11) {
        v5 = v12;
    } else {
        if (__builtin_expect(!!(v12 == 0), 1)) {
            return 1;
        }
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        v15 = 0;
        do {
            v15 = sub_1406af070((uint32_t)v15, *(uint32_u *)(*(uint64_u *)(v1 + v14) + 164));
            v14 = v14 + 8;
        } while (v13 != v14);
        if ((uint32_t)v15 > v11) {
            v5 = v12;
        } else {
            v16 = 0;
            for (;;) {
                v17 = sub_140c8e6b0(*(uint64_u *)(v1 + v16));
                if ((uint8_t)v17 == 0) {
                    v5 = v12;
                    break;
                }
                v16 = v16 + 8;
                if (v13 == v16) {
                    return 1;
                }
            }
        }
    }
L_b13:
    *(ptr_u *)&local_250[8] = local_240;
    *(uint64_u *)local_250 = 32;
    if (v5 > 32) {
        ((void (*)(FD_ANYARGS))sub_1425dc550)(local_250, v5, 0);
        v5 = a1->f0x8_32;
        v8 = *(uint64_u *)&local_250[8];
        v7 = *(uint32_u *)&local_250[4];
    } else {
        v8 = (uint64_t)local_240;
        v7 = 0;
    }
    if (v5 == 0) {
        v10 = (uint64_t)local_240;
    } else {
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v7 = v5 + (uint32_t)v7;
            v8 = 0;
            v10 = (uint64_t)local_240;
            goto L_b21;
        }
        v1 = (void *)a1->f0x0_64;
        v9 = v5;
        v10 = (uint64_t)local_240;
    L_b18:
        v18 = *(ptr_u *)a2;
        v19 = 0;
        do {
            v20 = *(uint32_u *)(v18 + (v19 << 2));
            v21 = v19 + 1;
            v22 = v8 + ((uint64_t)(uint32_t)((uint32_t)v7 + v19) << 4);
            *(uint64_u *)v22 = *(uint64_u *)(v1 + (v19 << 3));
            *(uint32_u *)(v22 + 8) = v20;
            *(uint32_u *)(v22 + 12) = 0;
            v19 = v21;
        } while (v9 != v19);
        v7 = (uint32_t)v7 + (uint32_t)v21;
    L_b21:
        *(uint32_u *)&local_250[4] = v7;
    }
    sub_140c8e750(&local_258, v8, v7, a3);
    v23 = sub_140c8e8b0(*(uint64_u *)&g_148f05d40, local_258);
    *(uint32_u *)&local_250[4] = 0;
    v24 = *(ptr_u *)&local_250[8];
    if (__builtin_expect(!!(v10 != (uint64_t)v24 && v24 != NULL), 1)) {
        sub_144d9c130(v24);
        v23 = (uint32_t)v23;
    }
    return (uint8_t)v23 ^ 1;
}

int32_t sub_140c8e6b0(struct s_140c8e6b0_0 *a1)
{
    uint32_t v1, v2;
    struct s_140c8e710_0 *v3;
    uint64_t v4, v5;

    v1 = a1->f0xa4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = a1->f0xc_32;
        v3 = (struct s_140c8e710_0 *)a1->f0xa8_64;
        v4 = (uint64_t)v1 * 320 - 320;
        for (;;) {
            v5 = sub_140c8e710(v3, v2);
            if ((uint8_t)v5 == 0) {
                return v5;
            }
            if (v4 == 0) {
                return v5;
            }
            v3 = (void *)v3 + 320;
            v4 = v4 - 320;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_140c8e710(struct s_140c8e710_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0xdc_32 != a2) {
        v1 = 0;
    } else if (((uint32_t)a1->f0xd0_16 & 0xc7e) != 0 || a1->f0x0_64 != 0) {
        v1 = 0;
    } else {
        v1 = (v_fcmp_une32x4(*(uint128_t *)&g_147650c40, *(uint128_u *)((void *)a1 + 80)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

void sub_140c8e750(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12;
    void *v4, *v9;
    uint32_t local_2c;

    local_2c = a4;
    v1 = *(uint64_u *)(*(uint64_u *)a2 + 192);
    if (__builtin_expect(!!(a3 < 2), 0)) {
        v2 = sub_144db9180(a2 + 12, 4, v1);
        if (a3 != 1) {
            v3 = (a3 << 4) + (uint64_t)a2;
            v4 = a2 + 16;
            do {
                v5 = *(uint64_u *)(*(uint64_u *)v4 + 192);
                v6 = ((v2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
                v2 = sub_144db9180(v4 + 12, 4, ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69);
                v4 = v4 + 16;
            } while ((uint64_t)v4 != v3);
        }
    } else {
        v2 = sub_144db9180(a2 + 12, 4, sub_144db9180(a2 + 8, 4, v1));
        v8 = ((uint64_t)a3 << 4) + (uint64_t)a2;
        v9 = a2 + 16;
        do {
            v10 = *(uint64_u *)(*(uint64_u *)v9 + 192);
            v11 = ((v2 + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
            v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
            v2 = sub_144db9180(v9 + 12, 4, sub_144db9180(v9 + 8, 4, ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69));
            v9 = v9 + 16;
        } while ((uint64_t)v9 != v8);
    }
    *(uint64_u *)a1 = sub_144db9180(&local_2c, 4, v2);
    return;
}

int32_t sub_140c8e8b0(uint64_t a1, uint64_t a2)
{
    void *v1, *v2, *v12, *v17, *v20;
    uint32_t v3, v4, v6, v7, v8, v9, v13, v15, v16, v19, v21, v22, v23, v24, v25, v26, v28, v30, v32;
    bool v5, v29, v34, v38;
    uint64_t v10, v11, v27;
    uint128_t v14, v18;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_48;

    v1 = (void *)(a1 + 3232);
    v2 = (void *)(a1 + 3240);
    v3 = *(uint32_u *)v1;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)v1, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)a1;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = v6 << 4;
                v8 = (a1 & 0xffffffffffffff00) | (uint8_t)((v7 & 0xf) * 24 + (uint64_t)(v7 >> 4) * 400 != (uint64_t)(v6 & 0xfffffff) * 400);
                sub_140323580(v1);
                return v8;
            }
            v9 = v6 - 1;
            v10 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
            v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
            v12 = *(ptr_u *)(a1 + 16);
            v13 = (v11 >> 33) ^ v11;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = v15 & v9;
                v17 = v12 + (uint64_t)v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v19 != 0), 0)) {
                    v20 = v17 + 16;
                    v21 = (uint16_t)v19;
                    for (;;) {
                        v22 = ctz32(v21);
                        a1 = (uint64_t)v22 * 3;
                        if (*(uint64_u *)(v20 + (uint64_t)v22 * 24) == a2) {
                            v23 = v22 | (v16 << 4);
                            if (v23 == -1) {
                                v7 = v6 << 4;
                                v8 = (a1 & 0xffffffffffffff00) | (uint8_t)((v7 & 0xf) * 24 + (uint64_t)(v7 >> 4) * 400 != (uint64_t)(v6 & 0xfffffff) * 400);
                                sub_140323580(v1);
                                return v8;
                            }
                            v24 = v6 << 4;
                            if (v23 == v24) {
                                v7 = v23;
                                v8 = (a1 & 0xffffffffffffff00) | (uint8_t)((v7 & 0xf) * 24 + (uint64_t)(v7 >> 4) * 400 != (uint64_t)(v6 & 0xfffffff) * 400);
                                sub_140323580(v1);
                                return v8;
                            }
                            v7 = v23;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) {
                                    v8 = (a1 & 0xffffffffffffff00) | (uint8_t)((v7 & 0xf) * 24 + (uint64_t)(v7 >> 4) * 400 != (uint64_t)(v6 & 0xfffffff) * 400);
                                    sub_140323580(v1);
                                    return v8;
                                }
                                v25 = v7 + 1;
                                v7 = v25;
                            } while (v24 != v7);
                            v7 = v24;
                            v8 = (a1 & 0xffffffffffffff00) | (uint8_t)((v7 & 0xf) * 24 + (uint64_t)(v7 >> 4) * 400 != (uint64_t)(v6 & 0xfffffff) * 400);
                            sub_140323580(v1);
                            return v8;
                        }
                        v26 = (v21 - 1) & v21;
                        if (v26 == 0) break;
                        v21 = v26;
                    }
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
            v7 = v6 << 4;
            v8 = (a1 & 0xffffffffffffff00) | (uint8_t)((v7 & 0xf) * 24 + (uint64_t)(v7 >> 4) * 400 != (uint64_t)(v6 & 0xfffffff) * 400);
            sub_140323580(v1);
            return v8;
        }
        v27 = v3;
        v28 = atomic_cas32((uint64_t)v1, v3, v3 + 256);
        v29 = v3 == v28;
        if (v3 != v28) {
            v3 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)v2 >> 7) & 0xffffff;
        if (v30 != 0) {
            v31 = *(uint64_u *)v2;
            v32 = v30;
            for (;;) {
                if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                    pause();
                    v31 = *(uint64_u *)v2;
                } else {
                    v33 = atomic_cas64((uint64_t)v2, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v34 = v31 == v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) goto L_b17;
                    v31 = v35;
                }
                if (v32 == 1) break;
                v32 = v32 - 1;
            }
        }
        v36 = *(uint64_u *)v2;
        do {
            local_48 = v36;
            for (; v36 <= 4294967295; v36 = local_48) {
                if ((uint8_t)sub_140006180(v2, 1, &local_48) != 0) goto L_b17;
            }
            v37 = atomic_cas64((uint64_t)v2, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_48 != (uint64_t)v36);
    L_b17:
        v3 = v27;
    }
}
