#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/script/script_1400c7110.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1415003e0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd10.h"
#include "americas/src/sub_story/game/streaming/streaming_141d54ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24920.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/audio/audio_1457c2d30.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d950.h"
#include "americas/src/sub_story/game/streaming/streaming_145b24d10.h"

uint64_t sub_142b24ce0(struct s_142b24ce0_0 *a1)
{
    void *v1, *v3, *v5;
    uint32_t v2, v7, v8;
    uint64_t v4, v6;
    bool v9;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
            v5 = ((char *)(v5)) + 16;
        }
    }
    if ((uint32_t)v4 == v2) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    for (;;) {
        v6 = (uint32_t)v4;
        if (*(uint32_u *)(((char *)(v3)) + (v6 << 4)) != 0) break;
        v7 = (uint32_t)v4 + 1;
        if (v2 == v7) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        v4 = v7;
    }
    if ((uint32_t)v4 == v2) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    for (;;) {
        sub_1403db270(((void *)(*(uint64_u *)(((char *)(v3)) + (v6 << 4) + 8))));
        if ((uint32_t)v4 == v2) {
            v6 = v2;
            v8 = v2;
            goto continue_b18;
        }
        v8 = (uint32_t)v4 + 1;
        for (;;) {
            v9 = v8 == v2;
            if (v8 >= v2) {
                if (v9) break;
            } else {
                v6 = v8;
                if (*(uint32_u *)(((char *)(v3)) + (v6 << 4)) != 0) goto continue_b18;
            }
            v8 = v8 + 1;
        }
        v6 = v2;
        v8 = v2;
    continue_b18:
        if ((v6 << 4) + (uint64_t)v3 == ((uint64_t)a1->f0x0_32 << 4) + a1->f0x8_64) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        v4 = v8;
    }
}

void sub_142b24dc0(struct s_142b24dc0_0 *a1)
{
    struct s_142b24dc0_32 *v1;
    uint32_t v2, v4, v12, v14, v15;
    uint64_t v3, v7, v17;
    struct s_142b24dc0_33 *v5, *v16;
    void *v6, *v10, *v11;
    uint8_t v8;
    uint16_t v9;
    struct s_142b24dc0_34 *v13;
    uint8_t local_f8[128];
    uint8_t local_78[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff0000028a;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 650) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
    for (;;) {
        if (v5->f0x94_32 == -1) {
            a1->f0x48_8 = a1->f0x48_8 | 8;
            break;
        }
        sub_1457c2d30(((struct s_140ddc690_0 *)(local_f8)));
        v8 = (uint8_t)sub_145b24d10(v5, ((uint64_t)(local_f8)));
        if (v8 != 0) {
            v9 = *(uint16_u *)&local_f8[16];
            if (v9 != 0) {
                v10 = *(ptr_u *)&local_f8[8];
                v11 = ((char *)(v10)) + ((uint64_t)v9 << 2);
                do {
                    v12 = *(uint32_u *)v10;
                    if ((uint8_t)sub_14093e910() != 0) {
                        if ((uint8_t)sub_1433397d0(v12) != 0) goto continue_b14;
                    }
                    if (sub_14093e950(((struct s_14093e950_0 *)(a1)), v12) == 0) {
                        if (sub_142b24f80(((struct s_14093e950_0 *)(a1)), v12) == 0) break;
                    }
                continue_b14:
                    v10 = ((char *)(v10)) + 4;
                } while (v10 != v11);
            }
            v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v15 = v5->f0x94_32 + 1;
            v14 = v13->f0x4_32;
            for (;;) {
                if (v15 >= v14) break;
                v16 = (struct s_142b24dc0_33 *)(v13->f0x8_64 + (uint64_t)v15 * 192);
                if (v16->f0x90_32 == v5->f0x90_32) {
                    v5 = v16;
                    goto L_b20;
                }
                v15 = v15 + 1;
            }
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v13)) + 96));
        }
    L_b20:
        if (*(uint16_u *)&local_f8[18] == 0) goto continue_b23;
        v17 = *(uint64_u *)&local_f8[8];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    continue_b23:
        if (v8 == 0) break;
    }
    return;
}

