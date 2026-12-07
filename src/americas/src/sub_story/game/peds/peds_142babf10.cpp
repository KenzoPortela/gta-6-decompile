#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_1407647c0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/network/network_1412dc950.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f50.h"
#include "americas/src/sub_story/game/physics/physics_141c71b90.h"
#include "americas/src/sub_story/game/task/ai_141cfb240.h"
#include "americas/src/sub_story/game/task/ai_141cfb4f0.h"
#include "americas/src/sub_story/game/task/ai_141cfbbf0.h"
#include "americas/src/sub_story/game/physics/physics_141e05f60.h"
#include "americas/src/sub_story/game/animation/animation_141fca700.h"
#include "americas/src/sub_story/game/animation/animation_141fca760.h"
#include "americas/src/sub_story/game/peds/peds_141fca7c0.h"
#include "americas/src/sub_story/game/peds/peds_141fca800.h"
#include "americas/src/sub_story/game/script/script_1421b6420.h"
#include "americas/src/sub_story/game/script/script_1421b6520.h"
#include "americas/src/sub_story/game/script/script_1421b6620.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/physics/physics_14556e270.h"
#include "americas/src/sub_story/game/streaming/streaming_145728270.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1740.h"

uint64_t sub_142babf10(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1450cc2d0_0 *a4)
{
    uint64_t v1;
    struct s_142babf10_32 *v2;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((uint8_t)sub_1450cc2d0(a4, &local_28, local_20) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142babf10_32 *)local_28;
        v1 = sub_142bad2d0(a1, a2, a3, ((void *)(v2->f0x1b8_64)), v2->f0x1c0_32);
    }
    return v1;
}

uint64_t sub_142babf70(uint32_t a1, uint32_t a2, struct s_1450cc2d0_0 *a3)
{
    uint8_t local_20[8];
    uint8_t local_18[8];

    if ((uint8_t)sub_1450cc2d0(a3, local_18, local_20) == 0) {
        return 0;
    }
    return sub_142bac900(a1, a2);
}

uint64_t sub_142babfb0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1450cc2d0_0 *a4)
{
    uint8_t local_28[8];
    uint8_t local_20[8];

    if ((uint8_t)sub_1450cc2d0(a4, local_20, local_28) == 0) {
        return 0;
    }
    return sub_142bac170(a1, a2, a3);
}

void sub_142bac000(uint64_t a1, void *a2)
{
    sub_140018ce0(a2); return;
}

uint64_t sub_142bac010(uint64_t a1, uint64_t a2)
{
    return ((uint64_t)(sub_1401379f0(a2)));
}

uint64_t sub_142bac020(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v3, v6, v8, v9, v12, v14, v15, v16, v19, v20, v21;
    uint64_t v2, v4, v5, v17, v18;
    uint128_t v7, v11;
    void *v10, *v13;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = ((uint64_t)a3 << 32) | a4;
        v3 = a1 - 1;
        v4 = ((a3 >> 1) ^ v2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = ((char *)(a2)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_142bac0c2;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v17 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v18 = *(uint64_u *)(((char *)(a2)) + (v17 + 16) + 8);
                        } else {
                            v18 = 0;
                        }
                        return v18;
                    }
                    v19 = (uint32_t)a1 << 4;
                    if (__builtin_expect(!!(v16 == v19), 1)) {
                        v1 = v16;
                        v17 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v18 = *(uint64_u *)(((char *)(a2)) + (v17 + 16) + 8);
                        } else {
                            v18 = 0;
                        }
                        return v18;
                    }
                    v1 = v16;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto continue_142bac114;
                        v17 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v18 = *(uint64_u *)(((char *)(a2)) + (v17 + 16) + 8);
                        } else {
                            v18 = 0;
                        }
                        return v18;
                    continue_142bac114:
                        v20 = v1 + 1;
                        v1 = v20;
                    } while (v19 != v1);
                    v1 = v19;
                    v17 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                    if (v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                        v18 = *(uint64_u *)(((char *)(a2)) + (v17 + 16) + 8);
                    } else {
                        v18 = 0;
                    }
                    return v18;
                continue_142bac0c2:
                    v21 = (v14 - 1) & v14;
                    v14 = v21;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v17 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
    if (v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v18 = *(uint64_u *)(((char *)(a2)) + (v17 + 16) + 8);
    } else {
        v18 = 0;
    }
    return v18;
}

