#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140343680.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_141fcdbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143185970.h"
#include "americas/src/sub_story/game/physics/physics_1438d8100.h"
#include "americas/src/sub_story/game/physics/physics_1438d8190.h"
#include "americas/src/sub_story/game/scene/scene_143be31a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

int32_t sub_140167e60(struct s_140167e60_0 *a1, struct s_140167e60_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_140167e60_32 *v1;
    uint16_t v2, v4, v28;
    struct s_140167e60_33 *v3;
    struct s_140167e60_34 *v5;
    uint32_t v6, v9, v18, v29, v30, v42, v46, v49, v50, v51, v52;
    uint64_t v7, v13, v15, v19, v20, v23, v31, v32, v33, v34, v37, v38, v40, v41, v43, v44, v45, v53,
        v54;
    uint128_t v8, v10;
    uint8_t v11, v22, v25, v47, v55;
    void *v12, *v17, *v24;
    struct s_140167e60_36 *v14, *v26;
    struct s_140167e60_37 *v16;
    struct s_140167e60_38 *v21;
    struct s_140167e60_41 *v27;
    struct s_1438d8310_0 *v35;
    struct s_140167e60_40 *v36;
    struct s_140167e60_39 *v39;
    struct s_140167e60_42 *v48;
    uint8_t local_26d;
    uint32_t local_26c;
    uint64_t local_268;
    uint32_t local_25c;
    uint8_t local_258[32];
    uint64_t local_238;
    uint8_t local_221[89];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint8_t local_178[147];
    uint8_t local_d8[116];
    uint8_t local_60[32];

    v1 = (struct s_140167e60_32 *)a1->f0x170_64;
    sub_144ec6720();
    if (a1->f0x155_8 == 3) {
        sub_143be31a0(a1, *(uint16_u *)(a1->f0x170_64 + 1300));
    }
    v2 = a2->f0x1be_16;
    if (v2 <= 2047) {
        sub_1403375f0(v2);
        a2->f0x1be_16 = 0xffff;
    }
    v3 = (struct s_140167e60_33 *)a2->f0x170_64;
    if (v3 != NULL) {
        v4 = v3->f0x448_16;
        if (v4 <= 2047) {
            sub_1403375f0(v4);
            *(uint16_u *)(a2->f0x170_64 + 1096) = 0xffff;
        }
    }
    v5 = (struct s_140167e60_34 *)sub_144f8c2c0(a2);
    if (v5 == NULL) {
        v6 = v1->f0x4ac_32;
        v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
            sub_144ec6670();
            goto L_b42;
        }
        a2 = *(ptr_u *)v7;
        if (a2 == NULL) {
            sub_144ec6670();
            goto L_b42;
        }
        v5 = (struct s_140167e60_34 *)sub_144f8c2c0(a2);
        if (v5 == NULL) {
            sub_144ec6670();
            goto L_b42;
        }
    }
    if (((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1) {
        v8 = *(uint128_t *)((void *)a1 + 128);
        v9 = a2->f0x10_32;
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_188 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
        if ((uint8_t)sub_141fcdbd0(&local_188) == 0) {
            sub_144ec6670();
        } else {
            if (v5->f0x30_8 == 2) {
                v11 = 8;
            } else if ((uint8_t)sub_144f60190(v5->f0x9c_32) == 0) {
                v11 = 0;
            } else {
                v11 = 8;
            }
            sub_14068de80(local_178, *(uint32_u *)(v5->f0x20_64 + 92), 3);
            *(uint8_t *)&local_178[64] = 2;
            *(uint8_t *)&local_178[145] = (*(uint8_t *)&local_178[145] & 0xf7) | v11;
            v12 = (void *)sub_144e3bfa0(v5);
            v13 = ((uint64_t (*)(FD_ANYARGS))sub_144e8f430)(v12, *(uint32_u *)&g_14999edd4, 3);
            if (v13 != 0) {
                *(uint8_t *)&local_178[142] = *(uint8_t *)(v13 + 8);
                *(uint8_t *)&local_178[144] = *(uint8_t *)(v13 + 10);
                *(uint8_t *)&local_178[143] = *(uint8_t *)(v13 + 9);
            }
            v14 = (struct s_140167e60_36 *)v5->f0x20_64;
            local_26c = v9;
            local_26d = a3;
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v15 = v14->f0x60_64;
            }
            local_268 = a4;
            sub_1406933e0(&local_238, v15);
            v16 = (struct s_140167e60_37 *)sub_140694620(local_238, 0);
            if (v16 != NULL) {
                v17 = (void *)v16->f0x10_64;
                v18 = *(uint32_u *)v17;
                if (((uint8_t)v18 & 7) != 0) {
                    v19 = ((uint64_t)(v18 & 7) << 3) - 8;
                    v20 = 0;
                    do {
                        sub_140694900(local_d8, *(uint64_u *)(v17 + v20 + 4));
                        v21 = *(ptr_u *)local_d8;
                        if (v21 == NULL) {
                            v22 = 0;
                        } else {
                            v23 = sub_140879e70(a1, *(uint32_u *)v21->f0x1b0_64);
                            if ((uint8_t)sub_144e3f970(a1->f0x170_64, (uint16_t)v23) == 0) {
                                *(uint8_t *)&local_178[146] = *(uint8_t *)&local_178[146] | 2;
                                v22 = 1;
                            } else {
                                v22 = 0;
                            }
                        }
                        v24 = *(ptr_u *)&local_d8[8];
                        if (v24 != NULL) {
                            VCALL(v24, 2)(v24);
                        }
                        v25 = v22 | (v19 == v20);
                        v20 = v20 + 8;
                        v11 = v25;
                    } while (v11 != 1);
                }
            }
            v26 = (struct s_140167e60_36 *)v5->f0x20_64;
            if (v26 != NULL && (int8_t)v26->f0x9a_8 < 0) {
                *(uint8_t *)&local_178[146] = *(uint8_t *)&local_178[146] | 4;
                v27 = (struct s_140167e60_41 *)a1->f0x1a8_64;
                v28 = v27->f0x36_16;
                if (v28 == 0) {
                    v29 = 0;
                } else {
                    v29 = 0;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(a1, 129))(a1, v29)   != 0xffff) break;
                        v30 = v29 + 1;
                        if (v28 == (uint16_t)v30) goto L_b35;
                        v29 = v30;
                    }
                }
                if ((uint16_t)v29 < v28) {
                    v31 = (uint16_t)v29;
                    v32 = (uint32_t)(v31 * 5) << 4;
                    if (*(uint64_u *)(v27->f0x28_64 + v32 + 56) != 0x10000000000) {
                        v33 = (uint16_t)(v28 - 1);
                        v34 = v32 + 136;
                        for (; v33 != v31; v34 = v34 + 80) {
                            v31 = v31 + 1;
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(a1, 129))(a1, (uint32_t)v31)   != 0xffff && *(uint64_u *)(v27->f0x28_64 + v34) == 0x10000000000) {
                                *(uint8_t *)&local_178[146] = *(uint8_t *)&local_178[146] & 0xfb;
                                break;
                            }
                        }
                    } else {
                        *(uint8_t *)&local_178[146] = *(uint8_t *)&local_178[146] & 0xfb;
                    }
                }
            }
        L_b35:
            if (local_26d == 0) {
                v35 = (struct s_1438d8310_0 *)sub_140343680(local_178);
                v36 = (struct s_140167e60_40 *)local_268;
                if (v35 != NULL) {
                    sub_1438d8310(v35, a1, v5);
                    v37 = v36->f0x0_64;
                    v38 = v36->f0x8_64;
                    if (v37 == 0) {
                        ((fn_t)v38)(v37);
                    } else {
                        ((fn_t)v38)(v37);
                    }
                    sub_144ec6670();
                    return 0xffffffff;
                }
                sub_144ec6670();
            } else {
                v39 = (struct s_140167e60_39 *)local_268;
                v40 = v39->f0x0_64;
                if (v40 == 0) {
                    v41 = v39->f0x8_64;
                    v42 = local_26c;
                    if (v41 == 0) {
                        *(uint64_u *)&local_221[81] = 0;
                        *(uint128_u *)&local_221[65] = 0;
                        v43 = 0;
                        v44 = 0;
                        v45 = 0;
                    } else {
                        *(uint64_u *)((uint64_t)local_221 & 0xfffffffffffffff0) = v41;
                        *(ptr_u *)&local_221[65] = (void *)sub_1406b9e30;
                        *(ptr_u *)&local_221[73] = (void *)sub_145220e00;
                        *(uint64_u *)&local_221[81] = 0;
                        v43 = (uint64_t)sub_145220e00;
                        v44 = 0;
                        v45 = (uint64_t)sub_1406b9e30;
                    }
                } else {
                    ((fn_t)v39->f0x10_64)((uint64_t)local_221 & 0xfffffffffffffff0, v40);
                    v45 = v39->f0x8_64;
                    v42 = local_26c;
                    *(uint64_u *)&local_221[65] = v45;
                    v43 = v39->f0x10_64;
                    *(uint64_u *)&local_221[73] = v43;
                    v44 = v39->f0x18_64;
                    *(uint64_u *)&local_221[81] = v44;
                }
                v46 = a1->f0x10_32;
                v47 = v5->f0x30_8;
                v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3));
                v49 = (uint32_t)(((uint64_t)v5 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
                v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
                *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
                local_25c = v46;
                *(ptr_u *)local_258 = &local_25c;
                *(ptr_u *)&local_258[8] = (void *)sub_1438d8100;
                *(ptr_u *)&local_258[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_258[24] = (void *)sub_140004380;
                v51 = (((uint32_t)v47 & 0x1f) << 17) | v49 | ((v50 << 5) & 0xffc00000);
                if (v43 != 0) {
                    ((fn_t)v43)((uint64_t)&local_d8[15] & 0xfffffffffffffff0, (uint64_t)local_221 & 0xfffffffffffffff0, v44, v48);
                    v45 = *(uint64_u *)&local_221[65];
                    v44 = *(uint64_u *)&local_221[81];
                }
                *(uint64_u *)&local_d8[80] = v45;
                *(uint64_u *)&local_d8[88] = v43;
                *(uint64_u *)&local_d8[96] = v44;
                *(ptr_u *)local_60 = local_d8;
                *(ptr_u *)&local_60[8] = (void *)sub_1438d8190;
                *(uint32_u *)&local_d8[104] = v46;
                *(uint32_u *)&local_d8[108] = v42;
                *(uint32_u *)&local_d8[112] = v51;
                *(ptr_u *)&local_60[16] = (void *)sub_1438d82b0;
                *(ptr_u *)&local_60[24] = (void *)sub_143186e30;
                v52 = (uint32_t)sub_141276fa0(local_178, local_60, local_258, local_1c8, local_1a8);
                v53 = *(uint64_u *)&local_d8[96];
                if (v53 != 0) {
                    ((fn_t)v53)((uint64_t)&local_d8[15] & 0xfffffffffffffff0);
                }
                v54 = *(uint64_u *)&local_221[81];
                if (v54 != 0) {
                    ((fn_t)v54)((uint64_t)local_221 & 0xfffffffffffffff0);
                }
                sub_144ec6670();
                if (v52 != -1) {
                    return v52;
                }
            }
        }
    } else {
        sub_144ec6670();
    }
L_b42:
    v55 = v1->f0x518_8;
    if ((v55 & 1) != 0) {
        return 0xffffffff;
    }
    v1->f0x518_8 = v55 | 1;
    sub_145022920(v1, 1);
    *(uint32_u *)&g_149251cf4 = 1;
    return 0xffffffff;
}