uint64_t sub_142b24f80(struct s_142b24f80_0 *a1, uint32_t a2)
{
    uint128_t xmm7;
    struct s_142b24f80_32 *v1;
    int64_t v2, v3, v4, v5, v8, v16, v23, v28, v33, v37, v38, v41, v43, v44, v47, v52;
    bool v6, v14;
    uint32_t v7, v12, v15, v18, v19, v20, v21, v22, v24, v25, v26, v49, v51;
    void *v9, *v10, *v17, *v34, *v54;
    uint128_t v11, v31, v39;
    struct s_142b24f80_33 *v13, *v27, *v48, *v50;
    v256_t v29, v30, v32, v35, v36, v40, v42, v45, v46;
    struct s_142b24f80_34 *v53;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd5e38));
    if (__builtin_expect(!!(v1->f0xc_32 != v1->f0x10_32), 0)) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                sub_14068df40(v10);
                v11 = v_eq32x4(xmm7, xmm7);
                for (;;) {
                    v12 = a1->f0x0_32;
                    v13 = (struct s_142b24f80_33 *)a1->f0x8_64;
                    v14 = v12 == 0;
                    if (!v14) {
                        v15 = v12 - 1;
                        v16 = v15 & a2;
                        v17 = ((char *)((void *)v13)) + (v16 << 4);
                        v18 = *(uint32_u *)v17;
                        if (v18 != a2) {
                            v19 = v18;
                            while (v19 != 0) {
                                v16 = (uint32_t)(((uint64_t)v17 - (uint64_t)v13 + 16) >> 4) & v15;
                                v17 = ((char *)((void *)v13)) + (v16 << 4);
                                v20 = *(uint32_u *)v17;
                                if (v20 == a2) goto L_b49;
                                v19 = v20;
                            }
                            if (a1->f0x4_32 == v12 * 75 / 100) goto L_b17;
                            *(uint32_u *)v17 = a2;
                            a1->f0x4_32 = a1->f0x4_32 + 1;
                            v13 = (struct s_142b24f80_33 *)a1->f0x8_64;
                            v21 = (uint32_t)(((uint64_t)v17 - (uint64_t)v13) >> 4);
                            v22 = a1->f0x0_32;
                            if (v22 == v21) {
                                v23 = v21;
                                break;
                            }
                            v23 = v21;
                            do {
                                if (*(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v23 << 4)) != 0) {
                                    *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v23 << 4) + 8) = v10;
                                    return (uint64_t)v10;
                                }
                                v24 = (uint32_t)v23 + 1;
                                v23 = v24;
                            } while (v22 != v24);
                            v23 = v22;
                            break;
                        }
                        for (;;) {
                        L_b49:
                            if (v12 == (uint32_t)v16) break;
                            v23 = (uint32_t)v16;
                            if (*(uint32_u *)(((char *)((void *)v13)) + (v23 << 4)) != 0) {
                                *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v23 << 4) + 8) = v10;
                                return (uint64_t)v10;
                            }
                            v16 = (uint32_t)v16 + 1;
                        }
                        v23 = v12;
                        break;
                    }
                L_b17:
                    v25 = v12 << 1;
                    v26 = v25 < 33 ? 32 : v25;
                    v27 = (struct s_142b24f80_33 *)sub_144d9c140(8, (uint64_t)v26 << 4);
                    a1->f0x8_64 = (uint64_t)v27;
                    a1->f0x0_32 = v26;
                    v28 = ((uint64_t)v26 + 7) & 0xfffffffffffffff8;
                    v29 = zext256_64((uint64_t)v26 - 1);
                    v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
                    v31 = trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v32 = xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v33 = 0;
                    v34 = ((char *)((void *)v27)) + 112;
                    do {
                        v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
                        v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
                        v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
                        v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v11);
                        if (((uint8_t)v38 & 1) != 0) {
                            *(uint32_u *)(((char *)(v34)) - 112) = 0;
                        }
                        if (((uint8_t)(v38 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v34)) - 96) = 0;
                        }
                        v39 = v_truncsats32to16x8(zext256_128(v31));
                        v40 = concat256_128(v39, v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
                        v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v11);
                        if (((uint8_t)v41 & 1) != 0) {
                            *(uint32_u *)(((char *)(v34)) - 80) = 0;
                        }
                        if (((uint8_t)(v41 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v34)) - 64) = 0;
                        }
                        v42 = or256(v35, v256(0x7, 0x6, 0x5, 0x4));
                        v43 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
                        v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v11);
                        if (((uint8_t)(v44 >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v34)) - 48) = 0;
                        }
                        if (((uint8_t)(v44 >> 48) & 1) != 0) {
                            *(uint32_u *)(((char *)(v34)) - 32) = 0;
                        }
                        v45 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
                        v46 = concat256_128(v_truncsats32to16x8(v45), v39);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v11) >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v34)) - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v11) >> 48) & 1) != 0) {
                            *(uint32_u *)v34 = 0;
                        }
                        v33 = v33 + 8;
                        v34 = ((char *)(v34)) + 128;
                    } while (v28 != v33);
                    if (!v14) {
                        v47 = ((uint64_t)v12 << 4) + (uint64_t)v13;
                        v48 = v13;
                        do {
                            v49 = v48->f0x0_32;
                            if (v49 == 0) goto continue_b44;
                            v50 = (struct s_142b24f80_33 *)a1->f0x8_64;
                            v51 = a1->f0x0_32 - 1;
                            v52 = v51 & v49;
                            v53 = ((struct s_140057970_32 *)(((char *)((void *)v50)) + (v52 << 4)));
                            if (v53->f0x0_32 != 0) {
                                v54 = ((char *)((void *)v50)) + 16;
                                do {
                                    v52 = (uint32_t)(((v52 << 4) + (uint64_t)v54 - (uint64_t)v50) >> 4) & v51;
                                    v53 = ((struct s_140057970_32 *)(((char *)((void *)v50)) + (v52 << 4)));
                                } while (v53->f0x0_32 != 0);
                            }
                            v53->f0x0_32 = v49;
                            v53->f0x8_64 = v48->f0x8_64;
                            v48->f0x0_32 = 0;
                        continue_b44:
                            v48 = ((struct s_140057970_32 *)(((char *)((void *)v48)) + 16));
                        } while ((uint64_t)v48 != v47);
                    }
                    if (v13 != NULL) {
                        sub_144d9c130(((uint64_t)(v13)));
                    }
                }
                *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v23 << 4) + 8) = v10;
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

