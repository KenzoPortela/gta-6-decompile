#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14008ea00.h"
#include "americas/src/sub_story/game/audio/audio_14008ea70.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_1401107c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/audio/audio_14259f7c0.h"
#include "americas/src/sub_story/game/audio/audio_14259f7d0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/network/network_144f13680.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

void sub_144f12bf0(struct class_1465f4e20 *a1)
{
    struct s_144f12bf0_32 *v1, *v20;
    uint8_t v2, v3, v5;
    uint16_t v4, v6, v25;
    uint32_t v7, v8, v11, v16, v18, v19, v21, v22, v24;
    int16_t v9;
    int64_t v10, v14, v15, v23, v26;
    void *v12, *v13;
    struct s_14008ea70_0 *v17;
    uint32_t local_38;
    uint32_t local_34;

    local_38 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144f13010(a1->f0x68_16, a1->f0x6a_16) != 0), 0)) {
        sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 104))); return;
    }
    v1 = (struct s_144f12bf0_32 *)sub_144f13090(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 104)), &local_38);
    a1->f0x70_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 104))); return;
    }
    a1->f0xa8_16 = v1->f0x1a_16;
    a1->f0xec_f32 = (float)(int32_t)(int16_t)v1->f0xa_16 * 0.01f;
    v2 = v1->f0x1d_8;
    v3 = v2 + (uint32_t)(v2 == 0);
    a1->f0x78_16 = v3;
    v4 = v1->f0x8_16;
    v5 = v1->f0x1c_8;
    if (v5 == 8) {
        v6 = v4 / (uint16_t)v3;
    } else {
        v6 = v4;
    }
    a1->f0xbc_16 = v6;
    v7 = (uint32_t)v5 & 0xf;
    a1->f0xb4_64 = 0x3f8000003f800000;
    v8 = (a1->f0x114_32 & 0xffe1ffff) | (v7 << 17);
    a1->f0x114_32 = v8;
    if (__builtin_expect(!!((uint8_t)v7 > 11), 0)) {
        a1->f0x114_32 = v8 | 0x1000000;
    } else {
        if ((uint8_t)v7 != 0) {
            a1->f0x114_32 = v8 | 0x2000000;
        }
        v9 = (uint16_t)((struct class_1465f4c40 *)(a1))->sub_144f12fd0();
        v10 = v9 != -1 ? ((int64_t)v9 << 4) + 5531163096 : 0;
        *(uint32_u *)(v10 + 4) = 0;
        v11 = ((uint32_t)*(uint16_u *)(v10 + 14) << 16) | v6;
        v12 = (void *)(v10 + 12);
        *(uint32_u *)v12 = v11;
        *(uint32_u *)v12 = (v11 & 0xfffcffff) | (((uint32_t)a1->f0x78_16 & 3) << 16);
        *(uint16_u *)(v10 + 10) = 0;
        v13 = (void *)sub_144f131b0(a1->f0x68_16);
        v14 = *(uint64_u *)(*(uint64_u *)v13 + 16);
        if (__builtin_expect(!!(v14 != (uint64_t)sub_14503f490), 0)) {
            v15 = ((fn_t)v14)(v13, v14, v3);
            v16 = a1->f0x114_32;
            if ((uint8_t)v15 != 0) {
                a1->f0x114_32 = v16 | 0x8000000;
                v17 = (struct s_14008ea70_0 *)sub_144f131b0(a1->f0x68_16);
                a1->f0xbe_16 = (uint16_t)sub_14008ea70(v17, (uint32_t)(int16_t)a1->f0x6a_16);
                a1->f0xe4_32 = 0;
                goto L_b9;
            }
            v18 = v16;
        } else {
            v18 = a1->f0x114_32;
        }
        a1->f0x114_32 = v18 & 0xf7ffffff;
        v19 = *(uint32_u *)(a1->f0x70_64 + 4) != -1;
        *(uint32_u *)v12 = (*(uint32_u *)v12 & 0xfffbffff) | (v19 << 18);
        a1->f0x114_32 = (a1->f0x114_32 & 0xfbffffff) | (v19 << 26);
        a1->f0xe4_32 = a1->f0x78_16 * *(uint32_u *)(a1->f0x70_64 + 4);
        a1->f0x80_64 = sub_144f12fc0(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 104)), ((char *)((void *)a1)) + 224);
    L_b9:
        v20 = (struct s_144f12bf0_32 *)a1->f0x70_64;
        v21 = a1->f0x114_32;
        v22 = v20->f0x0_32;
        if (__builtin_expect(!!(!((v21 >> 27) & 1)), 0)) {
            v23 = (uint64_t)a1->vt->vf16;
            if (v23 != (uint64_t)class_1465f4e20__vf16) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v23))(a1)   != 0) {
                    v24 = a1->f0x114_32;
                    goto L_b30;
                }
                v20 = (struct s_144f12bf0_32 *)a1->f0x70_64;
            } else if ((uint8_t)class_1465f4e20__vf16(a1) != 0) {
                v24 = v21;
                goto L_b30;
            }
            v22 = a1->f0x78_16 * (v20->f0xc_32 - v20->f0x10_16);
            goto L_b13;
        L_b30:
            if ((v24 & 0x1e0000) == 0xa0000) {
                v25 = *(uint16_u *)(a1->f0x70_64 + 18);
                v22 = v25 == 0 ? (uint32_t)v25 : ((uint32_t)v25 << 7) - 1;
            }
        }
    L_b13:
        *(uint32_u *)v10 = v22;
        a1->f0xdc_32 = v22;
        a1->f0xd8_32 = v22;
        if (__builtin_expect(!!((int32_t)a1->f0xe4_32 > 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf16)(a1)   != 0) {
                if (a1->f0xe4_32 > a1->f0xdc_32) {
                    a1->f0x117_8 = a1->f0x117_8 | 1;
                    return;
                }
            }
        }
        local_34 = 0;
        a1->f0x98_64 = ((uint64_t)(sub_144f13100(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 104)), 54, &local_34)));
        a1->f0xa0_32 = local_34 >> 1;
        if (__builtin_expect(!!((a1->f0x114_32 & 0x1e0000) == 0x100000), 0)) {
            a1->f0x90_32 = 0;
            v26 = sub_1443aa590(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 104)), ((char *)((void *)a1)) + 144);
            a1->f0x88_64 = v26;
            if (v26 == 0) {
                a1->f0x88_64 = sub_1443aa5a0(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 104)), ((char *)((void *)a1)) + 144);
            }
        }
        sub_144e38a20(a1);
    }
    return;
}

