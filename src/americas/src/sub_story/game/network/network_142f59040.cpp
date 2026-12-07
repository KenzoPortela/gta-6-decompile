#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4aa0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/system/system_141d68720.h"
#include "americas/src/sub_story/game/scene/scene_141da7b20.h"
#include "americas/src/sub_story/game/animation/animation_1423d9ee0.h"
#include "americas/src/sub_story/game/network/network_1423d9f10.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/script/script_1429de990.h"
#include "americas/src/sub_story/game/script/script_1429dfaf0.h"
#include "americas/src/sub_story/game/animation/animation_1429e79d0.h"
#include "americas/src/sub_story/game/network/network_1429e7b50.h"
#include "americas/src/sub_story/game/audio/audio_1429e7c00.h"
#include "americas/src/sub_story/game/network/network_143e09fa0.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d780.h"
#include "americas/src/sub_story/game/text/text_14599a510.h"
#include "americas/src/sub_story/game/scene/scene_145b4c030.h"
#include "americas/src/sub_story/game/renderer/renderer_145b93cb0.h"

struct class_14639a458 *class_14639a458::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void sub_142f59070(struct class_14639a458 *a1, uint8_t a2)
{
    if ((a2 & 1) == 0 || a1->f0x1d5_8 != 0) {
        return;
    }
    sub_142f590a0(a1); return;
}

void sub_142f59090(struct class_14639a458 *a1)
{
    if (a1->f0x1d5_8 == 0) {
        sub_142f590a0(a1); return;
    }
    return;
}