void sub_142b253d0(struct s_14093e950_0 *a1, struct s_142b253d0_1 *a2, uint16_t a3)
{
    uint64_t v1, v4, v5, v6;
    uint16_t v2;
    void *v3;
    uint32_t v7;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v1 = ((uint32_t)((uint64_t)a3 * 3) << 4) + (uint64_t)a2;
    do {
        v2 = a2->f0x28_16;
        if (v2 == 0) goto continue_b3;
        v3 = (void *)a2->f0x20_64;
        v4 = (uint32_t)v2 << 2;
        v5 = 0;
        for (;;) {
            v6 = sub_14093e910();
            v7 = *(uint32_u *)(((char *)(v3)) + v5);
            if ((uint8_t)v6 != 0) {
                if ((uint8_t)sub_1433397d0(v7) != 0) goto L_b10;
            }
            if (sub_14093e950(a1, v7) == 0) {
                if (sub_142b24f80(a1, v7) == 0) {
                    return;
                }
            }
        L_b10:
            v5 = v5 + 4;
            if (v4 == v5) break;
        }
    continue_b3:
        a2 = ((struct s_140080e00_33 *)(((char *)((void *)a2)) + 48));
    } while ((uint64_t)a2 != v1);
    return;
}

void sub_142b25480(struct s_142b25480_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint128_t xmm7;
    struct s_142b25480_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v23, v28, v33, v37, v38, v41, v43, v44, v47, v52;
    bool v6, v14;
    uint32_t v7, v12, v15, v18, v19, v20, v21, v22, v24, v25, v26, v49, v51;
    void *v9, *v10, *v17, *v34, *v54;
    uint128_t v11, v31, v39;
    struct s_142b25480_33 *v13, *v27, *v48, *v50;
    v256_t v29, v30, v32, v35, v36, v40, v42, v45, v46;
    struct s_142b25480_34 *v53;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd5e40));
    if (__builtin_expect(!!(v1->f0xc_32 == v1->f0x10_32), 1)) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                a4 = (uint32_t)a4;
            }
            sub_142b258e0(((struct s_140037f30_1 *)(v10)), *(uint32_u *)a3, (uint16_t)a4);
            v11 = v_eq32x4(xmm7, xmm7);
            for (;;) {
                v12 = a1->f0x10_32;
                v13 = (struct s_142b25480_33 *)a1->f0x18_64;
                v14 = v12 == 0;
                if (!v14) {
                    v15 = v12 - 1;
                    v16 = v15 & a2;
                    v17 = ((char *)((void *)v13)) + (v16 << 4);
                    v18 = *(uint32_u *)v17;
                    if (v18 != a2) {
                        v19 = v18;
                        while (v19 != 0) {
                            v16 = (uint32_t)(((uint64_t)v17 - (uint64_t)v13 + 16) >> 4) & v15;
                            v17 = ((char *)((void *)v13)) + (v16 << 4);
                            v20 = *(uint32_u *)v17;
                            if (v20 == a2) goto L_b48;
                            v19 = v20;
                        }
                        if (a1->f0x14_32 == v12 * 75 / 100) goto L_b16;
                        *(uint32_u *)v17 = a2;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v13 = (struct s_142b25480_33 *)a1->f0x18_64;
                        v21 = (uint32_t)(((uint64_t)v17 - (uint64_t)v13) >> 4);
                        v22 = a1->f0x10_32;
                        if (v22 == v21) {
                            v23 = v21;
                            break;
                        }
                        v23 = v21;
                        do {
                            if (*(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v23 << 4)) != 0) {
                                *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v23 << 4) + 8) = v10;
                                return;
                            }
                            v24 = (uint32_t)v23 + 1;
                            v23 = v24;
                        } while (v22 != v24);
                        v23 = v22;
                        break;
                    }
                    for (;;) {
                    L_b48:
                        if (v12 == (uint32_t)v16) break;
                        v23 = (uint32_t)v16;
                        if (*(uint32_u *)(((char *)((void *)v13)) + (v23 << 4)) != 0) {
                            *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v23 << 4) + 8) = v10;
                            return;
                        }
                        v16 = (uint32_t)v16 + 1;
                    }
                    v23 = v12;
                    break;
                }
            L_b16:
                v25 = v12 << 1;
                v26 = v25 < 33 ? 32 : v25;
                v27 = (struct s_142b25480_33 *)sub_144d9c140(8, (uint64_t)v26 << 4);
                a1->f0x18_64 = (uint64_t)v27;
                a1->f0x10_32 = v26;
                v28 = ((uint64_t)v26 + 7) & 0xfffffffffffffff8;
                v29 = zext256_64((uint64_t)v26 - 1);
                v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
                v31 = trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000);
                v32 = xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v33 = 0;
                v34 = ((char *)((void *)v27)) + 112;
                do {
                    v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
                    v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
                    v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
                    v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v11);
                    if (((uint8_t)v38 & 1) != 0) {
                        *(uint32_u *)(((char *)(v34)) - 112) = 0;
                    }
                    if (((uint8_t)(v38 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v34)) - 96) = 0;
                    }
                    v39 = v_truncsats32to16x8(zext256_128(v31));
                    v40 = concat256_128(v39, v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
                    v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v11);
                    if (((uint8_t)v41 & 1) != 0) {
                        *(uint32_u *)(((char *)(v34)) - 80) = 0;
                    }
                    if (((uint8_t)(v41 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v34)) - 64) = 0;
                    }
                    v42 = or256(v35, v256(0x7, 0x6, 0x5, 0x4));
                    v43 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
                    v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v11);
                    if (((uint8_t)(v44 >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v34)) - 48) = 0;
                    }
                    if (((uint8_t)(v44 >> 48) & 1) != 0) {
                        *(uint32_u *)(((char *)(v34)) - 32) = 0;
                    }
                    v45 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
                    v46 = concat256_128(v_truncsats32to16x8(v45), v39);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v11) >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v34)) - 16) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v11) >> 48) & 1) != 0) {
                        *(uint32_u *)v34 = 0;
                    }
                    v33 = v33 + 8;
                    v34 = ((char *)(v34)) + 128;
                } while (v28 != v33);
                if (!v14) {
                    v47 = ((uint64_t)v12 << 4) + (uint64_t)v13;
                    v48 = v13;
                    do {
                        v49 = v48->f0x0_32;
                        if (v49 == 0) goto continue_b43;
                        v50 = (struct s_142b25480_33 *)a1->f0x18_64;
                        v51 = a1->f0x10_32 - 1;
                        v52 = v51 & v49;
                        v53 = ((struct s_140057970_32 *)(((char *)((void *)v50)) + (v52 << 4)));
                        if (v53->f0x0_32 != 0) {
                            v54 = ((char *)((void *)v50)) + 16;
                            do {
                                v52 = (uint32_t)(((v52 << 4) + (uint64_t)v54 - (uint64_t)v50) >> 4) & v51;
                                v53 = ((struct s_140057970_32 *)(((char *)((void *)v50)) + (v52 << 4)));
                            } while (v53->f0x0_32 != 0);
                        }
                        v53->f0x0_32 = v49;
                        v53->f0x8_64 = v48->f0x8_64;
                        v48->f0x0_32 = 0;
                    continue_b43:
                        v48 = ((struct s_140057970_32 *)(((char *)((void *)v48)) + 16));
                    } while ((uint64_t)v48 != v47);
                }
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
            }
            *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v23 << 4) + 8) = v10;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_142b258e0_0 *sub_142b258e0(struct s_142b258e0_0 *a1, uint32_t a2, uint16_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_16 = a3;
    return a1;
}