uint64_t sub_142bac170(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_18[5];

    if (__builtin_expect(!!(a1 != 0), 0)) {
        return 0;
    }
    if (((a3 == 0) | (a2 == 0)) != 0) {
        return 0;
    }
    *(uint32_u *)local_18 = 0;
    *(uint8_t *)&local_18[4] = 0;
    sub_142bac1f0(((struct s_1400554e0_0 *)(local_18)), a2);
    if (*(uint32_u *)local_18 != 0) {
        if ((uint8_t)sub_142bac230(((struct s_1400554e0_0 *)(local_18))) != 0) {
            v1 = sub_142bac290(((struct s_1400554e0_0 *)(local_18)), a3);
            sub_142bac260(((struct s_1400554e0_0 *)(local_18)));
            if (v1 != 0) {
                return v1;
            }
            return 0;
        }
    }
    sub_142bac260(((struct s_1400554e0_0 *)(local_18)));
    return 0;
}

int32_t sub_142bac1f0(struct s_142bac1f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x0_32;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (v1 != 0) {
        sub_142bac260(a1);
    }
    v2 = sub_142bac5d0(a2);
    if ((uint8_t)v2 != 0) {
        a1->f0x0_32 = a2;
        a1->f0x4_8 = 1;
    }
    return v2;
}

int32_t sub_142bac230(struct s_142bac230_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x4_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a1->f0x0_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_142bac580(v2);
            a1->f0x4_8 = v1;
        }
    }
    return v1;
}

void sub_142bac260(struct s_142bac260_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        sub_142bac3a0(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}

uint64_t sub_142bac290(struct s_142bac290_0 *a1, uint32_t a2)
{
    struct s_142bac290_32 *v1;
    uint32_t v2;
    struct s_142bac290_33 *v3;

    if (a1->f0x0_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_142bac230(a1) == 0) {
        return 0;
    }
    v1 = (struct s_142bac290_32 *)sub_142bac300(a1->f0x0_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_142bac290_33 *)(*(ptr_u *)(v1->f0x48_64 + ((uint64_t)(a2 % v2) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_142bac290_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return v3->f0x8_64;
}

void *sub_142bac300(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4, *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_148004768 + ((uint64_t)(a1 % *(uint32_u *)&g_148004770) << 2));
    if (v1 == -1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148004758;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return NULL;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = ((*(uint32_u *)&g_1480046e4 & 0x3f) << 22) | v7;
            if (__builtin_expect(!!((uint8_t)sub_145cf1740(v8) != 0), 0)) {
                v9 = *(ptr_u *)sub_145728270(((struct class_14655a830 *)(&g_1480046d8)), v8);
                return v9;
            }
        }
    }
    return NULL;
}

void sub_142bac3a0(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_142bac3a0_32 *v2;
    uint16_t v4;
    void *v5, *v7, *v11;
    uint64_t v6, v8, v10;
    v256_t v9, v12, v13, v15;
    uint128_t v14;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abcdc08;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142bac3a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdc00 + ((uint64_t)(a1 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a1) goto continue_142bac3e5;
        if (v2->f0x8_32 == 0) break;
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 != 1) break;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc60)));
        v4 = *(uint16_u *)&g_14abcdc58;
        v5 = *(ptr_u *)&g_14abcdc50;
        if (v4 != *(uint16_u *)&g_14abcdc5a) {
            v6 = v4;
            v7 = v5;
        } else {
            v8 = (uint64_t)v4 << 2;
            v7 = (void *)sub_144d9c140(4, v8 + 1024);
            memcpy(v7, v5, v8);
            v9 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
            v10 = 256;
            do {
                v11 = ((char *)(v7)) + v8;
                v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v9, v9));
                v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v8,   v7,   0.0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
                v8 = v8 + 32;
                v10 = v10 - 8;
            } while (v10 != 0);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint16_u *)&g_14abcdc5a = v4 + 256;
            *(ptr_u *)&g_14abcdc50 = v7;
            v6 = *(uint16_u *)&g_14abcdc58;
        }
        *(uint16_u *)&g_14abcdc58 = v6 + 1;
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 2)) = a1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc60))); return;
    continue_142bac3e5:
        v2 = (struct s_142bac3a0_32 *)v2->f0x10_64;
    }
    return;
}

int32_t sub_142bac580(uint32_t a1)
{
    uint32_t v1;
    struct s_142bac580_32 *v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abcdc08;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_142bac580_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdc00 + ((uint64_t)(a1 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_142bac580_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_32 != a1) continue;
        if (v2->f0x8_32 == 0) break;
        return sub_144e7ac10(((char *)((void *)v2)) + 4);
    }
    return 0;
}

