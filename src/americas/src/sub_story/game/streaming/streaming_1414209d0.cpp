#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/peds/peds_1409b23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a294e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/peds/peds_1452e3380.h"
#include "americas/src/sub_story/game/streaming/streaming_14575c6a0.h"

void sub_1414209d0(struct s_1414209d0_0 *a1, struct s_1414209d0_1 *a2, uint32_t a3)
{
    struct s_1414209d0_32 *v1;
    struct s_1414209d0_33 *v2;
    void *v3, *v4, *v20;
    struct s_1414209d0_34 *v5;
    uint8_t v6, v8, v9, v24;
    struct s_1414209d0_36 *v7;
    bool v10;
    uint64_t v11, v15;
    float v12, v13;
    struct s_141420ce0_16 *v14;
    uint32_t v16;
    uint128_t v17, v18, v19, v21, v22, v23;
    uint32_t local_27c;
    uint8_t local_275;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_240[56];
    uint64_t local_208;

    v1 = ((struct s_1414209d0_32 *)(*(ptr_u *)(a2->f0x8_64 + ((uint64_t)a1->f0xdc_32 << 3))));
    v2 = (struct s_1414209d0_33 *)v1->f0x8_64;
    local_258 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_268 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v3 = ((char *)((void *)a1)) + 720;
    *(uint128_t *)v3 = 0;
    local_27c = 0;
    ((struct class_1465f4440 *)((struct class_1465f4440 *)&local_208))->ctor(((struct s_14098c0e0_32 *)(v2)));
    v4 = (void *)v2->f0x40_64;
    if (VCALL(&local_208, 8)(&local_208)   == 0) {
        sub_140f817b0(a1);
    } else {
        v5 = (struct s_1414209d0_34 *)v1->f0x40_64;
        if (v5 == NULL || (int64_t)v5->f0x8_64 > -1) {
            v6 = 0;
        } else {
            v7 = ((struct s_14010e990_2 *)(*(ptr_u *)(v5->f0x0_64 + 24)));
            v6 = (v7->f0x3_8 & 0x20) >> 5;
        }
        if (v6 != 0 || *(uint8_t *)(((char *)(v4)) + 280) != 0) {
            v8 = *(uint8_t *)(((char *)(v4)) + 264);
            if (v8 == 0) {
                sub_140f817b0(a1);
            } else if (*(uint8_t *)(((char *)(v4)) + 284) == 0) {
                sub_140f817b0(a1);
            } else if (*(uint8_t *)(((char *)(v4)) + 288) == 0) {
                sub_140f817b0(a1);
            } else if (*(uint8_t *)(((char *)(v4)) + 289) == 0) {
                sub_140f817b0(a1);
            } else {
                if (*(uint8_t *)(((char *)(v4)) + 268) == 0) {
                    if ((uint32_t)sub_14516db00(v8) != 4) {
                        sub_140f817b0(a1);
                        ((struct class_1465f4440 *)((struct class_1465f4440 *)&local_208))->dtor();
                        return;
                    }
                }
                v9 = atomic_cas8((uint64_t)&g_148758368, 0, 1);
                v10 = (uint8_t)-v9 != 0;
                if (v10) {
                    v11 = 0;
                } else {
                    v11 = *(uint64_u *)&g_148618340;
                }
                local_26c = 0;
                v12 = a1->f0x314_f32;
                local_270 = 0;
                local_274 = 0;
                *(ptr_u *)local_240 = a1;
                *(ptr_u *)&local_240[8] = &local_27c;
                *(ptr_u *)&local_240[16] = &local_258;
                *(ptr_u *)&local_240[24] = &local_268;
                *(ptr_u *)&local_240[32] = &local_275;
                *(ptr_u *)&local_240[40] = &local_270;
                *(ptr_u *)&local_240[48] = &local_274;
                local_275 = 0.0f >= v12;
                sub_141421290(a1, v11, ((uint64_t)(&local_26c)), ((void *)(a2->f0x8_64)), a3, ((uint64_t)(local_240)));
                if (local_275 == 1) {
                    v13 = as_f32(local_270);
                    if (v13 > 0.0f) {
                        a1->f0x314_f32 = as_f32(local_274) * 0.5f / v13;
                    }
                }
                if (local_27c == 0) {
                    sub_140f817b0(a1);
                } else {
                    v14 = (struct s_141420ce0_16 *)sub_141420ce0();
                    a1->f0x28_64 = (uint64_t)v14;
                    if (v14 == NULL) {
                        sub_140f817b0(a1);
                    } else {
                        v15 = *(uint64_u *)&g_148618340;
                        *(uint64_u *)&g_148618340 = *(uint64_u *)&g_148618348;
                        v16 = local_27c;
                        *(uint64_u *)&g_148618348 = v15;
                        *(uint32_u *)&g_148618350 = local_26c;
                        v17 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v16);
                        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                        v19 = rcpps(v18);
                        v20 = ((char *)((void *)a1)) + 64;
                        *(uint128_t *)v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), *(uint128_u *)v20);
                        sub_141420dd0(v14, v16);
                        *(uint128_t *)(((char *)((void *)a1)) + 704) = v_fmul32x4(v_fadd32x4(local_268, local_258), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v21 = (uint128_t)as_u32((float)(int64_t)(uint64_t)local_27c);
                        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                        v23 = rcpps(v22);
                        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), *(uint128_u *)v3);
                    }
                }
                if (!v10) {
                    v24 = atomic_cas8((uint64_t)&g_148758368, 1, 0);
                }
            }
        } else {
            sub_140f817b0(a1);
        }
    }
    ((struct class_1465f4440 *)((struct class_1465f4440 *)&local_208))->dtor();
    return;
}