int32_t sub_142b258f0(struct s_142b258f0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_142b25940(((struct s_14093e950_0 *)(a1)), a2);
    if (v1 != NULL) {
        if ((*(uint8_t *)v1 & 1) != a3) {
            sub_142b25950(v1, a3);
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_142b25960(a1->f0x48_8, a2, 1, *(uint8_t *)v1);
            return v2;
        }
    }
    return 0;
}

uint64_t sub_142b25940(struct s_14093e950_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14093e950(a1, a2)));
}

void sub_142b25950(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = (*(uint8_t *)a1 & 0xfe) | a2;
    return;
}

void sub_142b25960(uint8_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_3[3];

    *(uint8_t *)local_3 = a3;
    *(uint8_t *)&local_3[1] = a4;
    *(uint8_t *)&local_3[2] = a1 & 1;
    sub_142b25990(((struct s_142b25990_0 *)(*(uint64_u *)&g_14a922f90)), a2, ((uint64_t)(local_3)));
    return;
}

void sub_142b25990(struct s_142b25990_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;
    struct s_142b25990_32 *v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6;
    struct s_142b25990_33 *v7;
    uint8_t local_50[41];

    v1 = ((char *)((void *)a1)) + 128;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!(a1->f0x60_64 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v2 = (struct s_142b25990_32 *)a1->f0x50_64;
    *(ptr_u *)&local_50[8] = v2;
    *(ptr_u *)&local_50[16] = ((char *)((void *)a1)) + 80;
    *(uint64_u *)&local_50[24] = 0;
    *(ptr_u *)&local_50[32] = ((char *)((void *)a1)) + 80;
    *(uint8_t *)&local_50[40] = 255;
    v3 = a1->f0x68_64;
    *(uint64_u *)local_50 = v3;
    a1->f0x68_64 = (uint64_t)local_50;
    if (v2 != NULL) {
        do {
            v4 = v2->f0x0_64;
            v5 = v2->f0x8_64;
            if (v4 == 0) {
                ((fn_t)v5)(a2, a3);
            } else {
                ((fn_t)v5)(v4, a2, a3);
            }
            v6 = *(uint8_t *)&local_50[40];
            if ((v6 & 1) == 0) {
                *(uint8_t *)&local_50[40] = v6 | 1;
                v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_50[8]));
            } else {
                v7 = ((struct s_142b25990_33 *)(*(ptr_u *)&local_50[8]));
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = *(uint64_u *)&local_50[16];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v2 = NULL;
                        continue;
                    }
                    v9 = v8 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_50[16] = v9;
                    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)v9));
                } else {
                    v2 = (struct s_142b25990_32 *)v7->f0x10_64;
                }
                *(ptr_u *)&local_50[8] = v2;
            }
        } while ((uint64_t)v2 != *(uint64_u *)&local_50[24]);
        v3 = *(uint64_u *)a1->f0x68_64;
    }
    a1->f0x68_64 = v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_142b25a80(struct s_142b25a80_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint8_t v1;

    if (a3 != NULL) {
        v1 = *(uint8_t *)a3;
        sub_142b25ae0(a3, a2, (uint8_t)a4);
        if (v1 != (uint8_t)a4) {
            sub_142b25960(a1->f0x48_8, (uint32_t)a2, v1 ^ (uint8_t)a4, *(uint8_t *)a3); return;
        }
    }
    return;
}

void sub_142b25ae0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_1400c7110_0 *v1;
    void *v2;
    uint8_t local_1c[12];

    *(uint8_t *)a1 = a3;
    if ((a3 & 2) == 0) {
        return;
    }
    if (*(uint64_u *)&g_1492e0470 != 0) {
        v1 = ((struct class_14639aa60 *)(*(ptr_u *)&g_1492e0468));
        if (v1 != NULL) {
            if ((uint8_t)((struct class_14639aa60 *)(v1))->sub_1400c7110(1) != 0) {
                v2 = (void *)(*(uint64_u *)&g_1492e0470 + 240);
                sub_141a7bd10(((struct s_1401807d0_0 *)(local_1c)), a2);
                sub_145458010(((struct s_140a7bec0_0 *)(v2)), ((struct s_1401807d0_0 *)(local_1c)), 2, 0x100000001);
            }
        }
    }
    return;
}

