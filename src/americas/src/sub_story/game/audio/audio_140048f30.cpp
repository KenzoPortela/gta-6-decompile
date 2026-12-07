#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/scene/scene_141331670.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_140048f30(struct s_140048f30_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v8, *v11, *v14;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149ab7d80;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149ab7d88;
            v10 = (v7 >> 7) & v4;
            v9 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) == v3) {
                            v18 = v16 | (v10 << 4);
                            v17 = v1 << 4;
                            if (__builtin_expect(!!(v18 == v17), 1)) {
                                v19 = v17;
                            } else {
                                v20 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                        v19 = v20;
                                        goto L_b19;
                                    }
                                    v21 = v20 + 1;
                                    v20 = v21;
                                } while (v17 != v20);
                                v19 = v17;
                            }
                        L_b19:
                            a1->f0x8_32 = v17;
                            a1->f0xc_32 = v19;
                            a1->f0x0_64 = (uint64_t)v8;
                            a1->f0x10_8 = 0;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_149ab7d84;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v25) = v9;
                *(uint32_u *)&g_149ab7d84 = v24 + 1;
                v27 = (v10 << 4) | v25;
                if (__builtin_expect(!!(v27 == v26), 1)) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b13;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b13:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_140049390(v2 << 1);
    }
    return;
}

int32_t sub_140049120(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((a2 & 0xffffffc0) != 0), 1)) {
        return 0xffffffff;
    }
    v1 = (uint64_t)(a2 & 0x3f) * 24;
    v2 = v1 + (uint64_t)g_1478f6280;
    if (*(uint64_u *)v2 == 0) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(g_1478f6290 + v1) == 1) {
        sub_144ec6720();
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144ec6670();
    }
    *(uint64_u *)v2 = 0;
    return 0;
}

uint64_t class_1462fd480::vf19(struct s_140049190_1 *a2)
{
    return this->vf20(a2);
}

uint64_t class_1462fd480::vf20(struct s_140049190_1 *a2)
{
    uint32_t local_14;

    sub_1404610e0(&local_14, a2->f0x10008_64);
    return this->vf93(local_14);
}

int32_t sub_1400491c0(struct s_1400491c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2, v3, v4, v6;
    int64_t v5;

    if (a2 > 0xfffffffd) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149ab3cf8)));
        if (a1->f0xa8_32 != a2 || a1->f0x1c_32 != 0) {
            if ((uint32_t)sub_144fb9860(a1->f0xb4_16) == 0 && *(uint32_u *)(a1->f0x8_64 + 112) == 0) {
                if (*(uint8_t *)&g_146cee0ac == 1) {
                    a1->f0xb0_32 = 0xffffffff;
                    a1->f0xa4_32 = a2;
                    v2 = a1->f0xbc_8;
                    v3 = *(uint8_t *)&g_149e2fec9;
                    a1->f0x18_32 = 0;
                    a1->f0xba_8 = a3;
                    v4 = (v3 & v2 & 1) << 3;
                    a1->f0xbc_8 = (v2 & 0xf5) | v4 | 2;
                    v5 = ((int64_t (*)(FD_ANYARGS))sub_1425a8ea0)(v4);
                    a1->f0x24_32 = v5;
                    v6 = 1;
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 | v6);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8)));
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
            a1 = NULL;
            v6 = 0;
        } else {
            a1 = (struct s_1400491c0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            v6 = 0;
        }
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 | v6);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8)));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t class_1462fcaa0::vf19(uint64_t a2)
{
    uint64_t v1, v2;

    v1 = this->vt->vf15__purecall(this, a2, 0, 1);
    v2 = this->vt->vf15__purecall(this, a2, 0, 2);
    this->vt->vf15__purecall(this, a2, (uint32_t)v1, 0);
    return v2;
}

int32_t sub_1400492f0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    int32_t v4;

    if ((a2 & 0xffffffc0) != 0) {
        return 0xffffffff;
    }
    v1 = (uint64_t)(a2 & 0x3f) * 24;
    if (*(uint64_u *)(g_1478f6280 + v1) == 0) {
        return 0xffffffff;
    }
    if (a4 != 0) {
        if (a4 != 2) {
            a3 = (uint32_t)a3 + *(uint32_u *)(g_1478f628c + v1);
        } else {
            a3 = (uint32_t)a3 + *(uint32_u *)(g_1478f6288 + v1);
        }
    }
    v2 = v1 + (uint64_t)g_1478f628c;
    *(uint32_u *)v2 = a3;
    if (__builtin_expect(!!((int32_t)a3 < 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(g_1478f6288 + v1);
        if ((int32_t)a3 <= v4) {
            return a3;
        }
        v3 = v4;
    }
    *(uint32_u *)v2 = v3;
    return v3;
}

uint64_t sub_140049350(void *a1, uint64_t a2, int32_t a3)
{
    return VCALL(a1, 16)(a1, a2, (int64_t)a3);
}

uint64_t sub_140049360(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = SetFilePointerEx(a2, a3, &local_10);
    return -(int32_t)((uint32_t)v1 == 0) | local_10;
}

void sub_140049390(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v19, *v26;
    uint32_t v2, v3, v7, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v18, v25;
    uint128_t v20, v22;

    v1 = *(ptr_u *)&g_149ab7d88;
    v2 = *(uint32_u *)&g_149ab7d80;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149ab7d88 = v5;
    *(uint32_u *)&g_149ab7d80 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = ((char *)(v9)) + 16;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = ((char *)(v10)) + v11 * 24;
            v14 = *(uint32_u *)v13;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v7;
            v19 = (void *)(v5 + v18 * 400);
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v7;
                    v19 = (void *)(v5 + v18 * 400);
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v19)) + v25) = (uint8_t)v17 & 0x7f;
            v26 = ((char *)(v19)) + v25 * 24;
            *(uint64_u *)(((char *)(v26)) + 32) = *(uint64_u *)(((char *)(v13)) + 16);
            *(uint128_u *)(((char *)(v26)) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = ((char *)(v9)) + 400;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