uint64_t class_1465f4440::vf8()
{
    return *(uint64_u *)(this->f0x160_64 + 24);
}

struct s_141420ce0_16 *sub_141420ce0(void)
{
    struct s_141420ce0_16 *v1;
    uint64_t local_20;

    if (((uint32_t)*(uint16_u *)&g_148758574 & 0x3fc) == 0) {
        sub_14575c6a0();
    }
    v1 = (struct s_141420ce0_16 *)sub_141420d70(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14aaeb790)));
    if (v1 != NULL) {
        sub_140a29530(((struct s_1402f1f00_0 *)(&g_14aaeb798)), v1);
        v1->f0x18_64 = 0;
        local_20 = 0xfffffff;
        sub_141420da0(((struct s_140001550_33 *)(((char *)((void *)v1)) + 8)), ((struct s_140001550_33 *)(&local_20)));
        sub_1406b9940(((struct s_140001550_33 *)(&local_20)));
        sub_144fefc30(&local_20);
        v1->f0x10_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}

uint64_t sub_141420d70(struct s_141420d80_0 *a1)
{
    return ((uint64_t)(sub_141420d80(a1)));
}

void *sub_141420d80(struct s_141420d80_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)v1;
        if (v2 != 0) {
            prefetch_nta(v2);
        }
        a1->f0x8_64 = v2;
        a1->f0x0_32 = a1->f0x0_32 - 1;
    }
    return v1;
}

struct s_141420da0_0 *sub_141420da0(struct s_141420da0_0 *a1, struct s_141420da0_1 *a2)
{
    sub_144fefc00(a1, a2);
    a1->f0x4_32 = a2->f0x4_32;
    return a1;
}

void sub_141420dd0(struct s_141420dd0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_160[316];

    v1 = ((char *)((void *)a1)) + 8;
    sub_144f16940(v1, local_160);
    if ((~*(uint32_u *)local_160 & 0xfffffff) != 0) {
        return;
    }
    sub_141420e80(local_160, &g_14875843c);
    sub_141420f10(((struct s_141420f10_0 *)(local_160)), a2, 1);
    v2 = *(uint32_u *)&local_160[312];
    if (((uint8_t)v2 & 1) == 0) {
        v3 = ((v2 >> 2) & 0xff) * a2;
    } else {
        v3 = sub_140f83f70(((int64_t)(local_160)), a2);
    }
    v4 = (uint32_t)v3 + *(uint32_u *)local_160;
    a1->f0x14_32 = a2;
    sub_141420e90(((struct s_140001550_33 *)(v1)), v4, 3, (__clobbered_r9 & 0xffffffffffff0000) | 38, 0);
    return;
}