void sub_142b25b50(void *a1, uint32_t a2)
{
    sub_142b25b60(a1, a2); return;
}

void sub_142b25b60(void *a1, uint32_t a2)
{
    struct s_142b25b60_32 *v1;
    uint32_t v2;

    v1 = (struct s_142b25b60_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2);
    if (v1 == NULL) {
        v2 = 0x188111ac;
    } else {
        v2 = v1->f0x10_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_142b25b90(struct s_142b25b90_0 *a1, uint32_t a2)
{
    void *v1, *v10;
    uint32_t v2, v4, v7, v12;
    uint64_t v3, v5, v6, v11;
    uint8_t v8, v9;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x10_32;
    if (((a2 == 0) | (v2 == 0)) != 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v4 = v2 - 1;
    v5 = a1->f0x18_64;
    v6 = v4 & a2;
    v7 = *(uint32_u *)(v5 + (v6 << 4));
    v8 = v7 != 0;
    if (__builtin_expect(!!(((v7 != a2) & v8) != 1), 0)) {
        v9 = v8;
    } else {
        v10 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v4;
            v11 = v6 << 4;
            v12 = *(uint32_u *)(v5 + v11);
            v9 = v12 != 0;
        } while (v12 != 0 && v12 != a2);
    }
    if (v9 != 0) {
        v3 = *(uint64_u *)(v5 + (v6 << 4) + 8);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

uint64_t sub_142b25c40(struct s_142b25b90_0 *a1, uint32_t a2)
{
    return sub_142b25b90(a1, a2);
}

void sub_142b25c50(uint32_t a1)
{
    struct s_142b25ca0_0 *v1;

    if (a1 == 1) {
        sub_141d54ce0(((struct s_141d54ce0_0 *)(*(uint64_u *)&g_14a922f90)));
        v1 = ((struct s_141d54ce0_0 *)(*(ptr_u *)&g_14a922f90));
        if (v1 != NULL) {
            sub_142b25ca0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
        }
        *(uint64_u *)&g_14a922f90 = 0;
    }
    return;
}

void sub_142b25ca0(struct s_142b25ca0_0 *a1)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    void *v3, *v5, *v19, *v21, *v24, *v26;
    uint32_t v4, v6, v7, v20, v22, v23, v25, v27, v28;
    struct s_142b25ca0_32 *v8, *v13, *v14;
    uint64_t v9, v18;
    bool v10;
    struct s_142b25ca0_33 *v11;
    struct s_142b25ca0_34 *v12;
    struct s_142b25ca0_35 *v15, *v16;
    struct s_142b25ca0_36 *v17;

    sub_141d54ce0(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd5e38));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd5e40));
    *(uint64_u *)&g_147bd5e38 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_147bd5e40 = 0;
    v3 = (void *)a1->f0x78_64;
    v4 = a1->f0x74_32;
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            v7 = v6 - 1;
            *(uint32_u *)v5 = 0;
            a1->f0x74_32 = v7;
            v6 = v7;
        }
        v5 = ((char *)(v5)) + 8;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    if (a1->f0x60_64 != 0) {
        for (;;) {
            v8 = (struct s_142b25ca0_32 *)a1->f0x50_64;
            if (v8 == NULL) continue;
            v9 = atomic_cas64((uint64_t)&v8->f0x20_64, (uint64_t)&a1->f0x50_64, 0);
            v10 = (uint64_t)&a1->f0x50_64 == v9;
            if (__builtin_expect(!!((uint64_t)&a1->f0x50_64 == (v10 ? (uint64_t)&a1->f0x50_64 : v9)), 0)) {
                v11 = (struct s_142b25ca0_33 *)a1->f0x68_64;
                for (; v11 != NULL; v11 = ((struct s_142b25ca0_33 *)(v11->f0x0_64))) {
                    v12 = (struct s_142b25ca0_34 *)v11->f0x8_64;
                    if ((void *)v12 == v8 && (uint64_t)v12 != v11->f0x18_64) {
                        v11->f0x8_64 = v12->f0x10_64;
                        v11->f0x28_8 = v11->f0x28_8 & 0xfe;
                    }
                }
                v13 = (struct s_142b25ca0_32 *)a1->f0x50_64;
                if (v13 == v8) {
                    a1->f0x50_64 = v13->f0x10_64;
                    v8->f0x10_64 = 0;
                    v14 = (struct s_142b25ca0_32 *)a1->f0x50_64;
                    if (v14 == NULL) {
                        a1->f0x58_64 = 0;
                    } else {
                        v14->f0x18_64 = 0;
                    }
                } else {
                    v15 = (struct s_142b25ca0_35 *)a1->f0x58_64;
                    if ((void *)v15 == v8) {
                        a1->f0x58_64 = v15->f0x18_64;
                        v8->f0x18_64 = 0;
                        v16 = (struct s_142b25ca0_35 *)a1->f0x58_64;
                        if (v16 != NULL) {
                            v16->f0x10_64 = 0;
                        }
                    } else {
                        v17 = (struct s_142b25ca0_36 *)v8->f0x10_64;
                        *(ptr_u *)(v8->f0x18_64 + 16) = v17;
                        v17->f0x18_64 = v8->f0x18_64;
                        *(uint128_u *)&v8->f0x10_64 = 0;
                    }
                }
                v18 = a1->f0x60_64 - 1;
                a1->f0x60_64 = v18;
            } else {
                v18 = a1->f0x60_64;
            }
            if (v18 == 0) break;
        }
    }
    v19 = (void *)a1->f0x18_64;
    v20 = a1->f0x14_32;
    v21 = v19;
    v22 = v20;
    while (v22 != 0) {
        if (*(uint32_u *)v21 != 0) {
            v23 = v22 - 1;
            *(uint32_u *)v21 = 0;
            a1->f0x14_32 = v23;
            v22 = v23;
        }
        v21 = ((char *)(v21)) + 16;
    }
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v24 = (void *)a1->f0x8_64;
    v25 = a1->f0x4_32;
    v26 = v24;
    v27 = v25;
    while (v27 != 0) {
        if (*(uint32_u *)v26 != 0) {
            v28 = v27 - 1;
            *(uint32_u *)v26 = 0;
            a1->f0x4_32 = v28;
            v27 = v28;
        }
        v26 = ((char *)(v26)) + 16;
    }
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int8_t sub_142b25ed0(void)
{
    sub_145b1d950(2);
    return 1;
}