uint64_t sub_144f12fc0(struct s_144f13100_0 *a1, void *a2)
{
    return ((uint64_t)(sub_144f13100(a1, 85, a2)));
}

uint32_t class_1465f4c40::sub_144f12fd0()
{
    uint32_t v1;

    v1 = (uint32_t)this->sub_144f12ff0();
    return v1 > *(uint32_u *)&g_149af2a00 ? 0xffff : v1;
}

int64_t class_1465f4c40::sub_144f12ff0()
{
    return (int64_t)((uint64_t)this - *(uint64_u *)&g_149af29f8) / *(uint32_u *)&g_149af2a04;
}

int32_t sub_144f13010(int16_t a1, int16_t a2)
{
    struct s_144f13010_32 *v1;
    struct s_144f13010_33 *v2;

    v1 = (struct s_144f13010_32 *)sub_144f131b0((uint16_t)a1);
    if (v1 != NULL) {
        v2 = (struct s_144f13010_33 *)v1->f0x8_64;
        if (v2->f0x30_64 != 0) {
            return sub_144f13600(((struct s_1401107c0_0 *)(((char *)((void *)v2)) + 48)), (uint32_t)a2, v2->f0x68_32);
        }
    }
    return 0;
}

int32_t class_1465f4e20__vf16(struct class_1465f4e20 *self)
{
    uint32_t v1, v3;
    struct s_144f13050_32 *v2;

    v1 = self->f0x114_32;
    if (__builtin_expect(!!((v1 >> 27) & 1), 0)) {
        v2 = (struct s_144f13050_32 *)sub_144f131b0(self->f0x68_16);
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2->f0x840_8 == 1);
    } else {
        v3 = (v1 >> 26) & 1;
    }
    return v3;
}

uint64_t sub_144f13090(struct s_144f13090_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    struct s_14008ea00_0 *v3;

    v1 = (void *)sub_144f131b0(a1->f0x0_16);
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 16);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_14503f490), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(v1)   != 0) {
            v3 = (struct s_14008ea00_0 *)sub_144f131b0(a1->f0x0_16);
            *(uint32_u *)a2 = 32;
            return ((uint64_t)(sub_14008ea00(v3, (uint32_t)(int16_t)a1->f0x2_16)));
        }
    }
    *(uint32_u *)a2 = 0;
    return ((uint64_t)(sub_144f13100(a1, 118, a2)));
}