int8_t sub_142f590a0(struct class_14639a458 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    uint8_t v4;
    uint16_t v6;
    uint8_t v7;
    uint8_t local_f8[40];
    uint8_t local_d0[16];
    uint8_t local_c0[18];
    uint8_t local_ae[134];

    a1->f0x1d6_8 = 1;
    if (__builtin_expect(!!((uint8_t)sub_14588d780(a1->f0x1d8_32) == 0), 0)) {
        v1 = sub_1409d3e70(0x6bd64b97, 0);
        v2 = *(uint64_u *)&g_1499aa308;
        v3 = ((uint32_t)(uint8_t)v1 << 13) | 0x2015c3;
        v4 = *(uint8_t *)&g_1499aa31f;
        *(uint32_u *)local_d0 = *(uint32_u *)&g_1499aa300;
        *(uint64_u *)&local_d0[8] = v2;
        if (v4 > -1) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_c0)), ((void *)(*(uint64_u *)&g_1499aa310)), *(uint16_u *)&g_1499aa318);
        } else {
            *(uint128_u *)local_c0 = *(uint128_u *)&g_1499aa310;
        }
        v5 = *(uint32_u *)&g_1499aa320;
        v6 = (uint16_t)v5 < 127 ? v5 : 127;
        memcpy(local_ae, &g_1499aa322, v6);
        *(uint8_t *)(local_f8 + v6 + 74) = 0;
        *(uint16_u *)&local_c0[16] = v6;
        a1->f0x1d8_32 = (uint32_t)sub_145b93cb0(0x2010003, ((struct s_141da7b90_1 *)(local_d0)), 0x2800, v3);
        sub_1403c9020(((struct s_140008d40_0 *)(local_c0)));
        v7 = a1->f0x1d8_32 != -1;
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_142f591b0(struct class_14639a458 *a1, void *a2)
{
    struct s_14056eb30_0 *v1;
    uint32_t v2, v5, v8, v9, v10, v11, v12, v13, v14, v15;
    struct class_1461cf360 *v3;
    void *v4;
    uint64_t v6, v7, v17;
    struct s_142f591b0_32 *v16;
    uint8_t local_174[12];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[264];

    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (__builtin_expect(!!((uint8_t)sub_14056eb30(v1, local_148, a2, ((void *)(&g_14678d1bb))) == 0), 1)) {
        return;
    }
    sub_142f59420(a1);
    sub_14599a510(((struct class_1461cf360 *)(*(uint64_u *)&g_148fdce30)), local_168);
    v2 = *(uint32_u *)local_168;
    a1->f0x1d0_32 = v2;
    if ((~v2 & 0x3fffff) == 0) {
        return;
    }
    v3 = ((struct class_1461cf360 *)(*(ptr_u *)&g_148fdce30));
    sub_1423d9f10(((void *)(v3->f0x70_64)), v3->f0x88_64, local_168, v2);
    sub_142f59600(((struct s_140003fc0_0 *)(local_158)));
    v4 = *(ptr_u *)&local_168[8];
    v5 = *(uint32_u *)&local_168[4];
    *(uint64_u *)&local_174[4] = *(uint64_u *)&local_158[8];
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        v7 = 0;
        v8 = *(uint32_u *)&g_149dd7bd0;
        v9 = *(uint32_u *)&g_149dd7bd8;
        do {
            v10 = *(uint32_u *)(((char *)(v4)) + v7);
            v11 = v10 & 0xfffffff;
            v12 = v11 == 0xfffffff ? 0xffffffff : v11;
            v13 = v12 - v8;
            if (v12 < v8 || v13 >= v9) goto continue_b9;
            sub_144da2470(v8, *(uint32_u *)&g_149dd7bd4, local_174, v10);
            v14 = *(uint32_u *)local_174 & 0x3fffff;
            v15 = *(uint32_u *)(*(uint64_u *)&local_174[4] + ((uint64_t)(v14 == 0x3fffff ? 0xffffffff : v14) << 2));
            sub_142f59a00(local_174, v15);
            if (*(uint32_u *)local_174 != 0) {
                v16 = (struct s_142f591b0_32 *)sub_142f59a40(a1, v15);
                VCALL(v16, 3)(v16);
                sub_1418363a0(((struct class_1462f1ef0 *)(v16)), v15);
                VCALL(v16, 7)(v16, 0xdb982272);
                sub_142f59ab0(a1, ((struct s_142f59ab0_1 *)(v16)));
                v8 = *(uint32_u *)&g_149dd7bd0;
                v9 = *(uint32_u *)&g_149dd7bd8;
            }
        continue_b9:
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    sub_142f59820(a1);
    sub_142f59860(a1, 0xdb982272);
    v17 = *(uint64_u *)&local_174[4];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    return;
}

int8_t sub_142f593a0(struct s_142f593a0_0 *a1, struct s_142f593a0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x10_32 == a1->f0x10_32) {
        v1 = memcmp(((char *)((void *)a2)) + 40, ((char *)((void *)a1)) + 40, 140);
        if ((uint32_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142f593e0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 1;
    } else if (a3 != 140) {
        v1 = 2;
    } else {
        memcpy(a2, ((char *)(a1)) + 40, 140);
        v1 = 0;
    }
    return v1;
}

void sub_142f59420(struct class_14639a458 *a1)
{
    int32_t v1, v4, v16;
    int64_t v2, v17;
    uint32_t v3, v6, v8, v9, v11, v12, v21;
    struct s_142f59420_32 *v5;
    bool v7;
    struct s_142f59420_33 *v10;
    void *v13, *v20;
    struct s_142f59420_34 *v14;
    uint64_t v15, v18;
    struct s_142f59420_36 *v19;
    uint8_t local_d8[40];
    uint32_t local_b0;
    uint8_t local_ac[140];

    sub_140644b10(((struct s_140005030_32 *)(local_ac)), 2);
    v1 = a1->f0x138_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((struct class_14639a470 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 56)));
            v6 = v5->f0x18_32;
            if (v6 != 0) {
                sub_142f5a150(v5);
                *(uint32_u *)(local_d8 + ((int64_t)(int32_t)v3 << 2) + 52) = v6;
                v4 = a1->f0x138_32;
                v3 = v3 + 1;
            }
            v2 = v2 + 1;
        } while (v2 < v4);
        *(uint32_u *)&local_ac[136] = v3;
        v7 = v3 == 0;
        if (__builtin_expect(!!(!v7), 1)) {
            if (v7 | ((v3 >> 31) & 1)) {
                for (;;) {
                    sub_144046c20();
                }
            }
            do {
                sub_144046c20();
                if ((int32_t)v3 < 1) continue;
                v8 = 0;
                do {
                    sub_1454bfed0(&local_b0, *(uint32_u *)(local_d8 + ((uint64_t)v8 << 2) + 52));
                    v9 = local_b0;
                    if (v9 != 0) {
                        v10 = (struct s_142f59420_33 *)sub_144f61f30(v9);
                        if (v10 == NULL) {
                            v11 = v9;
                        } else {
                            v12 = local_b0;
                            if (v10->f0x344_8 != 7) {
                                v13 = (void *)sub_144f61f30(v12);
                                VCALL(v13, 10)(v13);
                            }
                            if (v12 == 0) goto L_b19;
                            v11 = v12;
                        }
                        v14 = (struct s_142f59420_34 *)sub_144f61f30(v11);
                        if (v14 != NULL && v14->f0x344_8 != 7) {
                            if (*(uint32_u *)(((char *)(sub_144f61f30(local_b0))) + 840) != 0) {
                                v3 = *(uint32_u *)&local_ac[136];
                                goto continue_b20;
                            }
                        }
                    }
                L_b19:
                    v15 = *(int32_u *)&local_ac[136];
                    v3 = v15 - 1;
                    *(uint32_u *)&local_ac[136] = v3;
                    *(uint32_u *)(local_d8 + ((int64_t)(int32_t)v8 << 2) + 52) = *(uint32_u *)(local_d8 + (v15 << 2) + 48);
                    v8 = v8 - 1;
                continue_b20:
                    v16 = v8 + 1;
                    v8 = v16;
                } while ((int32_t)v8 < (int32_t)v3);
            } while (v3 != 0);
            sub_1429e7b50();
            v4 = a1->f0x138_32;
        }
        if (v4 >= 1) {
            v17 = 0;
            do {
                v18 = (uint64_t)a1 + (v17 << 3) + 56;
                v19 = ((struct s_140068c00_35 *)(*(ptr_u *)v18));
                v19->f0x2c_32 = v19->f0x2c_32 | 2;
                sub_142f5a520(((struct s_140096250_33 *)(v19)));
                v20 = *(ptr_u *)v18;
                VCALL(v20, 0)(v20, 0);
                sub_140093420(((void *)(a1->f0x190_64)), *(uint64_u *)v18);
                *(uint8_t *)(((char *)((void *)a1)) + v17 + 501) = 0;
                v17 = v17 + 1;
            } while (v17 < (int32_t)a1->f0x138_32);
        }
        sub_1429e7b50();
        sub_1429e0750();
        a1->f0x138_32 = 0;
    }
    v21 = a1->f0x1d0_32;
    if ((~v21 & 0x3fffff) != 0) {
        sub_1423d9ee0(((struct class_1461cf360 *)(*(uint64_u *)&g_148fdce30)), v21);
        a1->f0x1d0_32 = 0x3fffff;
    }
    sub_140644920(((struct s_140005030_32 *)(local_ac)));
    return;
}