uint64_t sub_142b25ef0(struct s_142b24ce0_0 *a1)
{
    return sub_142b24ce0(a1);
}

uint64_t sub_142b25f00(struct s_14093e920_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = a2;
    v1 = sub_142b258f0(((struct s_140101200_32 *)(a1)), a2, 1);
    if ((uint8_t)v1 != 0) {
        v1 = sub_14093e920(a1, a2, 128);
        if ((uint8_t)v1 != 0) {
            sub_14055aab0(((struct s_14055aab0_0 *)(((char *)((void *)a1)) + 112)), ((struct s_14055aab0_1 *)(local_28)), &local_2c);
            v1 = *(uint64_u *)local_28;
            *(uint8_t *)(v1 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4) = 1;
        }
    }
    return v1;
}

int8_t sub_142b25f60(struct s_142b25f60_0 *a1, struct s_142b25f60_1 *a2)
{
    uint8_t v1, v2, v3;
    uint64_t v4, v5, v9;
    void *v6, *v8;
    uint32_t v7;

    v1 = a1->f0x48_8 | 1;
    a1->f0x48_8 = v1;
    if (a2->f0x1d4c0_32 == 0) {
        v2 = v1;
        v3 = v2 & 0xfe;
        a1->f0x48_8 = v3;
        return v3;
    }
    v4 = 0;
    do {
        v5 = sub_14093e910();
        v6 = ((char *)((void *)a2)) + (v4 << 3);
        v7 = *(uint32_u *)v6;
        if ((uint8_t)v5 != 0) {
            if ((uint8_t)sub_1433397d0(v7) != 0) goto continue_b6;
        }
        v8 = (void *)sub_142b25940(((struct s_14093e950_0 *)(a1)), v7);
        if (v8 != NULL) {
            sub_142b25a80(a1, *(uint32_u *)v6, v8, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v6)) + 4));
        }
    continue_b6:
        v9 = a2->f0x1d4c0_32;
        v4 = v4 + 1;
    } while (v4 < v9);
    v2 = a1->f0x48_8;
    v3 = v2 & 0xfe;
    a1->f0x48_8 = v3;
    return v3;
}

int32_t sub_142b25fe0(struct s_142b25fe0_0 *a1, void *a2, struct s_142b25fe0_2 *a3)
{
    void *v1, *v8, *v10;
    uint32_t v2, v9;
    uint8_t v3, v5;
    uint64_t v4, v6, v7, v11;

    v1 = ((char *)(a2)) + 0xea60;
    v2 = *(uint32_u *)v1;
    if (v2 != a3->f0x3a98_32) {
        return v2;
    }
    v3 = a1->f0x48_8 | 1;
    a1->f0x48_8 = v3;
    if (*(uint32_u *)v1 == 0) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        v5 = (uint8_t)v4 & 0xfe;
        a1->f0x48_8 = v5;
        return (v4 & 0xffffffffffffff00) | v5;
    }
    v6 = 0;
    do {
        v7 = sub_14093e910();
        v8 = ((char *)(a2)) + (v6 << 2);
        v9 = *(uint32_u *)v8;
        if ((uint8_t)v7 != 0) {
            if ((uint8_t)sub_1433397d0(v9) != 0) goto continue_b7;
        }
        v10 = (void *)sub_142b25940(((struct s_14093e950_0 *)(a1)), v9);
        if (v10 != NULL) {
            sub_142b25a80(a1, *(uint32_u *)v8, v10, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)a3)) + v6));
        }
    continue_b7:
        v11 = *(uint32_u *)v1;
        v6 = v6 + 1;
    } while (v6 < v11);
    v4 = (v11 & 0xffffffffffffff00) | a1->f0x48_8;
    v5 = (uint8_t)v4 & 0xfe;
    a1->f0x48_8 = v5;
    return (v4 & 0xffffffffffffff00) | v5;
}

__regs_t sub_142b26080(struct s_14093e950_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint128_t xmm0;
    uint64_t v1, v3;
    uint32_t v2;
    struct s_142b26120_0 *v4;

    v1 = sub_14093e910();
    v2 = *(uint32_u *)a2;
    if ((uint8_t)v1 != 0) {
        v3 = sub_1433397d0(v2);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return __regs(  v3,   xmm0);
        }
    }
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_142b25940)(a1, v2,   &xmm0);
    if (v3 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_142b24f80)(a1, *(uint32_u *)a2,   &v3,   &xmm0);
    }
    if (a4 < 2) {
        return __regs(  v3,   xmm0);
    }
    v4 = (struct s_142b26120_0 *)sub_142b25c40(((struct s_140026830_32 *)(a1)), *(uint32_u *)a2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return __tailcall(sub_142b25480(((struct s_142b25480_0 *)(a1)), *(uint32_u *)a2, a3, (uint16_t)a4));
    }
    return __tailcall(sub_142b26120(v4, *(uint32_u *)a3, (uint16_t)a4));
}