void *sub_144f13100(struct s_144f13100_0 *a1, uint8_t a2, void *a3)
{
    struct s_144f13100_32 *v1;
    void *v2, *v8;
    uint32_t v3, v5, v6;
    uint64_t v4, v7;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144f13100_32 *)sub_144f131b0(a1->f0x0_16);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)(v1->f0x8_64 + 48);
    if (*(uint64_u *)v2 == 0) {
        return NULL;
    }
    v3 = (int16_t)a1->f0x2_16;
    v4 = sub_144f13310(((struct s_1401107c0_0 *)(v2)), v3, a2);
    if ((uint32_t)v4 != -1) {
        sub_144f13260(((struct s_1401107c0_0 *)(v2)), v3, (uint32_t)v4, &local_2c, ((uint64_t)(&local_30)), ((uint64_t)(a3)));
        v5 = local_2c;
        v6 = local_30;
        v7 = *(uint64_u *)(v1->f0x0_64 + 24);
        if (v7 != (uint64_t)class_1465f4550__vf3) {
            v8 = (void *)((fn_t)v7)(v1, v6, *(uint32_u *)a3, v5);
            return v8;
        }
        v8 = (void *)class_1465f4550__vf3((struct class_1465f4550 *)v1, v6, __noarg, v5);
        return v8;
    }
    return NULL;
}

void *sub_144f131b0(int16_t a1)
{
    if (a1 == -1) {
        return NULL;
    }
    return (void *)((int64_t)a1 * 2152 + *(uint64_u *)&g_14a9246e8);
}

uint64_t class_1465f4550__vf3(struct class_1465f4550 *self, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_144f131d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144f131d0_32 *)self->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = sub_144f13210(((struct s_144f13210_0 *)(v1)), self->f0xbd_8, v1->f0x10_64, a2, a4);
    }
    return v2;
}

uint64_t sub_144f13210(struct s_144f13210_0 *a1, uint8_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    if (a3 == 0) {
        return 0;
    }
    if ((a2 & 1) == 0) {
        return a3 + (a4 - a1->f0x5c_32 + a1->f0x58_32 + a1->f0x28_32);
    }
    v2 = a1->f0x28_32;
    v3 = a1->f0x58_32;
    if (v1 != 85) {
        return a3 + (v3 + v2 + (a4 - a1->f0x5c_32) + a1->f0x64_32);
    }
    return a3 + (v3 + v2 + (a4 - a1->f0x60_32));
}

void sub_144f13260(struct s_144f13260_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v5;
    uint64_t local_38;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = ((uint64_t)(sub_144f133f0(a1, a2)));
    v4 = a3;
    if (__builtin_expect(!!((uint8_t)sub_144ee8680(*(uint32_u *)a1->f0x0_64) == 0), 0)) {
        sub_14259f7d0(*(uint64_u *)(v3 + (v4 << 3)), &local_38);
        v5 = local_38;
        *(uint32_u *)v2 = (uint32_t)v5 & 0xfffffff;
        *(uint32_u *)v1 = (uint32_t)(v5 >> 28) & 0xfffffff;
    } else {
        v6 = (void *)(v3 + (v4 << 3));
        *(uint32_u *)v2 = *(uint32_u *)v6 & 0xfffffff;
        *(uint32_u *)v1 = (uint32_t)(*(uint64_u *)v6 >> 28) & 0xfffffff;
        v5 = *(uint64_u *)v6;
    }
    *(uint32_u *)a4 = v5 >> 56;
    return;
}

int32_t sub_144f13310(struct s_144f13310_0 *a1, int32_t a2, uint8_t a3)
{
    void *v1, *v2;
    bool v3;
    int32_t v4, v8;
    uint64_t v5, v6, v7, v9;
    uint8_t local_48[8];
    uint32_t local_3c;

    v1 = (void *)a1->f0x0_64;
    if ((uint8_t)sub_144ee8690(v1) == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint8_t)sub_144ee8680(*(uint32_u *)v1) == 0;
    if (__builtin_expect(!!(v3), 0)) {
        sub_14259f7c0(*(uint32_u *)(((char *)(v2)) + ((int64_t)a2 << 2)), &local_3c);
        v4 = local_3c;
    } else {
        v4 = *(uint32_u *)(((char *)(v2)) + ((int64_t)a2 << 2));
    }
    v5 = ((uint64_t)(sub_144f133f0(a1, (uint32_t)a2)));
    if (v4 < 0x20000000) {
        return 0xffffffff;
    }
    v6 = v4 >> 29;
    if (v3) {
        v7 = 0;
        for (;;) {
            sub_14259f7d0(*(uint64_u *)(v5 + (v7 << 3)), local_48);
            if (a3 == *(uint8_t *)&local_48[7]) break;
            v7 = v7 + 1;
            if (v6 == v7) {
                return 0xffffffff;
            }
        }
        v8 = v7;
    } else {
        v9 = 0;
        while (a3 != *(uint8_t *)(v5 + (v9 << 3) + 7)) {
            v9 = v9 + 1;
            if (v6 == v9) {
                return 0xffffffff;
            }
        }
        v8 = v9;
    }
    return v8;
}