int8_t sub_142bac5d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v13, v14, v15;
    void *v2, *v4;
    struct s_142bac5d0_32 *v9;
    struct s_142bac5d0_33 *v12;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_1c;

    local_2c = a1;
    v1 = *(uint32_u *)(*(uint64_u *)&g_148004768 + ((uint64_t)(a1 % *(uint32_u *)&g_148004770) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148004758;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_142bac60d;
        v5 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = ((*(uint32_u *)&g_1480046e4 & 0x3f) << 22) | v6;
        sub_144d9edb0(*(uint32_u *)&g_1480046e0, &local_20, v7);
        sub_144e701f0(local_28, local_20);
        if (*(uint16_u *)local_28 == 0xffff) break;
        if ((uint8_t)sub_145cf1740(v7) == 0) break;
        v8 = *(uint32_u *)&g_14abcdc08;
        if (v8 != 0) {
            v9 = ((struct s_142bac5d0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdc00 + ((uint64_t)(a1 % v8) << 3))));
            for (; v9 != NULL; v9 = ((struct s_142bac5d0_32 *)(v9->f0x10_64))) {
                if (v9->f0x0_32 == a1) {
                    v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
                    return 1;
                }
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc30)));
        v11 = *(uint32_u *)&g_14abcdc08;
        if (v11 != 0) {
            v12 = ((struct s_142bac5d0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdc00 + ((uint64_t)(a1 % v11) << 3))));
            for (; v12 != NULL; v12 = ((struct s_142bac5d0_33 *)(v12->f0x10_64))) {
                if (v12->f0x0_32 == a1) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcdc30,   &v9);
                    return 1;
                }
            }
        }
        v14 = *(uint32_u *)&g_1480046e4;
        *(uint64_u *)local_28 = 0x10fffffff;
        sub_1451d0a60(&local_1c, v7, v14);
        sub_144fefc40(local_28, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 16);
        sub_142bac750(&local_2c, ((struct s_140001550_33 *)(local_28)));
        sub_144fefc30(local_28);
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcdc30,   &v9);
        return 1;
    continue_142bac60d:
        v15 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v15 == -1) break;
        v3 = v15;
    }
    return 0;
}

void *sub_142bac750(void *a1, struct s_142bac750_1 *a2)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v20;
    struct s_142bac750_32 *v12, *v13;
    struct s_142bac750_33 *v16;
    struct s_142bac750_34 *v18;

    v1 = *(uint32_u *)&g_14abcdc08;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_14abcdc08 = v2;
        *(uint64_u *)&g_14abcdc00 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_14abcdc00 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_14abcdc20 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_14abcdc20 == 0;
    }
    v6 = *(uint32_u *)&g_14abcdc10 + 1;
    *(uint32_u *)&g_14abcdc10 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_14abcdc00;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_14abcdc00;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_142bac750_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_142bac750_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_14abcdc08 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = *(uint32_u *)&g_14abcdc08;
        }
        *(ptr_u *)&g_14abcdc00 = v7;
        v4 = v15;
    }
    v16 = ((struct s_142bac750_33 *)(*(ptr_u *)&g_14abcdc18));
    v17 = *(uint32_u *)a1 % v4;
    if (v16 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_142bac750_34 *)v16->f0x10_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = *(uint64_u *)(((char *)(v7)) + (v17 << 3));
        v16->f0x10_64 = v18->f0x0_64;
        v16->f0x8_32 = v16->f0x8_32 + 1;
        v18->f0x0_32 = *(uint32_u *)a1;
        sub_1454b5ec0(((char *)((void *)v18)) + 4, a2);
        v18->f0x8_32 = a2->f0x4_32;
        v18->f0x10_64 = v19;
    }
    v20 = *(ptr_u *)&g_14abcdc00;
    *(ptr_u *)(((char *)(v20)) + (v17 << 3)) = v18;
    return v20;
}