void sub_142f59600(struct s_142f59600_0 *a1)
{
    uint32_t v1, v19, v24;
    void *v2, *v11, *v20, *v23;
    v256_t v3, v4, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v5, v6, v7, v9, v10, v21, v22;
    uint128_t v17;

    v1 = *(uint32_u *)&g_149dd7bd8;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v4 = v_eq32x8(v3, v3);
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v1;
        v5 = (uint64_t)v1 + 0x3fffffffffffffff;
        v6 = v5 & 0x3fffffffffffffff;
        v7 = v6 - ((uint32_t)v5 & 7) + 8;
        v8 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v2)) + v9;
            v9 = v9 + 32;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v4);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v4);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v2,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v10 = v10 + 8;
        } while (v7 != v10);
    }
    v19 = *(uint32_u *)&g_149dd7c50;
    a1->f0x4_32 = v1;
    if (v19 == 0) {
        return;
    }
    v21 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
    v20 = *(ptr_u *)&g_149dd7c48;
    v22 = 0;
    do {
        v23 = ((char *)(v20)) + v22;
        v24 = *(uint32_u *)v23;
        if (v24 != 0) {
            *(uint32_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)(((char *)(v23)) + 4) << 2)) = v24;
        }
        v22 = v22 + 12;
    } while (v21 != v22);
    return;
}

void sub_142f59820(struct class_14639a458 *a1)
{
    int64_t v1;
    void *v2;

    if ((int32_t)a1->f0x138_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)((void *)a1)) + (v1 << 3) + 56);
            VCALL(v2, 11)(v2);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x138_32);
    }
    return;
}

void sub_142f59860(struct class_14639a458 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v7, v9, v16;
    struct s_142f59860_32 *v4;
    int32_t v5, v6;
    void *v8, *v11, *v15;
    uint64_t v10, v12, v17, v20;
    struct s_142f59860_33 *v13, *v14;
    struct s_142f59860_34 *v18;
    struct s_142f59860_35 *v19;

    v1 = a1->f0x168_32;
    if (v1 == 0) {
        if ((int32_t)a1->f0x170_32 > 24) {
            return;
        }
        sub_141da7b20(((struct s_1407d81a0_0 *)(((char *)((void *)a1)) + 352)), 10, 1);
        v2 = a1->f0x170_32;
        v3 = a1->f0x168_32;
    } else {
        v4 = ((struct s_142f59860_32 *)(*(ptr_u *)(a1->f0x160_64 + ((uint64_t)(a2 % v1) << 3))));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = a1->f0x170_32;
            if (v5 > 24) {
                return;
            }
            v2 = v5;
            v3 = v1;
        } else {
            do {
                if (v4->f0x0_32 == a2) {
                    return;
                }
                v4 = (struct s_142f59860_32 *)v4->f0x8_64;
            } while (v4 != NULL);
            v6 = a1->f0x170_32;
            if (v6 > 24) {
                return;
            }
            if (v1 != 0) {
                v2 = v6;
                v3 = v1;
            } else {
                sub_141da7b20(((struct s_1407d81a0_0 *)(((char *)((void *)a1)) + 352)), 10, 1);
                v2 = a1->f0x170_32;
                v3 = a1->f0x168_32;
            }
        }
    }
    v7 = v2 + 1;
    a1->f0x170_32 = v7;
    if (v7 != v3 || a1->f0x180_8 == 0) {
        v8 = (void *)a1->f0x160_64;
    } else {
        v9 = (uint32_t)sub_1400f6200(v3);
        v10 = (uint64_t)v9 << 3;
        v8 = (void *)sub_144f97130((int32_t)v9 > -1 ? v10 : 0xffffffffffffffff);
        memset(v8, 0, v10);
        v11 = (void *)a1->f0x160_64;
        if (v3 != 0) {
            v12 = 0;
            do {
                v13 = ((struct s_142f59860_33 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
                while (v13 != NULL) {
                    v14 = (struct s_142f59860_33 *)v13->f0x8_64;
                    v15 = ((char *)(v8)) + ((uint64_t)(v13->f0x0_32 % v9) << 3);
                    v13->f0x8_64 = *(uint64_u *)v15;
                    *(ptr_u *)v15 = v13;
                    v13 = v14;
                }
                v12 = v12 + 1;
            } while (v12 != v3);
        }
        a1->f0x168_32 = v9;
        if (v11 == NULL) {
            v16 = v9;
        } else {
            sub_144d9c130(((uint64_t)(v11)));
            v16 = a1->f0x168_32;
        }
        a1->f0x160_64 = (uint64_t)v8;
        v3 = v16;
    }
    v17 = a2 % v3;
    v18 = (struct s_142f59860_34 *)a1->f0x178_64;
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        v19 = (struct s_142f59860_35 *)v18->f0x10_64;
        if (v19 == NULL) {
            __trap("bp");
        }
        v20 = *(uint64_u *)(((char *)(v8)) + (v17 << 3));
        v18->f0x10_64 = v19->f0x0_64;
        v18->f0x8_32 = v18->f0x8_32 + 1;
        v19->f0x0_32 = a2;
        v19->f0x4_8 = 1;
        v19->f0x8_64 = v20;
    }
    *(ptr_u *)(((char *)(v8)) + (v17 << 3)) = v19;
    return;
}

