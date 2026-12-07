#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c94590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/peds/peds_143ad65a0.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14544c450.h"
#include "americas/src/sub_story/game/network/network_1455c4530.h"

int32_t sub_143c94590(uint64_t a1, struct s_143c94590_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v5, v6, v8, v18, v19, v20, v21, v23, v31;
    struct s_143c94590_32 *v3, *v17, *v24, *v26;
    v256_t v9, v10, v11, v12, v13, v14;
    uint128_t v15, v27, v28;
    void *v16, *v25, *v29;
    uint16_t v22;
    struct s_143c94590_35 *v30;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a2->f0x20_32;
    if (v1 == 3) {
        return 0;
    }
    if (v1 == 4) {
        v2 = sub_143c94a40(a1, a2, a6);
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v3 = (struct s_143c94590_32 *)a2->f0x0_64;
        if (v3 != NULL) {
            memset(v3, 0, (uint32_t)a2->f0x1c_16 << 6);
            if (a2->f0x1c_16 != 0) {
                v4 = 0;
                v5 = 42;
                do {
                    v4 = v4 + 1;
                    v6 = a2->f0x0_64 + v5;
                    *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v6 = 0;
                    *(uint16_u *)(v6 - 2) = 0xffff;
                    v5 = v5 + 64;
                } while (v4 < a2->f0x1c_16);
            }
        }
        return 2 - (uint32_t)(uint8_t)v2;
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1405ca410(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8d8, local_dd8, 1280);
    } else {
        v7 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8d8[32] = v7;
            }
            memcpy(local_8b0, local_db0, v8);
            *(uint32_u *)&local_8d8[36] = v7;
        }
        v9 = *(v256_u *)&local_db0[1024];
        v10 = *(v256_u *)&local_db0[1101];
        v11 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
        v12 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8b0[1101] = v10;
        *(v256_u *)&local_8b0[1088] = v11;
        *(v256_u *)&local_8b0[1024] = v9;
        v13 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_438 = v12;
        v14 = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_438[32] = v13;
        *(v256_u *)&local_438[64] = v14;
    }
    v15 = a5;
    v16 = (void *)(a1 & 0xfffffffffffffff0);
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = a2;
    if (a2->f0x20_32 == 3) {
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v17 = (struct s_143c94590_32 *)a2->f0x0_64;
        if (v17 == NULL) goto L_b27;
        memset(v17, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a2->f0x0_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a2->f0x1c_16);
        }
    }
    v21 = a2->f0x0_64;
    if (v21 == 0) {
    L_b27:
        sub_144ec6720();
        v22 = a2->f0x1c_16;
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_143c94590_32 *)sub_144f97130(v23);
        if (v22 != 0 && v24 != NULL) {
            v25 = (void *)v24 + v23;
            v26 = v24;
            do {
                *(v256_u *)((void *)v26 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x20_64 = 0xffffffff00000000;
                v26->f0x28_16 = 0xffff;
                v26 = (void *)v26 + 64;
            } while (v26 != v25);
        }
        a2->f0x0_64 = (uint64_t)v24;
        sub_144ec6670();
        a2->f0x24_8 = 1;
        v21 = a2->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8d8, v21, a2->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a2;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, v16, 0, 0);
    v27 = *(uint128_t *)a4;
    v28 = *(uint128_t *)a3;
    v29 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_dd8 = v28;
    local_de8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)&local_dd8[16] = v27;
    sub_1453159b0(v29, local_dd8, &local_de8);
    *(uint64_u *)&local_8b0[1104] = 0x2000001e00;
    *(uint64_u *)&local_8b0[1096] = 8324;
    *(uint64_u *)&local_8b0[1112] = 0x20000d1e00;
    *(uint32_u *)&local_2a8[568] = 384;
    v30 = *(ptr_u *)local_8d8;
    v30->f0x1f_8 = (v30->f0x1f_8 & 0xf8) | 6;
    v30->f0x8_64 = sub_1452b3730(384);
    sub_1400d0610(local_8d8, 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v31 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v31 && v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return 0;
}