uint64_t sub_142bac900(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[5];

    if (((a2 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    *(uint32_u *)local_18 = 0;
    *(uint8_t *)&local_18[4] = 0;
    sub_142bac980(((struct s_1400554e0_0 *)(local_18)), a1);
    if (*(uint32_u *)local_18 != 0) {
        if ((uint8_t)sub_141c71b90(((struct s_1400554e0_0 *)(local_18))) != 0) {
            v1 = sub_142bac9c0(((struct s_1400554e0_0 *)(local_18)), a2);
            sub_14150de40(((struct s_1400554e0_0 *)(local_18)));
            if (v1 != 0) {
                return v1;
            }
            return 0;
        }
    }
    sub_14150de40(((struct s_1400554e0_0 *)(local_18)));
    return 0;
}

int32_t sub_142bac980(struct s_142bac980_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x0_32;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (v1 != 0) {
        sub_14150de40(a1);
    }
    v2 = sub_142bacaf0(a2);
    if ((uint8_t)v2 != 0) {
        a1->f0x0_32 = a2;
        a1->f0x4_8 = 1;
    }
    return v2;
}

uint64_t sub_142bac9c0(struct s_142bac9c0_0 *a1, uint32_t a2)
{
    struct s_142bac9c0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6, v7;
    bool v8;
    int32_t v9, v10;

    if (a1->f0x0_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_141c71b90(a1) == 0) {
        return 0;
    }
    v1 = (struct s_142bac9c0_32 *)sub_142baca50(a1->f0x0_32);
    if (v1 == NULL) {
        return 0;
    }
    do {
        v2 = v1->f0x28_16;
        if (v2 == 0) goto continue_142baca23;
        v3 = (void *)v1->f0x20_64;
        v4 = (uint32_t)v2 - 1;
        v5 = 0;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2));
            if (v7 == a2) {
                return *(uint64_u *)(v1->f0x30_64 + ((uint64_t)v6 << 3));
            }
            v8 = v7 < a2;
            v9 = v8 ? (uint32_t)v4 : v6 - 1;
            v10 = v8 ? v6 + 1 : (uint32_t)v5;
            v4 = (uint32_t)v9;
            v5 = (uint32_t)v10;
        } while (v10 <= v9);
    continue_142baca23:
        v1 = (struct s_142bac9c0_32 *)v1->f0x10_64;
    } while (v1 != NULL);
    return 0;
}

void *sub_142baca50(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4, *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14800a0c8 + ((uint64_t)(a1 % *(uint32_u *)&g_14800a0d0) << 2));
    if (v1 == -1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14800a0b8;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return NULL;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = ((*(uint32_u *)&g_14800a044 & 0x3f) << 22) | v7;
            if ((uint8_t)sub_141fca700(v8) != 0) {
                v9 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14800a038)), v8);
                return v9;
            }
        }
    }
    return NULL;
}

int8_t sub_142bacaf0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v13, v14, v15;
    void *v2, *v4;
    struct s_142bacaf0_32 *v9;
    struct s_142bacaf0_33 *v12;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_1c;

    local_2c = a1;
    v1 = *(uint32_u *)(*(uint64_u *)&g_14800a0c8 + ((uint64_t)(a1 % *(uint32_u *)&g_14800a0d0) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14800a0b8;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_142bacb31;
        v5 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = ((*(uint32_u *)&g_14800a044 & 0x3f) << 22) | v6;
        sub_144d9edb0(*(uint32_u *)&g_14800a040, &local_20, v7);
        sub_144e701f0(local_28, local_20);
        if (*(uint16_u *)local_28 == 0xffff) break;
        if ((uint8_t)sub_141fca700(v7) == 0) break;
        v8 = *(uint32_u *)&g_14abcd9f8;
        if (v8 != 0) {
            v9 = ((struct s_142bacaf0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd9f0 + ((uint64_t)(a1 % v8) << 3))));
            for (; v9 != NULL; v9 = ((struct s_142bacaf0_32 *)(v9->f0x10_64))) {
                if (v9->f0x0_32 == a1) {
                    v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
                    return 1;
                }
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcda20)));
        v11 = *(uint32_u *)&g_14abcd9f8;
        if (v11 != 0) {
            v12 = ((struct s_142bacaf0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd9f0 + ((uint64_t)(a1 % v11) << 3))));
            for (; v12 != NULL; v12 = ((struct s_142bacaf0_33 *)(v12->f0x10_64))) {
                if (v12->f0x0_32 == a1) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcda20,   &v9);
                    return 1;
                }
            }
        }
        v14 = *(uint32_u *)&g_14800a044;
        *(uint64_u *)local_28 = 0x10fffffff;
        sub_1451d0a60(&local_1c, v7, v14);
        sub_144fefc40(local_28, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 16);
        sub_142bacc70(&local_2c, ((struct s_140001550_33 *)(local_28)));
        sub_144fefc30(local_28);
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcda20,   &v9);
        return 1;
    continue_142bacb31:
        v15 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v15 == -1) break;
        v3 = v15;
    }
    return 0;
}