void sub_141420e80(void *a1, void *a2)
{
    memcpy(a1, a2, 320); return;
}

int32_t sub_141420e90(struct s_141420e90_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a5;
    sub_1406b9940(a1);
    sub_1423d5cd0(&local_38, a2, a3);
    sub_1451d0a60(&local_34, local_38, *(uint32_u *)&g_14764a92c);
    sub_144fefc40(a1, local_34, a4);
    v2 = v1 == 0 ? v1 : *(uint32_u *)&g_14abbef44 + v1;
    a1->f0x4_32 = v2;
    return v2;
}

uint64_t sub_141420f10(struct s_141420f10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v6, v7, v19, v20, v21, v43, v45;
    uint8_t v2, v16, v40, v44;
    uint64_t v3, v8, v13, v14, v17, v18, v22, v25, v35, v36, v38, v41, v42;
    void *v5, *v10, *v11, *v15, *v39;
    v256_t v9, v12, v23, v24, v26, v27, v28, v29, v31, v34, v37;
    uint128_t v30, v32, v33;
    uint8_t local_b8[116];

    v1 = a1->f0x138_32;
    v2 = (uint8_t)v1 ^ a3;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((v2 & 1) == 0) {
        a1->f0x138_32 = (v1 & 0x3ff) | (a2 << 10);
    } else {
        v4 = a1->f0x0_32;
        v5 = ((char *)((void *)a1)) + 208;
        v6 = v4 == 0 ? v4 : 96;
        v7 = a2 << 10;
        v8 = sub_144df8950(v6);
        if (a3 == 0) {
            a1->f0x138_32 = (v1 & 3) | v7;
            if ((uint8_t)v8 == 0) {
                v9 = v_shuffle32x8(zext256_32(v6), zext256_32(v6), 0, 0, 0, 0, 0, 0, 0, 0);
                *(v256_u *)a1 = v9;
                *(v256_u *)(((char *)((void *)a1)) + 32) = v9;
                *(v256_u *)(((char *)((void *)a1)) + 64) = v9;
                *(v256_u *)(((char *)((void *)a1)) + 96) = v9;
                *(v256_u *)(((char *)((void *)a1)) + 128) = v9;
                *(v256_u *)(((char *)((void *)a1)) + 160) = v9;
                *(uint128_u *)(((char *)((void *)a1)) + 192) = trunc128_256(v9);
            } else {
                sub_1424937d0(a1, 52);
            }
            v10 = ((char *)((void *)a1)) + 260;
            sub_1452e3380(v5, 0, 52);
            a1->f0x138_8 = a1->f0x138_8 & 0xfe;
            v11 = ((char *)((void *)a1)) + 280;
            v12 = *(v256_u *)v10;
            *(v256_u *)&local_b8[84] = *(v256_u *)v11;
            *(v256_u *)&local_b8[64] = v12;
            *(v256_u *)v11 = v256(0, 0, 0, 0);
            *(v256_u *)v10 = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v13 = 0;
            v14 = 58;
            v15 = ((char *)((void *)a1)) + 4;
            do {
                v16 = *(uint8_t *)(local_b8 + v13 + 64);
                if (v16 == 0) goto continue_b28;
                v17 = sub_144d9f3c0(v16);
                v18 = (uint64_t)a1 + v13 + 260;
                v19 = (uint32_t)v17 >> 3;
                v20 = v19 - ((uint32_t)sub_144d9f3c0(*(uint8_t *)v18) >> 3);
                v21 = a1->f0x138_32;
                a1->f0x138_32 = (v21 & 0xfffffc03) | ((uint32_t)(v21 + ((uint64_t)v20 << 2)) & 0x3fc);
                *(uint8_t *)v18 = v16;
                if ((uint32_t)v13 <= 50) {
                    v22 = v14 & 0xfffffffffffffff8;
                    v23 = zext256_64(50 - v13);
                    v24 = xor256(v_shuffle64x4(v23, v23, 0, 0, 0, 0), *(v256_u *)&local_b8[32]);
                    v25 = 0;
                    do {
                        v26 = *(v256_u *)&local_b8[32];
                        v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                        v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, *(v256_u *)&g_145f437a0), v26), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, *(v256_u *)&g_145f43780), v26), v24)));
                        v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
                        v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
                        v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v25,   v15,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
                        v34 = v_add32x8(concat256_128(v32, v33), v_shuffle32x8(zext256_32(v20), zext256_32(v20), 0, 0, 0, 0, 0, 0, 0, 0));
                        __unknown("unlifted vpmaskmovd mem=rw",   v25,   v15,   trunc128_256(v31),   trunc128_256(v34),   extract128_256(v31, 128),   extract128_256(v34, 128));
                        v25 = v25 + 8;
                    } while (v22 != v25);
                }
                v35 = 0xffffffffffffffcc;
                do {
                    if (*(uint8_t *)(((char *)(v10)) + v35 + 52) != 0) {
                        *(uint8_t *)(((char *)((void *)a1)) + v35 + 260) = (uint8_t)(a1->f0x138_32 >> 2);
                    }
                    v35 = v35 + 1;
                } while (v35 != 0);
            continue_b28:
                v13 = v13 + 1;
                v14 = v14 - 1;
                v15 = ((char *)(v15)) + 4;
            } while (v13 != 52);
            v36 = 0;
            for (;;) {
                if (*(uint8_t *)(local_b8 + v36 + 64) != 0) {
                    *(uint8_t *)(((char *)((void *)a1)) + v36 + 208) = (uint8_t)(a1->f0x138_32 >> 2);
                }
                v3 = v36 + 1;
                if (v36 != 51) {
                    v36 = v3;
                } else {
                    break;
                }
            }
        } else {
            a1->f0x138_32 = (v1 & 0x3ff) | v7;
            if ((uint8_t)v8 != 0) {
                sub_1424937d0(a1, 52);
            } else {
                v37 = v_shuffle32x8(zext256_32(v6), zext256_32(v6), 0, 0, 0, 0, 0, 0, 0, 0);
                *(v256_u *)a1 = v37;
                *(v256_u *)(((char *)((void *)a1)) + 32) = v37;
                *(v256_u *)(((char *)((void *)a1)) + 64) = v37;
                *(v256_u *)(((char *)((void *)a1)) + 96) = v37;
                *(v256_u *)(((char *)((void *)a1)) + 128) = v37;
                *(v256_u *)(((char *)((void *)a1)) + 160) = v37;
                *(uint128_u *)(((char *)((void *)a1)) + 192) = trunc128_256(v37);
            }
            v3 = sub_1452e3380(v5, 0, 52);
            v38 = 0xffffffffffffffcc;
            do {
                v39 = ((char *)((void *)a1)) + v38;
                v40 = *(uint8_t *)(((char *)(v39)) + 312);
                if (v40 != 0) {
                    v41 = sub_144d9f3c0(v40);
                    *(uint8_t *)(((char *)(v39)) + 260) = (uint8_t)(v41 >> 3);
                    v3 = (uint32_t)v41 >> 3;
                }
                v38 = v38 + 1;
            } while (v38 != 0);
            v42 = 0xffffffffffffffcc;
            v43 = v6;
            do {
                v44 = *(uint8_t *)(((char *)((void *)a1)) + v42 + 312);
                if (v44 != 0) {
                    *(uint32_u *)(((char *)((void *)a1)) + (v42 << 2) + 208) = v43;
                    v45 = (((uint32_t)sub_144d9f3c0(v44) >> 3) * a2 + 3) & 0xfffffffc;
                    v43 = v43 + v45;
                    v3 = v45;
                }
                v42 = v42 + 1;
            } while (v42 != 0);
            a1->f0x138_8 = a1->f0x138_8 | 1;
        }
    }
    return v3;
}