void sub_142f59a00(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0x8861b415) {
        v1 = 0x5b5eeffe;
    } else if (a2 == 0x75b96491) {
        v1 = 0x31b22b23;
    } else if (a2 != 0x634169d5) {
        v1 = 0;
    } else {
        v1 = 0xdad46ef7;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void *sub_142f59a40(struct class_14639a458 *a1, uint32_t a2)
{
    struct s_142f59a40_32 *v1;
    int32_t v2;

    v1 = (struct s_142f59a40_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(a1->f0x190_64)), 296, 4);
    if (v1 != NULL) {
        ((struct class_14639a550 *)((struct class_14639a550 *)v1))->ctor();
        v2 = a1->f0x138_32;
        a1->f0x138_32 = v2 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 3) + 56) = v1;
        v1->f0x8_32 = v2;
        sub_1418363a0(((struct class_1462f1ef0 *)(v1)), a2);
    }
    return (void *)v1;
}

void sub_142f59ab0(struct class_14639a458 *a1, struct s_142f59ab0_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3;
    uint8_t v4, v6, v7;
    struct s_142f59ab0_32 *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x138_32;
    if (v2 < 1) {
        sub_142f59b10(a2, a1->f0x1d4_8); return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 56)));
        if ((void *)v5 == a2) {
            v6 = 0;
        } else {
            v6 = v5->f0x1c_32 == v1;
        }
        v7 = v4 | v6;
        v3 = v3 + 1;
        v4 = v7;
    } while ((uint64_t)v2 != v3);
    if ((v7 & 1) != 0) {
        a2->f0x2c_8 = a2->f0x2c_8 | 1;
        return;
    }
    sub_142f59b10(a2, a1->f0x1d4_8); return;
}

void sub_142f59b10(struct s_142f59b10_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v7, v8, v9, v10, v11, v14, v18, v20, v21, v23, v29, v31;
    uint64_t v3, v13, v17, v24, v26, v32, v34;
    void *v4, *v6, *v22, *v25, *v30, *v33;
    int32_t v12;
    uint8_t v15, v19;
    struct s_142f59b10_32 *v16;
    struct s_142f59b10_33 *v27, *v28;
    struct s_142f59b10_34 *v35;
    uint32_t local_44;

    v1 = a1->f0x1c_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_149dd7c58 + ((uint64_t)(v1 % *(uint32_u *)&g_149dd7c60) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
    } else {
        v4 = *(ptr_u *)&g_149dd7c48;
        v5 = v2;
        for (;;) {
            v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == v1) break;
            v7 = *(uint32_u *)(((char *)(v6)) + 8);
            if (v7 == -1) {
                v3 = 0x3fffff;
                goto L_b7;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(((char *)(v6)) + 4);
        if (v8 == -1) {
            v3 = 0x3fffff;
        } else {
            v3 = ((*(uint32_u *)&g_149dd7bd4 & 0x3f) << 22) | (v8 & 0x3fffff);
        }
    }
L_b7:
    sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_44, v3);
    v9 = local_44;
    a1->f0x20_32 = v9;
    v10 = v9 & 0xfffffff;
    if (v10 == 0xfffffff) {
        return;
    }
    v11 = *(uint32_u *)&g_14abcd228;
    if (v11 == 0) {
        v12 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_14abcd228 = v12;
        *(uint64_u *)&g_14abcd220 = sub_144f97130(v12 > -1 ? (uint64_t)(uint32_t)v12 << 3 : 0xffffffffffffffff);
        if (v12 != 0) {
            v13 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_14abcd220 + (v13 << 3)) = 0;
                v13 = v13 + 1;
            } while ((uint32_t)v12 != v13);
        }
        *(uint8_t *)&g_14abcd237 = 1;
        v14 = v12;
        v15 = 0;
    } else {
        v16 = ((struct s_142f59b10_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd220 + ((uint64_t)(v10 % v11) << 3))));
        v17 = __clobbered_r8;
        while (v16 != NULL) {
            v18 = v16->f0x0_32 & 0xfffffff;
            v19 = v18 != 0xfffffff;
            v17 = (v17 & 0xffffffffffffff00) | v19;
            if (((v18 == v10) & v19) != 0) {
                v20 = v9;
                goto L_b32;
            }
            v16 = (struct s_142f59b10_32 *)v16->f0x8_64;
        }
        v14 = v11;
        v15 = *(uint8_t *)&g_14abcd237 == 0;
    }
    v21 = *(uint32_u *)&g_14abcd230 + 1;
    *(uint32_u *)&g_14abcd230 = v21;
    if (v21 != v14 || v15 != 0) {
        v22 = *(ptr_u *)&g_14abcd220;
    } else {
        v23 = (uint32_t)sub_1400f6200(v14);
        v24 = (uint64_t)v23 << 3;
        v22 = (void *)sub_144f97130((int32_t)v23 > -1 ? v24 : 0xffffffffffffffff);
        memset(v22, 0, v24);
        v25 = *(ptr_u *)&g_14abcd220;
        if (v14 != 0) {
            v26 = 0;
            do {
                v27 = ((struct s_142f59b10_33 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
                while (v27 != NULL) {
                    v28 = (struct s_142f59b10_33 *)v27->f0x8_64;
                    v29 = v27->f0x0_32 & 0xfffffff;
                    v30 = ((char *)(v22)) + ((uint64_t)((v29 == 0xfffffff ? 0xffffffff : v29) % v23) << 3);
                    v27->f0x8_64 = *(uint64_u *)v30;
                    *(ptr_u *)v30 = v27;
                    v27 = v28;
                }
                v26 = v26 + 1;
            } while (v26 != v14);
        }
        *(uint32_u *)&g_14abcd228 = v23;
        if (v25 == NULL) {
            v31 = v23;
        } else {
            sub_144d9c130(((uint64_t)(v25)));
            v31 = *(uint32_u *)&g_14abcd228;
        }
        *(ptr_u *)&g_14abcd220 = v22;
        v14 = v31;
    }
    v32 = (uint64_t)(v10 % v14) << 3;
    v33 = ((char *)(v22)) + v32;
    v34 = *(uint64_u *)v33;
    v35 = (struct s_142f59b10_34 *)sub_144f97130(16);
    if (v35 != NULL) {
        v35->f0x0_32 = v9;
        v35->f0x4_8 = 0;
        v35->f0x8_64 = v34;
    }
    *(ptr_u *)v33 = v35;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14abcd220 + v32) + 4) = 1;
    v20 = a1->f0x20_32;
    v17 = __clobbered_r8;