void *sub_142bacc70(void *a1, struct s_142bacc70_1 *a2)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v20;
    struct s_142bacc70_32 *v12, *v13;
    struct s_142bacc70_33 *v16;
    struct s_142bacc70_34 *v18;

    v1 = *(uint32_u *)&g_14abcd9f8;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_14abcd9f8 = v2;
        *(uint64_u *)&g_14abcd9f0 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_14abcd9f0 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_14abcda10 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_14abcda10 == 0;
    }
    v6 = *(uint32_u *)&g_14abcda00 + 1;
    *(uint32_u *)&g_14abcda00 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_14abcd9f0;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_14abcd9f0;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_142bacc70_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_142bacc70_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_14abcd9f8 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = *(uint32_u *)&g_14abcd9f8;
        }
        *(ptr_u *)&g_14abcd9f0 = v7;
        v4 = v15;
    }
    v16 = ((struct s_142bacc70_33 *)(*(ptr_u *)&g_14abcda08));
    v17 = *(uint32_u *)a1 % v4;
    if (v16 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_142bacc70_34 *)v16->f0x10_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = *(uint64_u *)(((char *)(v7)) + (v17 << 3));
        v16->f0x10_64 = v18->f0x0_64;
        v16->f0x8_32 = v16->f0x8_32 + 1;
        v18->f0x0_32 = *(uint32_u *)a1;
        sub_1454b5ec0(((char *)((void *)v18)) + 4, a2);
        v18->f0x8_32 = a2->f0x4_32;
        v18->f0x10_64 = v19;
    }
    v20 = *(ptr_u *)&g_14abcd9f0;
    *(ptr_u *)(((char *)(v20)) + (v17 << 3)) = v18;
    return v20;
}

void sub_142bace20(struct s_142bace20_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == a2) {
        return;
    }
    if (v1 != 0) {
        sub_140b2ab70(a1);
    }
    if (a2 != 0) {
        if ((uint8_t)sub_142bacf90(a2) != 0) {
            a1->f0x0_32 = a2;
            a1->f0x4_8 = 1;
        }
    }
    return;
}

uint64_t sub_142bace60(struct s_142bace60_0 *a1, uint32_t a2)
{
    struct s_142bace60_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6, v7;
    bool v8;
    int32_t v9, v10;

    if (a1->f0x0_32 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1412dc950(a1) == 0) {
        return 0;
    }
    v1 = (struct s_142bace60_32 *)sub_142bacef0(a1->f0x0_32);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = v1->f0x28_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x20_64;
            v4 = (uint32_t)v2 - 1;
            v5 = 0;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2));
                if (v7 == a2) {
                    return *(uint64_u *)(v1->f0x30_64 + ((uint64_t)v6 << 3));
                }
                v8 = v7 < a2;
                v9 = v8 ? (uint32_t)v4 : v6 - 1;
                v10 = v8 ? v6 + 1 : (uint32_t)v5;
                v4 = (uint32_t)v9;
                v5 = (uint32_t)v10;
            } while (v10 <= v9);
        }
        v1 = (struct s_142bace60_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return 0;
        }
    }
}

void *sub_142bacef0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4, *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abbdfa8 + ((uint64_t)(a1 % *(uint32_u *)&g_14abbdfb0) << 2));
    if (v1 == -1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abbdf98;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return NULL;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = ((*(uint32_u *)&g_14abbdf24 & 0x3f) << 22) | v7;
            if ((uint8_t)sub_141fca760(v8) != 0) {
                v9 = *(ptr_u *)sub_144fb5500(((struct class_146306520 *)(&g_14abbdf18)), v8);
                return v9;
            }
        }
    }
    return NULL;
}