void sub_142b26120(struct s_142b26120_0 *a1, uint32_t a2, uint16_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_16 = a3;
    return;
}

int8_t sub_142b26130(struct s_142b26130_0 *a1, struct s_142b26130_1 *a2)
{
    uint32_t v1, v3, v4, v6, v14;
    void *v2, *v9, *v13;
    uint8_t v5, v7, v8;
    uint64_t v10, v11, v12, v15;

    v1 = a1->f0x74_32;
    v2 = (void *)a1->f0x78_64;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint32_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint32_u *)v2 = 0;
            a1->f0x74_32 = v4;
            v3 = v4;
        }
        v2 = ((char *)(v2)) + 8;
    }
    v5 = a1->f0x48_8 | 1;
    a1->f0x48_8 = v5;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        v7 = v5;
        v8 = v7 & 0xfe;
        a1->f0x48_8 = v8;
        return v8;
    }
    v9 = (void *)a2->f0x8_64;
    v10 = (uint64_t)v6 << 2;
    v11 = 0;
    do {
        v12 = sub_14093e910();
        v13 = ((char *)(v9)) + v11;
        v14 = *(uint32_u *)v13;
        if ((uint8_t)v12 != 0) {
            v15 = sub_1433397d0(v14);
            if ((uint8_t)v15 != 0) goto continue_b12;
        }
        if (sub_14093e950(((struct s_14093e950_0 *)(a1)), v14) == 0) {
            sub_142b24f80(((struct s_14093e950_0 *)(a1)), *(uint32_u *)v13);
        }
        v15 = sub_142b25f00(((struct s_140001550_33 *)(a1)), *(uint32_u *)v13);
    continue_b12:
        v11 = v11 + 4;
    } while (v10 != v11);
    v7 = a1->f0x48_8;
    v8 = v7 & 0xfe;
    a1->f0x48_8 = v8;
    return v8;
}

uint64_t sub_142b261e0(uint32_t a1, void *a2, uint8_t a3, struct s_142b261e0_3 *a4)
{
    uint64_t v1, v5, v7;
    void *v2, *v10;
    uint32_t v3, v4, v9, v11;
    int32_t v6;
    int8_t v8;

    a4->f0x1d4c0_32 = 0;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return v1;
            }
            v2 = ((char *)(v2)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v1 == a1), 1)) {
        return v1;
    }
    v3 = (uint32_t)a3 * 0x3a98;
    v4 = v3 + 0x3a97;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if ((uint32_t)v5 >= v3) {
            if (v6 == 15000) {
                return v1;
            }
            v7 = ((uint64_t)(uint32_t)v1 << 4) + (uint64_t)a2;
            v8 = *(uint8_t *)*(uint64_u *)(v7 + 8);
            if (v8 >= 0) {
                v9 = v6 + 1;
                a4->f0x1d4c0_32 = v9;
                v10 = ((char *)((void *)a4)) + ((int64_t)v6 << 3);
                *(uint32_u *)v10 = *(uint32_u *)v7;
                *(uint8_t *)(((char *)(v10)) + 4) = v8;
                v6 = v9;
            }
        }
        for (;;) {
            v11 = (uint32_t)v1 + 1;
            if (__builtin_expect(!!(v11 >= a1), 0)) {
                if (v11 == a1) {
                    return v11;
                }
                v1 = v11;
            } else {
                if (*(uint32_u *)(((char *)(a2)) + ((uint64_t)v11 << 4)) != 0) break;
                v1 = v11;
            }
        }
        if ((uint32_t)v5 != v4) {
            v5 = (uint32_t)(v5 + 1);
            v1 = v11;
        } else {
            break;
        }
    }
    return v11;
}

uint32_t sub_142b26290(struct s_142b26290_0 *a1, uint8_t a2, struct s_142b26290_2 *a3, struct s_142b26290_3 *a4)
{
    uint32_t v1, v5, v6, v7, v11, v14, v16;
    void *v2, *v4;
    uint64_t v3, v13;
    struct s_142b26290_32 *v8;
    int32_t v9, v12;
    int8_t v10;
    bool v15;

    a3->f0xea60_32 = 0;
    a4->f0x3a98_32 = 0;
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return v1;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
        return v1;
    }
    v5 = (uint32_t)a2 * 0x3a98;
    v6 = v5 + 0x3a98;
    v7 = 0;
    v8 = ((struct s_1400262f0_0 *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4)));
    for (;;) {
        if (v7 >= v5) {
            v9 = a3->f0xea60_32;
            if (v9 == 15000 || a4->f0x3a98_32 == 0x3a98) {
                return v1;
            }
            v10 = *(uint8_t *)v8->f0x8_64;
            if (v10 >= 0) {
                v11 = v8->f0x0_32;
                a3->f0xea60_32 = v9 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v9 << 2)) = v11;
                v12 = a4->f0x3a98_32;
                a4->f0x3a98_32 = v12 + 1;
                *(uint8_t *)(((char *)((void *)a4)) + v12) = v10;
            }
        }
        if ((uint32_t)v3 == v1) {
            v13 = v1;
            v14 = v1;
        } else {
            v14 = (uint32_t)v3 + 1;
            for (;;) {
                v15 = v14 == v1;
                if (v14 >= v1) {
                    if (v15) break;
                } else {
                    v13 = v14;
                    if (*(uint32_u *)(((char *)(v2)) + (v13 << 4)) != 0) goto L_b19;
                }
                v14 = v14 + 1;
            }
            v13 = v1;
            v14 = v1;
        }
    L_b19:
        v8 = ((struct s_1400262f0_0 *)(((char *)(v2)) + (v13 << 4)));
        if ((uint64_t)v8 == ((uint64_t)a1->f0x0_32 << 4) + a1->f0x8_64) {
            return v1;
        }
        v16 = v7 + 1;
        if (v16 >= v6) {
            return v1;
        }
        v7 = v16;
        v3 = v14;
    }
}