L_b32:
    sub_144fefc40(((char *)((void *)a1)) + 36, v20, (v17 & 0xffffffffffff0000) | 40);
    if (a2 != 0) {
        sub_141c82b20(0xffff); return;
    }
    return;
}

struct class_14639a550 *class_14639a550::ctor()
{
    ((struct class_14639a4e0 *)((struct class_14639a4e0 *)this))->ctor();
    this->vt = ((struct class_14639a550_vtbl *)((void *)&g_14639a550));
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->vf3();
    return this;
}

struct class_14639a4e0 *class_14639a4e0::ctor()
{
    ((struct class_14639a470 *)((struct class_14639a470 *)this))->ctor();
    this->vt = ((struct class_14639a4e0_vtbl *)((void *)&g_14639a4e0));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 48)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 64)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 80)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 96)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 112)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 128)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 144)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 160)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 176)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 192)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 208)));
    sub_142f5a500(((struct s_140070be0_0 *)(((char *)((void *)this)) + 224)));
    this->f0xf0_32 = 0;
    this->f0x114_32 = 0;
    this->vt->vf3(this);
    return this;
}

int32_t class_14639a550::vf3()
{
    uint64_t v1;

    v1 = ((struct class_14639a4e0 *)((struct class_14639a4e0 *)this))->vf3();
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    return v1;
}

int32_t class_14639a4e0::vf3()
{
    ((struct class_14639a470 *)((struct class_14639a470 *)this))->vf3();
    this->f0xf0_32 = 0;
    this->f0x114_32 = 0;
    return 0;
}

void class_14639a470::vf3()
{
    this->f0x2c_32 = this->f0x2c_32 & 4;
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    return;
}

struct class_14639a550 *class_14639a550::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14639a550_vtbl *)((void *)&g_14639a470));
    sub_144fefc30(((char *)((void *)this)) + 36);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_14639a550::vf1(struct s_140004ce0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if ((uint8_t)((struct class_14639a4e0 *)((struct class_14639a4e0 *)this))->vf1(a2, a3, a4) != 0) {
        v1 = this->f0x118_64;
        if (((v1 != 0) & (v1 > a3)) == 0) {
            v2 = this->f0x120_64;
            return (v2 >= a3) | (v2 == 0);
        }
    }
    return 0;
}

int8_t class_14639a470::vf2()
{
    uint32_t v1;
    struct s_142f59fd0_32 *v2;
    uint32_t local_c;

    sub_1454bfed0(&local_c, this->f0x18_32);
    v1 = local_c;
    if (v1 != 0) {
        v2 = (struct s_142f59fd0_32 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            return v2->f0x344_8 != 7;
        }
    }
    return 0;
}

void class_14639a550::vf4(uint64_t a2, uint64_t a3)
{
    this->f0x118_64 = a2;
    this->f0x120_64 = a3;
    return;
}

int8_t class_14639a550::vf5(uint64_t a2)
{
    return this->f0x120_64 < a2;
}

int8_t class_14639a550::vf6(uint64_t a2)
{
    return this->f0x118_64 < a2;
}

int32_t class_14639a4e0::vf7(uint32_t a2)
{
    int32_t v1;

    v1 = this->f0x114_32;
    this->f0x114_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v1 << 2) + 244) = a2;
    return v1;
}