int8_t sub_142bacf90(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v13, v14, v15;
    void *v2, *v4;
    struct s_142bacf90_32 *v9;
    struct s_142bacf90_33 *v12;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_1c;

    local_2c = a1;
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abbdfa8 + ((uint64_t)(a1 % *(uint32_u *)&g_14abbdfb0) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbdf98;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_142bacfd1;
        v5 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = ((*(uint32_u *)&g_14abbdf24 & 0x3f) << 22) | v6;
        sub_144d9edb0(*(uint32_u *)&g_14abbdf20, &local_20, v7);
        sub_144e701f0(local_28, local_20);
        if (*(uint16_u *)local_28 == 0xffff) break;
        if ((uint8_t)sub_141fca760(v7) == 0) break;
        v8 = *(uint32_u *)&g_14abcd958;
        if (v8 != 0) {
            v9 = ((struct s_142bacf90_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd950 + ((uint64_t)(a1 % v8) << 3))));
            for (; v9 != NULL; v9 = ((struct s_142bacf90_32 *)(v9->f0x10_64))) {
                if (v9->f0x0_32 == a1) {
                    v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
                    return 1;
                }
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcd980)));
        v11 = *(uint32_u *)&g_14abcd958;
        if (v11 != 0) {
            v12 = ((struct s_142bacf90_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd950 + ((uint64_t)(a1 % v11) << 3))));
            for (; v12 != NULL; v12 = ((struct s_142bacf90_33 *)(v12->f0x10_64))) {
                if (v12->f0x0_32 == a1) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcd980,   &v9);
                    return 1;
                }
            }
        }
        v14 = *(uint32_u *)&g_14abbdf24;
        *(uint64_u *)local_28 = 0x10fffffff;
        sub_1451d0a60(&local_1c, v7, v14);
        sub_144fefc40(local_28, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 16);
        sub_142bad110(&local_2c, ((struct s_140001550_33 *)(local_28)));
        sub_144fefc30(local_28);
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcd980,   &v9);
        return 1;
    continue_142bacfd1:
        v15 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v15 == -1) break;
        v3 = v15;
    }
    return 0;
}

void *sub_142bad110(void *a1, struct s_142bad110_1 *a2)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v20;
    struct s_142bad110_32 *v12, *v13;
    struct s_142bad110_33 *v16;
    struct s_142bad110_34 *v18;

    v1 = *(uint32_u *)&g_14abcd958;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_14abcd958 = v2;
        *(uint64_u *)&g_14abcd950 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_14abcd950 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_14abcd970 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_14abcd970 == 0;
    }
    v6 = *(uint32_u *)&g_14abcd960 + 1;
    *(uint32_u *)&g_14abcd960 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_14abcd950;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_14abcd950;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_142bad110_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_142bad110_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_14abcd958 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = *(uint32_u *)&g_14abcd958;
        }
        *(ptr_u *)&g_14abcd950 = v7;
        v4 = v15;
    }
    v16 = ((struct s_142bad110_33 *)(*(ptr_u *)&g_14abcd968));
    v17 = *(uint32_u *)a1 % v4;
    if (v16 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_142bad110_34 *)v16->f0x10_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = *(uint64_u *)(((char *)(v7)) + (v17 << 3));
        v16->f0x10_64 = v18->f0x0_64;
        v16->f0x8_32 = v16->f0x8_32 + 1;
        v18->f0x0_32 = *(uint32_u *)a1;
        sub_1454b5ec0(((char *)((void *)v18)) + 4, a2);
        v18->f0x8_32 = a2->f0x4_32;
        v18->f0x10_64 = v19;
    }
    v20 = *(ptr_u *)&g_14abcd950;
    *(ptr_u *)(((char *)(v20)) + (v17 << 3)) = v18;
    return v20;
}

void class_14633dbd0::vf1()
{
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

uint64_t sub_142bad2d0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint64_t v1;
    struct s_142b8df70_0 *v2;
    struct s_142bad2d0_32 *v3;
    uint32_t v4, v6, v7, v9;
    struct s_142bad2d0_33 *v5;
    struct s_142bad2d0_35 *v8;
    uint8_t local_18[5];

    v1 = a2;
    if (__builtin_expect(!!(a1 == 2), 0)) {
        v2 = (struct s_142b8df70_0 *)sub_142274a20(a2);
    } else {
        if (a1 == 1) {
            *(uint32_u *)local_18 = 0;
            *(uint8_t *)&local_18[4] = 0;
            sub_142bad3d0(((struct s_1400554e0_0 *)(local_18)), a2);
            if (*(uint32_u *)local_18 == 0) {
                sub_142bad480(((struct s_1400554e0_0 *)(local_18)));
                return 0;
            }
            v3 = (struct s_142bad2d0_32 *)sub_142bad410(((struct s_1400554e0_0 *)(local_18)), a3);
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v5 = (struct s_142bad2d0_33 *)v3->f0x18_64;
                if (v5 != NULL) {
                    v6 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                }
            }
            sub_142bad480(((struct s_1400554e0_0 *)(local_18)));
            return (uint64_t)v3;
        }
        if (a1 != 0) {
            return 0;
        }
        v2 = (struct s_142b8df70_0 *)sub_142bad3a0(a4, a5, v1);
    }
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142bad2d0_32 *)sub_142b8df70(v2, a3, 1);
    if (v3 == NULL) {
        return 0;
    }
    v7 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    v8 = (struct s_142bad2d0_35 *)v3->f0x18_64;
    if (v8 == NULL) {
        return (uint64_t)v3;
    }
    v9 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
    return (uint64_t)v3;
}