void sub_141421290(struct s_141421290_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v10;
    struct s_141421290_32 *v2;
    uint64_t v3, v8, v12, v13;
    struct s_141421290_33 *v4;
    struct s_141421290_35 *v5;
    bool v7;
    struct s_141421290_37 *v9;
    void *v11, *v14;
    uint8_t local_25a;
    uint8_t local_259;
    uint8_t local_258[6];
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_240[72];
    uint8_t local_1f8[456];

    v1 = a5;
    local_248 = a2;
    v2 = ((struct s_141421290_32 *)(*(ptr_u *)(((char *)(a4)) + ((uint64_t)a1->f0xdc_32 << 3))));
    v3 = v2->f0x18_64;
    local_250 = v3 != 0 ? v3 : (uint64_t)&g_1465f6da0;
    v4 = (struct s_141421290_33 *)v2->f0x8_64;
    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->ctor(((struct s_14098c0e0_32 *)(v4)));
    local_259 = *(uint8_t *)(v4->f0x40_64 + 280);
    v5 = (struct s_141421290_35 *)v2->f0x40_64;
    if (v5 == NULL) {
        local_25a = 0;
    } else if ((int64_t)v5->f0x8_64 > -1) {
        local_25a = 0;
    } else {
        v6 = *(uint32_u *)*(uint64_u *)(v5->f0x0_64 + 24);
        if ((v6 >> 29) & 1) {
            v7 = ((v6 >> 17) & 0xfff) == v1;
            local_25a = v7;
            if (!v7) {
                ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
                return;
            }
        } else {
            local_25a = 0;
        }
    }
    v8 = a6;
    *(ptr_u *)local_240 = &local_25a;
    *(ptr_u *)&local_240[8] = &local_259;
    *(ptr_u *)&local_240[16] = local_1f8;
    *(ptr_u *)&local_240[24] = &local_250;
    *(ptr_u *)&local_240[32] = &a5;
    *(ptr_u *)&local_240[40] = a1;
    *(ptr_u *)&local_240[48] = &local_248;
    *(uint64_u *)&local_240[56] = a3;
    *(uint64_u *)&local_240[64] = v8;
    if ((uint8_t)sub_144d9db40(v5) != 0) {
        sub_143362cc0(v5, ((struct s_143362e30_0 *)(local_240)));
        ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
        return;
    }
    v9 = (struct s_141421290_37 *)v2->f0x10_64;
    v10 = v9->f0x8_32;
    if (v10 < 3) {
        ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
        return;
    }
    v11 = (void *)v9->f0x18_64;
    v12 = (uint64_t)((v10 / 3) << 1) * 3;
    v13 = 0;
    for (;;) {
        v14 = ((char *)(v11)) + v13;
        *(uint32_u *)local_258 = *(uint32_u *)v14;
        *(uint16_u *)&local_258[4] = *(uint16_u *)(((char *)(v14)) + 4);
        sub_143362e30(((struct s_143362e30_0 *)(local_240)), ((struct s_1407f0320_2 *)(local_258)));
        v13 = v13 + 6;
        if (v12 == v13) {
            ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
            return;
        }
    }
}