void class_14639a470::vf8(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1, v2;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this);
    if (v1 == 0 && this->f0x18_32 != 0) {
        sub_142f5a150(this);
    }
    v2 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this, a2, a3, a4);
    if (((v2 ^ 1) | v1) == 0) {
        this->sub_142f5a200(); return;
    }
    if ((v2 | (v1 ^ 1)) == 0) {
        this->sub_142f5a2a0(); return;
    }
    return;
}

uint64_t class_14639a4e0::vf9(void *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = this->f0xf0_32;
    if (v1 == 12) {
        v2 = v1;
    } else {
        v2 = (int64_t)v1 << 4;
        this->f0xf0_32 = v1 + 1;
        *(uint128_u *)(((char *)((void *)this)) + v2 + 48) = *(uint128_u *)a2;
    }
    return v2;
}

uint64_t class_14639a4e0::vf10(uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0xf0_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}

uint64_t sub_142f5a150(struct s_142f5a150_0 *a1)
{
    struct s_1454bfed0_16 *v1;
    uint32_t v2, v6;
    uint8_t v3, v7;
    uint64_t v4;
    void *v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1454bfed0_16 *)sub_1454bfed0(&local_18, a1->f0x18_32);
    v2 = local_18;
    if (v2 == 0) {
        a1->f0x18_32 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_1454bfed0_16 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        a1->f0x18_32 = 0;
        return (uint64_t)v1;
    }
    v3 = *(uint8_t *)(((char *)((void *)v1)) + 836);
    if (__builtin_expect(!!(v3 == 7), 0)) {
        v1 = (struct s_1454bfed0_16 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        a1->f0x18_32 = 0;
        return (uint64_t)v1;
    }
    v4 = ((uint64_t)(((char *)(sub_144f61f30(local_18))) + 836));
    if (*(uint8_t *)v4 != 4 && *(uint8_t *)v4 != 5 && *(uint8_t *)v4 != 6) {
        v5 = (void *)sub_144f61f30(local_18);
        VCALL(v5, 10)(v5);
    }
    v1 = (struct s_1454bfed0_16 *)sub_1454bfed0(&local_14, a1->f0x18_32);
    v6 = local_14;
    if (v6 != 0) {
        v1 = (struct s_1454bfed0_16 *)sub_144f61f30(v6);
        if (v1 != NULL) {
            v7 = *(uint8_t *)(((char *)((void *)v1)) + 836);
            v1 = (struct s_1454bfed0_16 *)(((uint64_t)v1 & 0xffffffffffffff00) | v7);
            if (v7 != 7) {
                return (uint64_t)v1;
            }
        }
    }
    a1->f0x18_32 = 0;
    return (uint64_t)v1;
}