uint64_t sub_142bad3a0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142bad3a0_32 *v1;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = ((struct s_142bad3a0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_142bad3a0_32 *)(v1->f0x18_64))) {
        if (v1->f0x0_32 == a3) {
            return ((uint64_t)(sub_141fca800(((struct s_140018d40_0 *)(((char *)((void *)v1)) + 8)))));
        }
    }
    return 0;
}

void sub_142bad3d0(struct s_142bad3d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == a2) {
        return;
    }
    if (v1 != 0) {
        sub_142bad480(a1);
    }
    if (a2 != 0) {
        if ((uint8_t)sub_142bad6c0(a2) != 0) {
            a1->f0x0_32 = a2;
            a1->f0x4_8 = 1;
        }
    }
    return;
}

void *sub_142bad410(struct s_142bad410_0 *a1, uint32_t a2)
{
    struct s_142bad410_32 *v1;
    uint32_t v2;
    struct s_142bad410_33 *v3;

    if (a1->f0x0_32 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    if ((uint8_t)sub_142bad690(a1) == 0) {
        return NULL;
    }
    v1 = (struct s_142bad410_32 *)sub_1415d5f50(a1->f0x0_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = ((struct s_142bad410_33 *)(*(ptr_u *)(v1->f0x48_64 + ((uint64_t)(a2 % v2) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_142bad410_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return (void *)v3->f0x8_64;
}

void sub_142bad480(struct s_142bad480_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        sub_142bad4b0(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}

void sub_142bad4b0(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_142bad4b0_32 *v2;
    uint16_t v4;
    void *v5, *v7, *v11;
    uint64_t v6, v8, v10;
    v256_t v9, v12, v13, v15;
    uint128_t v14;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abcda98;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142bad4b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcda90 + ((uint64_t)(a1 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a1) goto continue_142bad4f5;
        if (v2->f0xc_32 == 0) break;
        v3 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v3 != 1) break;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdaf0)));
        v4 = *(uint16_u *)&g_14abcdae8;
        v5 = *(ptr_u *)&g_14abcdae0;
        if (v4 != *(uint16_u *)&g_14abcdaea) {
            v6 = v4;
            v7 = v5;
        } else {
            v8 = (uint64_t)v4 << 2;
            v7 = (void *)sub_144d9c140(4, v8 + 1024);
            memcpy(v7, v5, v8);
            v9 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
            v10 = 256;
            do {
                v11 = ((char *)(v7)) + v8;
                v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v9, v9));
                v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v8,   v7,   0.0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
                v8 = v8 + 32;
                v10 = v10 - 8;
            } while (v10 != 0);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint16_u *)&g_14abcdaea = v4 + 256;
            *(ptr_u *)&g_14abcdae0 = v7;
            v6 = *(uint16_u *)&g_14abcdae8;
        }
        *(uint16_u *)&g_14abcdae8 = v6 + 1;
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 2)) = a1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdaf0))); return;
    continue_142bad4f5:
        v2 = (struct s_142bad4b0_32 *)v2->f0x10_64;
    }
    return;
}

int32_t sub_142bad690(struct s_142bad690_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x4_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a1->f0x0_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_142274b40(v2);
            a1->f0x4_8 = v1;
        }
    }
    return v1;
}