void *sub_144f133f0(struct s_144f133f0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v22;
    struct s_144f133f0_32 *v2;
    uint64_t v4, v8, v9, v10, v12, v13, v30;
    uint32_t v5, v7, v11;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v28, v29;
    v256_t v23, v24, v25, v26, v27;
    uint32_t local_5c;

    if (__builtin_expect(!!(a2 == -1), 0)) {
        v1 = NULL;
    } else {
        v2 = (struct s_144f133f0_32 *)a1->f0x0_64;
        v3 = (void *)a1->f0x10_64;
        v4 = sub_144f135d0(v2);
        v5 = v2->f0x0_32;
        v6 = ((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 2);
        if (!((uint8_t)sub_144f135a0(v5, v2->f0x4_32) == 0)) {
            v9 = sub_144f13590(((void *)(a1->f0x8_64)), a2);
        } else {
            if ((uint8_t)sub_144ee8680(v5) == 0) {
                if ((int32_t)a2 < 1) {
                    v7 = 0;
                } else {
                    v8 = 0;
                    v7 = 0;
                    do {
                        sub_14259f7c0(*(uint32_u *)(((char *)(v3)) + (v8 << 2)), &local_5c);
                        v8 = v8 + 1;
                        v7 = v7 + (local_5c >> 29);
                    } while (a2 != v8);
                }
                v9 = v7;
            } else if ((int32_t)a2 < 1) {
                v9 = 0;
            } else {
                if (__builtin_expect(!!(a2 < 32), 0)) {
                    v10 = 0;
                    v9 = 0;
                } else {
                    v11 = a2 & 0x7fffffe0;
                    v12 = (uint64_t)((a2 >> 5) & 0x3ffffff) << 7;
                    v13 = 0;
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                    v17 = 0;
                    v18 = 0;
                    v19 = 0;
                    v20 = 0;
                    v21 = 0;
                    do {
                        v22 = ((char *)(v3)) + v13;
                        v13 = v13 + 128;
                        v23 = v_add32x8(v_lshr32x8(*(v256_u *)v22, 29), concat256_128(v15, v14));
                        v24 = v_add32x8(v_lshr32x8(*(v256_u *)(((char *)(v22)) + 64), 29), concat256_128(v17, v16));
                        v25 = v_add32x8(v_lshr32x8(*(v256_u *)(((char *)(v22)) + 32), 29), concat256_128(v19, v18));
                        v26 = v_add32x8(v_lshr32x8(*(v256_u *)(((char *)(v22)) + 96), 29), concat256_128(v21, v20));
                        v14 = trunc128_256(v23);
                        v15 = extract128_256(v23, 128);
                        v16 = trunc128_256(v24);
                        v17 = extract128_256(v24, 128);
                        v18 = trunc128_256(v25);
                        v19 = extract128_256(v25, 128);
                        v20 = trunc128_256(v26);
                        v21 = extract128_256(v26, 128);
                    } while (v12 != v13);
                    v27 = v_add32x8(v26, v_add32x8(v24, v_add32x8(v25, v23)));
                    v28 = v_add32x4(v_shuffle32x4(extract128_256(v27, 128), trunc128_256(v27), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v27, 128), trunc128_256(v27), 1, 3, 5, 7));
                    v29 = v_add32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v9 = (uint32_t)v_add32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (__builtin_expect(!!(v11 == a2), 0)) {
                        return ((char *)(v6)) + ((uint64_t)(uint32_t)v9 << 3);
                    }
                    v10 = v11;
                }
                do {
                    v30 = v10 + 1;
                    v9 = (uint32_t)v9 + (*(uint32_u *)(((char *)(v3)) + (v10 << 2)) >> 29);
                    v10 = v30;
                } while (a2 != v10);
            }
        }
        v1 = ((char *)(v6)) + ((uint64_t)(uint32_t)v9 << 3);
    }
    return v1;
}

int16_t sub_144f13590(void *a1, int32_t a2)
{
    return *(uint16_u *)(((char *)(a1)) + ((int64_t)a2 << 1));
}

int32_t sub_144f135a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144ee8680(a1) == 0), 1)) {
        v1 = bswap32(a2);
    } else {
        v1 = a2;
    }
    return (v1 >> 16) & 1;
}

int32_t sub_144f135d0(struct s_144f135d0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144ee8680(a1->f0x0_32);
        v3 = a1->f0x8_32;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            v1 = bswap32(v3);
        } else {
            v1 = v3;
        }
    }
    return v1;
}

int8_t sub_144f13600(struct s_144f13600_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144f13600_32 *v1;
    uint64_t v2;
    uint8_t local_2c[4];
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = (struct s_144f13600_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144f13680(v1->f0x0_32, v1->f0x4_32) != 0) {
        v2 = sub_144f13310(a1, a2, 118);
        if ((uint32_t)v2 != -1) {
            sub_144f13260(a1, a2, (uint32_t)v2, local_24, ((uint64_t)(&local_28)), ((uint64_t)(local_2c)));
            return local_28 >= a3;
        }
    }
    return 0;
}