void class_14639a470::sub_142f5a200()
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_2c[36];

    if (this->f0x18_32 != 0) {
        return;
    }
    if ((~this->f0x20_32 & 0xfffffff) == 0) {
        return;
    }
    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)&local_2c[4] = 0;
    *(uint128_u *)&local_2c[20] = 0;
    *(uint32_u *)&local_2c[12] = 0;
    v2 = sub_1429de990(v1);
    this->f0x18_32 = v2;
    if ((uint32_t)v2 != 0) {
        sub_1454bfed0(local_2c, (uint32_t)v2);
        if ((uint8_t)sub_143e09fa0(((struct s_143e09fa0_0 *)(*(uint64_u *)(((char *)(sub_144f61f30(*(uint32_u *)local_2c))) + 624)))) != 0) {
            sub_1429e7c00();
        }
    }
    v3 = *(uint64_u *)&local_2c[20];
    if (v3 != 0) {
        sub_141626580(((void *)(v3)));
        v4 = *(uint64_u *)&local_2c[20];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

uint64_t class_14639a470::sub_142f5a2a0()
{
    struct s_1454bfed0_16 *v1;
    uint32_t v2, v4, v6, v7;
    uint8_t v3, v9;
    struct s_142f5a2a0_35 *v5;
    struct s_142f5a2a0_34 *v8;
    uint32_t local_1c;

    v1 = (struct s_1454bfed0_16 *)sub_1454bfed0(&local_1c, this->f0x18_32);
    v2 = local_1c;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        this->f0x18_32 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_1454bfed0_16 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        this->f0x18_32 = 0;
        return (uint64_t)v1;
    }
    v3 = *(uint8_t *)(((char *)((void *)v1)) + 836);
    if (__builtin_expect(!!(v3 == 7), 0)) {
        v1 = (struct s_1454bfed0_16 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        this->f0x18_32 = 0;
        return (uint64_t)v1;
    }
    v4 = this->f0x2c_32;
    if (((uint8_t)v4 & 2) != 0) {
        this->f0x2c_32 = v4 | 1;
    }
    if (*(uint32_u *)(((char *)(sub_144f61f30(v2))) + 936) == 0) {
        v5 = (struct s_142f5a2a0_35 *)sub_144f61f30(v2);
        v5->f0x3a8_32 = 1;
        v5->f0x39d_8 = 0;
        v6 = *(uint32_u *)&g_14a943788;
        this->f0x28_32 = v6;
        return v6;
    }
    v7 = *(uint32_u *)&g_14a943788 - this->f0x28_32;
    v8 = (struct s_142f5a2a0_34 *)sub_144f61f30(v2);
    if (v8->f0x344_8 != 4 && v8->f0x344_8 != 5) {
        v9 = v8->f0x344_8;
        v1 = (struct s_1454bfed0_16 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
        if (v9 != 6 && v7 < 0x7531) {
            return (uint64_t)v1;
        }
    }
    return this->sub_142f5a380();
}

uint64_t class_14639a470::sub_142f5a380()
{
    return sub_142f5a150(this);
}

int32_t class_14639a4e0::vf1(struct s_140004ce0_1 *a2, uint8_t a3, uint32_t a4)
{
    if ((uint8_t)((struct class_14639a470 *)((struct class_14639a470 *)this))->vf1(__noarg, a3, a4) == 0) {
        return 0;
    }
    return sub_142f5a410(this, ((void *)(a2->f0x0_64)), a2->f0x8_32);
}

int8_t class_14639a470::vf1(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t local_14;

    if ((this->f0x2c_8 & 1) != 0 || *(uint8_t *)&g_1498f84aa != 0) {
        v1 = 0;
    } else {
        sub_142f59a00(&local_14, this->f0x1c_32);
        v1 = local_14 == a4;
    }
    return v1;
}

int8_t sub_142f5a410(struct class_14639a4e0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v7;
    uint32_t v4, v8;
    struct s_142f5a410_33 *v5;
    uint8_t v6;
    struct s_142f5a410_32 *v9;

    v1 = a1->f0x114_32;
    v2 = (uint64_t)a1 + ((int64_t)v1 << 2) + 244;
    if (__builtin_expect(!!((a1->f0x2c_8 & 0x20) != 0), 0)) {
        if (v1 == 0) {
            return 1;
        }
        if (a3 == 0) {
            return 0;
        }
        v3 = ((char *)((void *)a1)) + 244;
        do {
            v4 = *(uint32_u *)v3;
            v5 = ((struct s_142f5a410_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(v4 % a3) << 3))));
            v6 = ((uint64_t)(v4 / a3) & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
            if (v5 == NULL) {
                return v6;
            }
            while (v4 != v5->f0x0_32) {
                v5 = (struct s_142f5a410_33 *)v5->f0x8_64;
                if (v5 == NULL) {
                    return 0;
                }
            }
            v3 = ((char *)(v3)) + 4;
        } while ((uint64_t)v3 != v2);
        return v6;
    }
    if (((a3 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v7 = ((char *)((void *)a1)) + 244;
    do {
        v8 = *(uint32_u *)v7;
        v9 = ((struct s_142f5a410_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(v8 % a3) << 3))));
        for (;;) {
            if (v9 == NULL) break;
            if (__builtin_expect(!!(v8 == v9->f0x0_32), 0)) {
                return 1;
            }
            v9 = (struct s_142f5a410_32 *)v9->f0x8_64;
        }
        v7 = ((char *)(v7)) + 4;
    } while ((uint64_t)v7 != v2);
    return 0;
}

struct class_14639a470 *class_14639a470::ctor()
{
    this->vt = ((struct class_14639a470_vtbl *)((void *)&g_14639a470));
    this->f0x8_32 = 0;
    this->f0x10_32 = 0xffffffff;
    this->f0x20_64 = 0xfffffff0fffffff;
    this->f0x2c_32 = 0;
    this->vf3();
    return this;
}

void sub_142f5a500(struct s_142f5a500_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x4_32 = (a1->f0x4_32 & 0xfffffe00) | 0x60;
    return;
}

void sub_142f5a520(struct s_142f5a520_0 *a1)
{
    uint32_t v1, v2, v5, v7;
    void *v3;
    struct s_142f5a520_32 *v4, *v6;

    sub_144fefc30(((char *)((void *)a1)) + 36);
    sub_1429e79d0(a1->f0x1c_32);
    v1 = a1->f0x20_32 & 0xfffffff;
    if (v1 == 0xfffffff) {
        a1->f0x1c_32 = 0;
        return;
    }
    v2 = *(uint32_u *)&g_14abcd228;
    if (v2 == 0) {
        a1->f0x20_32 = 0xfffffff;
    } else {
        v3 = (void *)(*(uint64_u *)&g_14abcd220 + ((uint64_t)(v1 % v2) << 3));
        v4 = ((struct s_142f5a520_32 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            a1->f0x20_32 = 0xfffffff;
        } else {
            v5 = v4->f0x0_32 & 0xfffffff;
            if (((v5 == v1) & (v5 != 0xfffffff)) == 0) {
                for (;;) {
                    v6 = (struct s_142f5a520_32 *)v4->f0x8_64;
                    if (v6 == NULL) {
                        a1->f0x20_32 = 0xfffffff;
                        a1->f0x1c_32 = 0;
                        return;
                    }
                    v7 = v6->f0x0_32 & 0xfffffff;
                    if (((v7 != v1) | (v7 == 0xfffffff)) != 0) {
                        v4 = v6;
                    } else {
                        break;
                    }
                }
                v3 = ((char *)((void *)v4)) + 8;
                v4 = v6;
            }
            *(uint64_u *)v3 = v4->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
            *(uint32_u *)&g_14abcd230 = *(uint32_u *)&g_14abcd230 - 1;
            a1->f0x20_32 = 0xfffffff;
        }
    }
    a1->f0x1c_32 = 0;
    return;
}

void class_14639a458::dtor()
{
    uint32_t v1, v3, v7, v9;
    uint64_t v2, v6, v8, v13, v14;
    struct s_142f5a5f0_32 *v4, *v5;
    struct s_142f5a5f0_33 *v10;
    struct s_142f5a5f0_34 *v11, *v12;

    this->vt = ((struct class_14639a458_vtbl *)((void *)&g_14639a458));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 448)));
    v1 = this->f0x1a0_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142f5a5f0_32 *)(*(ptr_u *)(this->f0x198_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142f5a5f0_32 *)v4->f0x48_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x1a0_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x198_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x198_64 = 0;
    this->f0x1a8_32 = 0;
    this->f0x1a0_32 = 0;
    v7 = this->f0x168_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = (struct s_142f5a5f0_33 *)this->f0x178_64;
            v11 = ((struct s_142f5a5f0_34 *)(*(ptr_u *)(this->f0x160_64 + (v8 << 3))));
            if (((v10 == NULL) | (v11 == NULL)) != 0) goto continue_b16;
            for (;;) {
                v12 = (struct s_142f5a5f0_34 *)v11->f0x8_64;
                if (v10 != NULL) {
                    v11->f0x0_64 = v10->f0x10_64;
                    v10->f0x10_64 = (uint64_t)v11;
                    v10->f0x8_32 = v10->f0x8_32 - 1;
                }
                if (v12 == NULL) break;
                v11 = v12;
                v10 = (struct s_142f5a5f0_33 *)this->f0x178_64;
            }
            v9 = this->f0x168_32;
        continue_b16:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v13 = this->f0x160_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x160_64 = 0;
    this->f0x170_32 = 0;
    this->f0x168_32 = 0;
    v14 = this->f0x158_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x15c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 332) = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3(); return;
}