int8_t sub_142bad6c0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v13, v14, v15;
    void *v2, *v4;
    struct s_142bad6c0_32 *v9;
    struct s_142bad6c0_33 *v12;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[12];

    local_2c = a1;
    v1 = *(uint32_u *)(*(uint64_u *)&g_1493f36f8 + ((uint64_t)(a1 % *(uint32_u *)&g_1493f3700) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1493f36e8;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_142bad701;
        v5 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = ((*(uint32_u *)&g_1493f3674 & 0x3f) << 22) | v6;
        sub_144d9edb0(*(uint32_u *)&g_1493f3670, &local_28, v7);
        sub_144e701f0(local_24, local_28);
        if (*(uint16_u *)local_24 == 0xffff) break;
        if ((uint8_t)sub_140424f50(v7) == 0) break;
        v8 = *(uint32_u *)&g_14abcda98;
        if (v8 != 0) {
            v9 = ((struct s_142bad6c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcda90 + ((uint64_t)(a1 % v8) << 3))));
            for (; v9 != NULL; v9 = ((struct s_142bad6c0_32 *)(v9->f0x10_64))) {
                if (v9->f0x0_32 == a1) {
                    v10 = atomic_add32((uint64_t)&v9->f0xc_32, 1);
                    return 1;
                }
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdac0)));
        v11 = *(uint32_u *)&g_14abcda98;
        if (v11 != 0) {
            v12 = ((struct s_142bad6c0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abcda90 + ((uint64_t)(a1 % v11) << 3))));
            for (; v12 != NULL; v12 = ((struct s_142bad6c0_33 *)(v12->f0x10_64))) {
                if (v12->f0x0_32 == a1) {
                    v13 = atomic_add32((uint64_t)&v12->f0xc_32, 1);
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcdac0,   &v9);
                    return 1;
                }
            }
        }
        sub_142bad840(((struct s_1400554e0_0 *)(local_24)));
        v14 = *(uint32_u *)&g_1493f3674;
        *(uint32_u *)&local_24[8] = 1;
        sub_141fca7c0(((struct s_140088f00_0 *)(local_24)), v7, v14, (__clobbered_r9 & 0xffffffffffff0000) | 17);
        sub_142bad850(&local_2c);
        sub_142275af0(&local_2c, ((struct s_1400e8f70_37 *)(local_24)));
        sub_144fefc30(local_24);
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcdac0,   &v9);
        return 1;
    continue_142bad701:
        v15 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v15 == -1) break;
        v3 = v15;
    }
    return 0;
}

struct s_142bad840_0 *sub_142bad840(struct s_142bad840_0 *a1)
{
    a1->f0x0_32 = 0xfffffff;
    a1->f0x4_8 = 0;
    return a1;
}

void sub_142bad850(void *a1)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v16, v19, v20, v24, v25;
    uint8_t v5;
    void *v7, *v10, *v14;
    struct s_142bad850_32 *v12, *v13;
    struct s_142bad850_33 *v17;
    struct s_142bad850_34 *v18;
    struct s_142bad850_35 *v21;
    struct s_142bad850_36 *v22;
    uint16_t v23;

    v1 = *(uint32_u *)&g_147bdf568;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147bdf568 = v2;
        *(uint64_u *)&g_147bdf560 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_147bdf560 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_147bdf580 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_147bdf580 == 0;
    }
    v6 = *(uint32_u *)&g_147bdf570 + 1;
    *(uint32_u *)&g_147bdf570 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_147bdf560;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_147bdf560;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_142bad850_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_142bad850_32 *)v12->f0x18_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x18_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_147bdf568 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = *(uint32_u *)&g_147bdf568;
        }
        *(ptr_u *)&g_147bdf560 = v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a1 % v4;
    v17 = ((struct s_142bad850_33 *)(*(ptr_u *)&g_147bdf578));
    if (v17 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_142bad850_34 *)v17->f0x10_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = *(uint64_u *)(((char *)(v7)) + (v16 << 3));
        v17->f0x10_64 = v18->f0x0_64;
        v17->f0x8_32 = v17->f0x8_32 + 1;
        v18->f0x0_32 = *(uint32_u *)a1;
        *(uint128_u *)(((char *)((void *)v18)) + 8) = 0;
        v18->f0x18_64 = v19;
    }
    v20 = v16 << 3;
    *(ptr_u *)(*(uint64_u *)&g_147bdf560 + v20) = v18;
    v21 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)&g_147bdf560 + v20)));
    v22 = (struct s_142bad850_36 *)sub_142bada50(*(uint32_u *)a1);
    if (v22 == NULL) {
        return;
    }
    v23 = v22->f0x8_16;
    if (v23 != 0) {
        sub_14556e270(((struct s_142bc5470_0 *)(((char *)((void *)v21)) + 8)), v23);
        if (v22->f0x8_16 != 0) {
            v24 = 0;
            v25 = 0;
            do {
                sub_1402e3f60(((struct s_140241810_32 *)(v21->f0x10_64 + v25)), *(uint32_u *)(v22->f0x0_64 + (v24 << 2)), 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
                v24 = v24 + 1;
                v25 = v25 + 8;
            } while (v24 < v22->f0x8_16);
        }
    }
    return;
}

void *sub_142bada50(uint32_t a1)
{
    uint32_t v1;
    struct s_142bada50_32 *v2;

    v1 = *(uint32_u *)&g_14abcdb18;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_142bada50_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdb10 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_142bada50_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2->f0x8_64;
}