void sub_141421430(uint32_t a1)
{
    uint64_t v1, v2, v3, v5, v6, v9, v12;
    uint32_t v4, v7, v8, v11;
    void *v10;

    v1 = sub_141add160(9);
    v2 = sub_144d9f3c0((uint8_t)v1);
    v3 = a1 + (uint64_t)g_148758558;
    v4 = (uint32_t)v2 >> 3;
    v5 = sub_144d9f3c0(*(uint8_t *)v3);
    v6 = a1 + 25;
    v7 = v4 - ((uint32_t)v5 >> 3);
    v8 = *(uint32_u *)g_148758574;
    *(uint32_u *)g_148758574 = (v8 & 0xfffffc03) | ((uint32_t)(v8 + ((uint64_t)v7 << 2)) & 0x3fc);
    v9 = v6 + 1;
    *(uint8_t *)v3 = v1;
    v10 = ((char *)((void *)g_14875843c)) + (v6 << 2);
    v11 = v9;
    for (;;) {
        *(uint32_u *)v10 = *(uint32_u *)v10 + v7;
        v9 = v9 + 1;
        if (v11 != 52) {
            v10 = ((char *)(v10)) + 4;
            v11 = v9;
        } else {
            break;
        }
    }
    v12 = 0xffffffffffffffcc;
    do {
        if (*(uint8_t *)(g_148758574 + v12) != 0) {
            *(uint8_t *)(g_148758540 + v12) = (uint8_t)(*(uint32_u *)g_148758574 >> 2);
        }
        v12 = v12 + 1;
    } while (v12 != 0);
    return;
}