void sub_142f5a750(struct class_14639a458 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x220_32 = a2;
    a1->f0x224_8 = a3;
    return;
}

void sub_142f5a760(uint32_t a1)
{
    struct class_14639a458 *v1;

    sub_142f5a7b0(((struct class_14639a458 *)(*(uint64_u *)&g_14aae3b18)), a1);
    if (a1 == 1) {
        sub_142f5a850(((struct class_14639a458 *)(*(uint64_u *)&g_14aae3b18)));
        v1 = ((struct class_14639a458 *)(*(ptr_u *)&g_14aae3b18));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_14aae3b18 = 0;
    }
    return;
}

void sub_142f5a7b0(struct class_14639a458 *a1, uint32_t a2)
{
    void *v1, *v2;

    if (a2 != 8) {
        return;
    }
    if (a1->f0x30_8 != 1) {
        return;
    }
    v1 = (void *)(*(uint64_u *)&g_14aae3b18 + 552);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)(*(uint64_u *)&g_14aae3b18 + 584);
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    sub_142f59420(a1);
    if (a1->f0x1d5_8 != 1 || a1->f0x1e8_32 != 404) {
        a1->f0x1f4_8 = 0;
        a1->f0x1d5_16 = 0;
        a1->f0x1e8_32 = 0;
    }
    a1->f0x30_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142f5a850(struct class_14639a458 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v8;
    struct s_142f5a850_32 *v4;
    struct s_142f5a850_33 *v5, *v6;
    void *v9;

    v1 = a1->f0x168_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_142f5a850_32 *)a1->f0x178_64;
            v5 = ((struct s_142f5a850_33 *)(*(ptr_u *)(a1->f0x160_64 + (v2 << 3))));
            if (((v4 == NULL) | (v5 == NULL)) != 0) goto continue_b8;
            for (;;) {
                v6 = (struct s_142f5a850_33 *)v5->f0x8_64;
                if (v4 != NULL) {
                    v5->f0x0_64 = v4->f0x10_64;
                    v4->f0x10_64 = (uint64_t)v5;
                    v4->f0x8_32 = v4->f0x8_32 - 1;
                }
                if (v6 == NULL) break;
                v5 = v6;
                v4 = (struct s_142f5a850_32 *)a1->f0x178_64;
            }
            v3 = a1->f0x168_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a1->f0x160_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x160_64 = 0;
    a1->f0x170_32 = 0;
    a1->f0x168_32 = 0;
    v8 = a1->f0x158_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x15c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 332) = 0;
    sub_1458367a0(((struct class_146187d60 *)(a1->f0x190_64)));
    v9 = (void *)sub_144fc99c0(0, 0);
    sub_140093420(v9, a1->f0x188_64);
    *(uint128_u *)&a1->f0x188_64 = 0;
    return;
}

int8_t sub_142f5a950(void)
{
    sub_145b4c060(2);
    return 1;
}

int32_t sub_142f5a970(struct class_14639a458 *a1, uint64_t a2)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_1409d3e70(0x9c1a09c6, (a2 & 0xffffffffffffff00) | 1) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x218_32;
    }
    if ((uint8_t)sub_1409d3e70(0xa1238ccd, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x21c_32;
    }
    return v1 + v2;
}

void sub_142f5a9c0(struct class_14639a458 *a1)
{
    sub_142f5a7b0(a1, 8);
    sub_141d68720(a1, 32); return;
}