void sub_143c94a10(struct s_1444560b0_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_141204aa0(a1, a2, 0x85437605, &local_18);
    return;
}

int8_t sub_143c94a40(uint64_t a1, struct s_143c94a40_1 *a2, uint8_t a3)
{
    struct s_143c94a40_32 *r13;
    void *v1, *v73, *v76, *v78;
    uint64_t v2, v9, v10, v11, v12, v15, v29, v30, v32, v35, v37, v39, v46, v50, v53, v56, v72, v74, v77;
    uint128_t v3, v6, v7, v58, v66, v67, v68, v69, v70, v71, v79, v80, v81, v85, v86, v87, v88;
    float v4, v5, v24, v25, v26, v40, v52, v82, v83, v84;
    uint32_t v8, v23, v28, v34, v54, v59, v63, v75;
    struct s_143c94a40_34 *v13;
    struct s_143c94a40_35 *v14;
    uint8_t v16, v22, v44, v45, v60;
    struct s_143c94a40_37 *v17;
    struct s_140c96df0_0 *v18;
    struct s_143c94a40_38 *v19;
    struct s_143c94a40_39 *v20;
    struct s_143c94a40_40 *v21;
    struct s_143c94a40_41 *v27;
    struct s_143c94a40_42 *v31;
    struct s_143c94a40_43 *v33;
    struct s_143c94a40_45 *v36;
    struct s_143c94a40_32 *v38, *v43, *v51, *v64;
    struct s_143c94a40_52 *v41;
    struct s_143c94a40_53 *v42, *v49;
    uint16_t v47;
    struct s_143c94a40_54 *v48;
    struct s_143c94a40_46 *v55;
    struct s_143c94a40_47 *v57;
    struct s_143c94a40_48 *v61;
    struct s_143c94a40_49 *v62;
    struct s_144e40a00_0 *v65;
    uint8_t local_179;
    uint8_t local_178[8];
    uint8_t local_170[4];
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        *(uint128_t *)local_168 = 0;
    } else {
        v2 = sub_144d9f7c0(*(uint32_u *)(v1 + 156));
        if (v2 == 0) {
            *(uint128_t *)local_168 = 0;
        } else {
            sub_144fb81a0(sub_144edcb10(v2), local_168, 1);
        }
    }
    if (a2->f0x1e_16 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)local_168;
    v4 = *(float_u *)local_168;
    v5 = *(float_u *)&local_168[4];
    local_179 = a3 ^ 1;
    v6 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_fcmp_oeq32x4(v3, v6);
    v8 = movemask32x4(v7);
    *(uint32_u *)local_170 = ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 7);
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = *(uint64_u *)(a2->f0x0_64 + v9 + 32);
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) goto continue_b40;
        v13 = *(ptr_u *)v12;
        if (v13 == NULL) goto continue_b40;
        v14 = (struct s_143c94a40_35 *)v13->f0x48_64;
        if (((v14 == NULL) | ((v13->f0x154_8 & 1) == 0)) == 0) {
            v15 = sub_144ef3fe0(v14);
            if ((uint8_t)v15 != 0) goto continue_b40;
            v16 = v14->f0x30_8;
            v17 = (struct s_143c94a40_37 *)((v15 & 0xffffffffffffff00) | v16);
            if (v16 == 3) {
                if (a3 != 0) goto continue_b40;
                break;
            }
            if (((v16 != 2) | local_179) == 0) {
                v18 = (struct s_140c96df0_0 *)sub_144f1bf10(v14->f0x9c_32);
                if (v18 != NULL) {
                    v19 = (struct s_143c94a40_38 *)((void * (*)(FD_ANYARGS))sub_140c96df0)(v18, v11,   &v7);
                    if (v19 != NULL) {
                        if (v19->f0x18_32 == 1) {
                            v20 = (struct s_143c94a40_39 *)v19->f0x0_64;
                            if ((uint8_t)sub_144da4370(((uint64_t)v20 & 0xffffffffffffff00) | v20->f0xd_8) != 0) {
                                v21 = (struct s_143c94a40_40 *)v19->f0x8_64;
                                v22 = v21->f0x18_8;
                                if ((v22 & 1) == 0) {
                                    v23 = v19->f0x58_32;
                                    if ((v23 & 0x40000) == 0) {
                                        if ((v22 & 2) != 0 && (v22 & 4) == 0 && (v23 & 0x400000) == 0) goto L_b44;
                                        v24 = v21->f0x8_f32;
                                        if (0.0f > v24) {
                                            v7 = (uint128_t)as_u32(v24);
                                            goto L_b44;
                                        }
                                        v25 = f32_min_x86(1.0f, v24);
                                        if (!(v25 > 0.99f)) {
                                            v7 = insert128(0x3f800000, as_u32(v25), 0, 32);
                                            goto L_b44;
                                        }
                                    }
                                }
                                *(uint64_u *)local_158 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)&local_158[8] = 0x7f7fffff7f7fffff;
                                *(uint64_u *)&local_158[16] = 0xff7fffffff7fffff;
                                *(uint64_u *)&local_158[24] = 0xff7fffffff7fffff;
                                sub_144f412b0(v1, local_158);
                                v26 = *(float_u *)&local_158[24] - *(float_u *)(a2->f0x0_64 + v9 + 8);
                                if (0.23f > v26) {
                                    v7 = (uint128_t)as_u32(v26);
                                    goto continue_b40;
                                }
                                v7 = (uint128_t)as_u32(v26);
                            }
                        }
                    }
                }
            L_b44:
                v27 = *(ptr_u *)&g_14abbf348;
                v28 = *(uint32_u *)(a2->f0x0_64 + v9 + 32);
                v29 = v28 >> 16;
                v30 = v27->f0x28_64 + ((uint32_t)(uint16_t)v28 << 4);
                if (*(uint16_u *)(v30 + 8) == (uint16_t)(v28 >> 16)) {
                    v31 = *(ptr_u *)v30;
                    if (v31 != NULL) {
                        v32 = VCALL(v31, 22)(v31, v27, v29,   &v7);
                        if ((uint8_t)v32 != 0) {
                            v33 = (struct s_143c94a40_43 *)sub_14544c450(v14, v31);
                            if (v33 != NULL) {
                                sub_140019da0(*(uint32_u *)(v33->f0x10_64 + 12), &local_16c);
                                if (local_16c == 0xee6777a4) goto continue_b40;
                            }
                        }
                    }
                }
            }
            if ((v14->f0xb4_32 & 0x3e) == 4) goto continue_b40;
            v34 = v14->f0x30_32;
            if (((uint32_t)28 >> (v34 & 0x1f)) & 1) {
                if ((uint8_t)v34 != 4) {
                    v35 = v14->f0x9c_32;
                } else {
                    v36 = (struct s_143c94a40_45 *)v14->f0x38_64;
                    if (v36 != NULL && v36->f0x156_8 != 3) {
                        v37 = *(uint64_u *)(a2->f0x0_64 + v9 + 32);
                        v7 = VCALL(v36, 7)(v36, v37, 0, 0, 0);
                        r13 = (struct s_143c94a40_32 *)(uint64_t)(uint16_t)v37;
                        v38 = (struct s_143c94a40_32 *)(uint64_t)((uint32_t)(uint16_t)v37 << 4);
                        v39 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v38;
                        if (*(uint16_u *)(v39 + 8) != (uint16_t)(v37 >> 16)) {
                            v40 = 0.0f;
                        } else {
                            v41 = *(ptr_u *)v39;
                            if (v41 == NULL) {
                                v40 = 0.0f;
                            } else {
                                v42 = (struct s_143c94a40_53 *)v41->f0x8_64;
                                v43 = (struct s_143c94a40_32 *)v42->f0x20_64;
                                if (v43 == NULL) {
                                    v40 = 0.0f;
                                } else {
                                    v44 = v43->f0x10_8;
                                    v45 = v44;
                                    v46 = v37 >> 32;
                                    if (v44 == 6 && (uint16_t)(v37 >> 32) != 0xfffe) {
                                        *(uint64_u *)&local_158[40] = v46;
                                        *(ptr_u *)local_178 = v43;
                                        v47 = (uint16_t)sub_1403dc2f0(v41, v46);
                                        if (v47 == 0xffff) {
                                            v40 = 0.0f;
                                            goto L_b91;
                                        }
                                        v48 = *(ptr_u *)local_178;
                                        if (v47 >= v48->f0x9a_16) {
                                            v40 = 0.0f;
                                            goto L_b91;
                                        }
                                        v46 = *(uint64_u *)&local_158[40];
                                        if (*(uint64_u *)(v48->f0x70_64 + ((uint64_t)v47 << 3)) == 0) {
                                            v40 = 0.0f;
                                            goto L_b91;
                                        }
                                        v41 = *(ptr_u *)((void *)v38 + *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40));
                                        v49 = (struct s_143c94a40_53 *)v41->f0x8_64;
                                        v43 = (struct s_143c94a40_32 *)v49->f0x20_64;
                                        v45 = v43->f0x10_8;
                                        r13 = v38;
                                    }
                                    if (v45 != 6) {
                                        v40 = v43->f0x14_f32;
                                    } else if ((uint16_t)v46 == 0xfffe) {
                                        v40 = v43->f0x14_f32;
                                    } else {
                                        v50 = sub_1403dc2f0(v41, v46);
                                        v51 = *(ptr_u *)(v43->f0x70_64 + ((uint64_t)(uint16_t)v50 << 3));
                                        v40 = v51->f0x14_f32;
                                        r13 = v43;
                                    }
                                }
                            }
                        }
                    L_b91:
                        if (0.6f > v40) {
                            v52 = *(float_u *)&g_1492dd260;
                            if (v52 > as_f32((uint32_t)v7)) {
                                v53 = ((int8_t (*)(FD_ANYARGS))sub_1413ab740)(v14, v36, 200.0f, v52, 0x43480000, 0, 0x41200000, 0x7f7fffff,   &v7);
                                if ((uint8_t)v53 != 0) goto continue_b40;
                            }
                        }
                    }
                    v54 = v14->f0x9c_32;
                    if ((uint8_t)sub_144f40600(v54) != 0) goto continue_b40;
                    if (v14->f0xc0_16 == 12 || v14->f0xc2_16 == 12) {
                        v55 = (struct s_143c94a40_46 *)sub_144fbbe70(v54);
                        if (v55 == NULL) {
                            r13 = NULL;
                            v56 = 0;
                        } else {
                            v57 = (struct s_143c94a40_47 *)v55->f0x40_64;
                            v58 = insert128(v7, v57->f0xf0_16, 0, 16);
                            v59 = v57->f0x20_32;
                            *(uint32_u *)local_178 = v59;
                            r13 = (struct s_143c94a40_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v59 == 10));
                            v56 = ((uint64_t (*)(FD_ANYARGS))sub_1455c4530)(v58, v55->f0x80_8,   &v7);
                            if ((uint16_t)(*(uint32_u *)local_178 - 1) < 2) goto continue_b40;
                        }
                    } else {
                        r13 = NULL;
                        v56 = 0;
                    }
                    v60 = (~(uint8_t)(uint64_t)r13 | (uint8_t)v56) & a3;
                    r13 = (struct s_143c94a40_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | v60);
                    if (v60 == 1) {
                        if ((uint8_t)sub_1451a3820(v54) != 0) goto continue_b40;
                    }
                    v61 = (struct s_143c94a40_48 *)((void * (*)(FD_ANYARGS))sub_14390fb70)(v14,   &v7);
                    if (v61 != NULL) {
                        v62 = (struct s_143c94a40_49 *)sub_144fbbe70(v61->f0x9c_32);
                        if (v62 != NULL && (uint16_t)(*(uint32_u *)(v62->f0x40_64 + 32) - 1) < 2) goto continue_b40;
                    }
                    v63 = v14->f0x9c_32;
                    if ((uint8_t)sub_144f9a620(v63) != 0) goto continue_b40;
                    v35 = v63;
                }
                v64 = (struct s_143c94a40_32 *)sub_1450bb780(v35);
                if (v64 != NULL) {
                    v65 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(v1 + 156));
                    if (v65 == NULL) {
                        r13 = v64;
                    } else {
                        sub_144e40a00(v64, local_158);
                        v66 = *(uint128_t *)local_158;
                        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v7 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v7) > 25.0f)) {
                            r13 = v64;
                        } else {
                            sub_144e40a00(v65, &local_f8);
                            v69 = v_fsub32x4(*(uint128_t *)local_158, local_f8);
                            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            v7 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v7) > 25.0f) {
                                r13 = v64;
                                goto continue_b40;
                            }
                            r13 = v64;
                        }
                    }
                }
            }
            v72 = sub_1450ed6c0(v14->f0x9c_32);
            if (v72 != 0 && *(uint8_t *)(v72 + 332) == 1 && (*(uint8_t *)(v72 + 336) & 1) == 0) goto continue_b40;
        }
        v73 = (void *)a2->f0x0_64;
        v74 = (uint64_t)v73 + v9 + 32;
        v75 = *(uint32_u *)v74;
        v17 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v76 = (void *)v17 + ((uint32_t)(uint16_t)v75 << 4);
        if (*(uint16_u *)(v76 + 8) == (uint16_t)(v75 >> 16) && *(uint64_u *)v76 != 0) {
            v77 = *(uint64_u *)v74;
            v17 = (struct s_143c94a40_37 *)((int32_t (*)(FD_ANYARGS))sub_143ad65a0)(*(uint64_u *)((void *)v17 + ((uint32_t)(uint16_t)v77 << 4)), v77,   &v7);
            if ((uint8_t)(uint64_t)v17 != 0) goto continue_b40;
            v73 = (void *)a2->f0x0_64;
        }
        local_128 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_128, local_158);
        v78 = v73 + v9;
        v79 = *(uint128_t *)local_158;
        v80 = *(uint128_t *)(v78 + 16);
        v81 = v_fsub32x4(*(uint128_t *)v78, v79);
        v7 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
        if (a3 == 0) {
            v82 = v4;
        } else {
            v83 = f32_fma(v5, as_f32((uint32_t)v81), -(v4 * as_f32((uint32_t)v7)));
            if (!(f32_max_x86(as_f32(as_u32(v83) ^ 0x80000000), v83) >= 0.15f) || *(uint8_t *)local_170 == 7) {
                v82 = as_f32((uint32_t)v3);
            } else {
                v84 = f32_fma(-v5, as_f32((uint32_t)v80), as_f32((uint32_t)v3) * as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3)));
                if (f32_max_x86(as_f32(as_u32(v84) ^ 0x80000000), v84) >= 0.6f) goto continue_b40;
                v82 = as_f32((uint32_t)v3);
            }
        }
        if (!(0.0f >= f32_fma(v5, as_f32((uint32_t)v7), as_f32((uint32_t)v81) * v82))) break;
        v17 = (struct s_143c94a40_37 *)sub_144e63d10(*(uint32_u *)(v1 + 156));
        if (v17 == NULL) break;
        local_118 = v6;
        v85 = v_fmul32x4(v81, v81);
        ((void (*)(FD_ANYARGS))sub_143c94a10)(v17->f0x860_64, &local_108, &local_118,   &v17);
        v86 = v_fsub32x4(local_108, v79);
        v87 = v_fmul32x4(v86, v86);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))))) break;
        v88 = v_fmul32x4(v3, v80);
        v7 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v7) >= 0.5f)) break;
    continue_b40:
        v10 = v10 + 1;
        if (v10 >= a2->f0x1e_16) {
            return 0;
        }
        v9 = v9 + 64;
    }
    return 1;
}