void sub_142b263c0(struct s_142b263c0_0 *a1, struct s_142b263c0_1 *a2)
{
    uint32_t v1, v5, v6, v9, v10, v13;
    void *v2, *v4, *v8;
    uint64_t v3, v7, v11, v12;
    bool v14;

    a2->f0x4_32 = 0;
    v1 = a1->f0x70_32;
    v2 = (void *)a1->f0x78_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint32_u *)(((char *)(v2)) + (v3 << 3)) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    for (;;) {
        v4 = ((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3);
        if (*(uint32_u *)v4 != 0) break;
        v5 = (uint32_t)v3 + 1;
        if (v1 == v5) {
            return;
        }
        v3 = v5;
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    for (;;) {
        v6 = a2->f0x4_32;
        if (v6 > 999) {
            return;
        }
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(4, v9 << 2);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(a2->f0x8_64)), (uint64_t)v10 << 2);
            }
            v11 = a2->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
        a2->f0x4_32 = v7 + 1;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = *(uint32_u *)v4;
        if ((uint32_t)v3 == v1) {
            v12 = v1;
            v13 = v1;
            goto continue_b26;
        }
        v13 = (uint32_t)v3 + 1;
        for (;;) {
            v14 = v13 == v1;
            if (v13 >= v1) {
                if (v14) break;
            } else {
                v12 = v13;
                if (*(uint32_u *)(((char *)(v2)) + (v12 << 3)) != 0) goto continue_b26;
            }
            v13 = v13 + 1;
        }
        v12 = v1;
        v13 = v1;
    continue_b26:
        v4 = ((char *)(v2)) + (v12 << 3);
        if ((uint64_t)v4 == ((uint64_t)a1->f0x70_32 << 3) + a1->f0x78_64) {
            return;
        }
        v3 = v13;
    }
}

int8_t sub_142b26510(struct s_1415003e0_0 *a1, uint32_t a2)
{
    return sub_1415003e0(a1, a2, 0);
}

void sub_142b26520(struct s_142b26520_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v8, v10, v13, v15, v16, v19, v20, v21;
    uint64_t v2, v4, v14, v17, v18;
    void *v5, *v9, *v12;
    bool v7, v11;
    uint32_t local_34;
    uint8_t local_30[16];

    local_34 = a2;
    sub_142b258f0(((struct s_140101200_32 *)(a1)), a2, a3);
    if ((uint8_t)sub_14093e920(((struct s_140001550_33 *)(a1)), a2, 128) == 0) {
        return;
    }
    if (a3 == 0) {
        v1 = a1->f0x70_32;
        if (((a2 == 0) | (v1 == 0)) != 0) {
            return;
        }
        v2 = a1->f0x78_64;
        v3 = v1 - 1;
        v4 = v3 & a2;
        v5 = (void *)(v2 + (v4 << 3));
        v6 = *(uint32_u *)v5;
        v7 = v6 == 0;
        if (((v6 == a2) | v7) != 0) {
            if (v7) {
                return;
            }
            v8 = v3;
        } else {
            v9 = (void *)(v2 + 8);
            do {
                v4 = (uint32_t)(((uint64_t)v9 + (v4 << 3) - v2) >> 3) & v3;
                v5 = (void *)(v2 + (v4 << 3));
                v10 = *(uint32_u *)v5;
                v11 = v10 == 0;
            } while (!v11 && v10 != a2);
            if (v11) {
                return;
            }
            v8 = v3;
        }
        v12 = (void *)(v2 + ((uint64_t)(v8 & (uint32_t)(((uint64_t)v5 - v2 + 8) >> 3)) << 3));
        v13 = *(uint32_u *)v12;
        v14 = v1;
        v15 = v13;
        while (v15 != 0) {
            v16 = v14 - 1;
            v17 = (uint32_t)v14;
            v18 = v2 + ((uint64_t)(v15 & v16) << 3);
            if ((uint32_t)(((uint64_t)v5 + (((uint64_t)v5 < v18 ? v17 : 0) << 3) - v18) >> 3) >= (uint32_t)(((uint64_t)v12 + (((uint64_t)v12 >= v18 ? 0 : v17) << 3) - v18) >> 3)) {
                v19 = v16;
            } else {
                *(uint64_u *)v5 = *(uint64_u *)v12;
                v20 = a1->f0x70_32;
                v2 = a1->f0x78_64;
                v19 = v20 - 1;
                v14 = v20;
                v5 = v12;
            }
            v12 = (void *)(v2 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v2 + 8) >> 3) & v19) << 3));
            v21 = *(uint32_u *)v12;
            v15 = v21;
        }
        *(uint32_u *)v5 = 0;
        a1->f0x74_32 = a1->f0x74_32 - 1;
    } else {
        sub_14055aab0(((struct s_14055aab0_0 *)(((char *)((void *)a1)) + 112)), ((struct s_14055aab0_1 *)(local_30)), &local_34);
        *(uint8_t *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4) = a3;
    }
    return;
}
