#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/animation/animation_140309370.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ada0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140427c60.h"
#include "americas/src/sub_story/game/scene/scene_14052f760.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/audio/audio_1406748f0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140b1fa40.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_1411fc9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1411fccf0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3540.h"
#include "americas/src/sub_story/game/network/network_141914980.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_141c02680.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/weapons/weapons_141f697a0.h"
#include "americas/src/sub_story/game/task/ai_141f6b9a0.h"
#include "americas/src/sub_story/game/audio/audio_141fbeed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/control/control_1422e9d00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/audio/audio_1427f1330.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f13c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e410.h"
#include "americas/src/sub_story/game/animation/animation_142a52430.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145091cf0.h"
#include "americas/src/sub_story/game/audio/audio_145266ef0.h"
#include "americas/src/sub_story/game/audio/audio_1455b4100.h"
#include "americas/src/sub_story/game/audio/audio_145b24b90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf790.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf7d0.h"
#include "americas/src/sub_story/game/audio/audio_145ec0b10.h"

void *sub_142a85be0(void)
{
    return *(ptr_u *)&g_147bc7ee8;
}

uint64_t sub_142a85bf0(struct s_142a85bf0_0 *a1, int32_t a2)
{
    void *v1, *v10, *v16, *v23, *v28, *v39, *v52;
    struct s_142a85bf0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v18, v19, v20, v21, v22, v24, v25, v26, v27, v30,
        v31, v32, v33, v34, v35, v36, v41, v42, v45, v46, v47, v48, v49, v54, v55, v57, v58, v59, v60;
    uint128_t v12, v13, v17, v29, v40, v53;
    uint64_t v37, v38, v43, v44, v50, v51, v56;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    v1 = ((char *)((void *)a1)) + 880;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_142a85bf0_32 *)sub_142a85fb0(a1, (uint32_t)a2);
    if (v2 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    sub_142a85fc0(a1, &local_44, (uint32_t)a2);
    v3 = local_44;
    if ((int32_t)v3 >= 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x8_64, 15))(((char *)((void *)a1)) + 8)   > v3) {
            VCALL(&a1->f0x8_64, 17)(((char *)((void *)a1)) + 8, v3);
        }
    }
    v4 = a1->f0x338_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v2->f0x6c_32;
        v6 = v4 - 1;
        v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)a1->f0x340_64;
        v11 = v9 >> 7;
        v12 = (uint8_t)v9 & 0x7f;
        v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v14 = v11;
        for (;;) {
            v15 = v14 & v6;
            v16 = ((char *)(v10)) + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v13));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v5) goto continue_142a85d28;
                    if ((v20 | (v15 << 4)) == -1) goto break_b5;
                    v21 = v11;
                    for (;;) {
                        v22 = v21 & v6;
                        v23 = ((char *)(v10)) + (uint64_t)v22 * 144;
                        v24 = movemask8x16(v_eq8x16(v13, *(uint128_u *)v23));
                        if (v24 == 0) goto continue_142a85d8c;
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v26 << 3) + 16) != v5) goto continue_142a85d85;
                            if (*(uint32_u *)(((char *)(v10)) + (uint64_t)(((v22 << 4) | v26) >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20) != (uint32_t)a2) goto break_b5;
                            for (;;) {
                                v27 = v11 & v6;
                                v28 = ((char *)(v10)) + (uint64_t)v27 * 144;
                                v29 = *(uint128_t *)v28;
                                v30 = movemask8x16(v_eq8x16(v29, v13));
                                if (v30 != 0) {
                                    v31 = (uint16_t)v30;
                                    do {
                                        v32 = ctz32(v31);
                                        if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 3) + 16) != v5) goto continue_142a85deb;
                                        v33 = (v27 << 4) | v32;
                                        if (v33 == -1) goto break_b5;
                                        v34 = v33 >> 4;
                                        local_58 = v34;
                                        v35 = v34;
                                        v36 = v32 & 0xf;
                                        v37 = v4;
                                        for (;;) {
                                            v38 = (uint64_t)v35 * 144;
                                            v39 = ((char *)(v10)) + v38;
                                            v40 = *(uint128_t *)v39;
                                            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                            v42 = v41 == 0 ? 16 : ctz32(v41);
                                            if (v35 != local_58) {
                                                if (v42 == 0) break;
                                                local_54 = v37 - 1;
                                                local_50 = v42;
                                                v43 = 0;
                                                for (;;) {
                                                    v44 = (uint64_t)v39 + (v43 << 3) + 16;
                                                    v45 = *(uint32_u *)v44;
                                                    v46 = local_58;
                                                    v47 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                                                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                                                    v49 = ((v48 >> 7) ^ (v48 >> 23)) & local_54;
                                                    if ((v46 < v49 ? (uint32_t)v37 : 0) + (v46 - v49) <= (v35 < v49 ? (uint32_t)v37 : 0) + (v35 - v49)) break;
                                                    v43 = v43 + 1;
                                                    if (__builtin_expect(!!(local_50 == v43), 0)) {
                                                        v50 = v42;
                                                        goto L_b42;
                                                    }
                                                }
                                                v51 = v36;
                                                v52 = ((char *)(v10)) + (uint64_t)local_58 * 144;
                                                *(uint8_t *)(((char *)(v52)) + v51) = *(uint8_t *)(((char *)(v39)) + v43);
                                                *(uint64_u *)(((char *)(v52)) + (v51 << 3) + 16) = *(uint64_u *)v44;
                                                v10 = (void *)a1->f0x340_64;
                                                v39 = ((char *)(v10)) + v38;
                                                v53 = *(uint128_t *)v39;
                                                v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                                v50 = v54 == 0 ? 16 : ctz32(v54);
                                            } else {
                                                v50 = v42;
                                                v43 = v36;
                                            }
                                            v55 = v50 - 1;
                                            if (__builtin_expect(!!(v55 != (uint32_t)v43), 0)) {
                                                v56 = (uint32_t)v43;
                                                local_58 = v35;
                                                *(uint8_t *)(((char *)(v39)) + v56) = *(uint8_t *)(((char *)(v39)) + v55);
                                                *(uint64_u *)(((char *)(v39)) + (v56 << 3) + 16) = *(uint64_u *)(((char *)(v39)) + ((uint64_t)v55 << 3) + 16);
                                                v10 = (void *)a1->f0x340_64;
                                                v36 = v55;
                                            } else {
                                                local_58 = v35;
                                                v36 = v43;
                                            }
                                        L_b42:
                                            if ((uint32_t)v50 != 16) break;
                                            v57 = a1->f0x338_32;
                                            v35 = (v35 + 1) & (v57 - 1);
                                            v37 = v57;
                                        }
                                        *(uint8_t *)(((char *)(v10)) + (uint64_t)local_58 * 144 + v36) = 128;
                                        a1->f0x33c_32 = a1->f0x33c_32 - 1;
                                        goto break_b5;
                                    continue_142a85deb:
                                        v58 = (v31 - 1) & v31;
                                        v31 = v58;
                                    } while (v31 != 0);
                                }
                                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) goto break_b5;
                                v11 = v27 + 1;
                            }
                        continue_142a85d85:
                            v59 = (v25 - 1) & v25;
                            v25 = v59;
                        } while (v25 != 0);
                    continue_142a85d8c:
                        v21 = v22 + 1;
                    }
                continue_142a85d28:
                    v60 = (v19 - 1) & v19;
                    v19 = v60;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
break_b5:
    sub_142a4ed90(((struct s_142a4ed90_0 *)(sub_141c02680())), v2);
    VCALL(v2, 0)(v2, 1);
    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 3) + 312) = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t sub_142a85fb0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142a86090(a1, a2)));
}

void sub_142a85fc0(struct s_142a85fc0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    int32_t v3;
    uint8_t local_70[16];
    uint8_t local_60[32];

    *(uint32_u *)a2 = 0xffffffff;
    if (((int32_t (*)(FD_ANYARGS))VCALL(&a1->f0x8_64, 15))(((char *)((void *)a1)) + 8)   >= 1) {
        v1 = ((char *)((void *)a1)) + 48;
        v2 = 0;
        for (;;) {
            *(ptr_u *)local_70 = a2;
            *(uint32_u *)&local_70[8] = a3;
            *(uint32_u *)&local_70[12] = v2;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_142a86070;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_14100ca90(((struct s_14008e140_35 *)(v1)), v2, ((struct s_140007b80_0 *)(local_60)));
            if (*(int32_u *)a2 > -1) break;
            v3 = v2 + 1;
            if (v3 < ((int32_t (*)(FD_ANYARGS))VCALL(&a1->f0x8_64, 15))(((char *)((void *)a1)) + 8)) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    return;
}

int32_t sub_142a86070(struct s_142a86070_0 *a1, struct s_142a86070_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0x30_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
    } else {
        v3 = a1->f0xc_32;
        *(uint32_u *)a1->f0x0_64 = v3;
        v2 = v3;
    }
    return v2;
}

void *sub_142a86090(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 63), 0)) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 312);
}

void sub_142a860b0(void *a1)
{
    *(uint32_u *)a1 = 0x8058e81;
    return;
}

void sub_142a860c0(struct s_142a860c0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v5, v7, v30, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v56, v63, v67;
    uint32_t v2, v6;
    uint32_t v3, v4, v10, v11, v12, v14, v16, v17, v18, v19, v20, v23, v24, v25, v27, v28, v29, v31, v32,
        v33, v34, v35, v37, v38, v39, v40, v42, v57, v58, v59, v60, v61, v66;
    struct class_146315670 *v8;
    struct s_141b19dd0_0 *v9;
    uint8_t v13;
    void *v15, *v21, *v26, *v36, *v53, *v55, *v62, *v64;
    uint128_t v22, v65;
    uint8_t local_278[56];
    uint8_t local_240[20];
    uint8_t local_22c[20];
    uint8_t local_218[196];
    uint8_t local_150[32];
    uint8_t local_130[196];

    v1 = VCALL(a1, 4)(a1, a3, a4, a5);
    *(uint32_u *)&local_278[44] = a2;
    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 3) + 312) = v1;
    *(v256_u *)&local_218[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_218 = 0xd108a9897cf042fe;
    *(uint32_u *)&local_218[192] = 2;
    *(ptr_u *)&local_22c[4] = local_218;
    *(uint64_u *)&local_22c[12] = 2;
    sub_141b19d80(local_22c, (uint32_t)a2);
    v2 = *(uint32_u *)&local_218[192];
    v3 = *(uint32_u *)local_22c;
    if (v3 == 0) {
        v4 = v2;
        v5 = v2;
    } else {
        *(uint32_u *)&local_218[192] = v2 + 1;
        *(uint32_u *)(local_278 + ((int64_t)v2 << 2) + 96) = v3;
        v6 = *(uint32_u *)&local_218[192];
        *(ptr_u *)&local_22c[4] = local_218;
        *(uint64_u *)&local_22c[12] = v6;
        v4 = v6;
        v5 = v6;
    }
    *(uint32_u *)&local_150[8] = 1;
    *(ptr_u *)local_150 = (void *)&g_146318d70;
    *(v256_u *)local_130 = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[192] = v4;
    if (v4 == 0) {
        v7 = 0;
    } else {
        memcpy(local_130, local_218, v5 << 2);
        v7 = *(int32_u *)&local_130[192];
    }
    *(ptr_u *)&local_150[16] = local_130;
    *(uint64_u *)&local_150[24] = v7;
    v8 = (struct class_146315670 *)sub_144f97130(56);
    *(uint64_u *)&local_278[48] = v1;
    if (v8 == NULL) {
        v9 = ((struct class_1463158c0 *)(((char *)((void *)a1)) + 8));
        v8 = NULL;
    } else {
        ((struct class_146315670 *)(v8))->ctor(((struct class_146318d70 *)(local_150)), *(uint32_u *)&local_278[44]);
        v9 = ((struct class_1463158c0 *)(((char *)((void *)a1)) + 8));
    }
    sub_141b19dd0(v9, v8);
    v10 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    *(uint32_u *)&local_240[12] = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
    *(uint32_u *)&local_240[16] = v12 >> 7;
    for (;;) {
        v14 = a1->f0x338_32;
        v15 = (void *)a1->f0x340_64;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v16 = 0;
            v17 = 0;
        } else {
            v18 = v14 - 1;
            v19 = *(uint32_u *)&local_240[16];
            for (;;) {
                v20 = v19 & v18;
                v21 = ((char *)(v15)) + (uint64_t)v20 * 144;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v23 != 0), 0)) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != a3) goto continue_142a86324;
                        v26 = *(ptr_u *)&local_278[48];
                        v27 = v14 << 4;
                        v28 = v25 | (v20 << 4);
                        if (v28 == v27) goto break_b45;
                        v29 = v27 - 1;
                        v30 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)((uint32_t)v30 >> 4) * 144 + ((uint32_t)v30 & 0xf)))) goto break_b45;
                            if (v29 == (uint32_t)v30) goto break_b45;
                            v30 = (uint32_t)(v30 + 1);
                        }
                    continue_142a86324:
                        v31 = (v24 - 1) & v24;
                        v24 = v31;
                    } while (v24 != 0);
                }
                v32 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v32 != 0) break;
                v19 = v20 + 1;
            }
            v33 = a1->f0x33c_32;
            if (v33 != v14 * 1392 / 100) {
                v34 = ctz32(v32);
                v35 = (v20 << 4) | v34;
                *(uint8_t *)(((char *)(v21)) + v34) = *(uint32_u *)&local_240[12];
                a1->f0x33c_32 = a1->f0x33c_32 + 1;
                v36 = (void *)a1->f0x340_64;
                v37 = a1->f0x338_32 << 4;
                if (v35 != v37) {
                    v26 = *(ptr_u *)&local_278[48];
                    v38 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v38 >> 4) * 144 + (v38 & 0xf)))) break;
                        v39 = v38 + 1;
                        if (v37 == v39) {
                            v38 = v37;
                            break;
                        }
                        v38 = v39;
                    }
                } else {
                    v38 = v35;
                    v26 = *(ptr_u *)&local_278[48];
                }
                v40 = *(uint32_u *)&local_278[44];
                v41 = (uint64_t)v36 + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3);
                *(uint32_u *)(v41 + 16) = a3;
                *(uint32_u *)(v41 + 20) = v40;
                break;
            }
            v16 = v33;
            v17 = v14;
        }
        v42 = v16 << 1;
        v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
        v44 = (v43 >> 1) | v43;
        v45 = (v44 >> 2) | v44;
        v46 = (v45 >> 4) | v45;
        v47 = (v46 >> 8) | v46;
        v48 = ((v47 >> 16) | v47) + 1;
        v49 = (v48 & 0xfffffffffffffff0) * 9;
        sub_144fc9930(local_240, 0);
        v50 = sub_144d9c140(16, v49);
        sub_144fd9d80(*(uint64_u *)local_240);
        a1->f0x340_64 = v50;
        a1->f0x338_32 = (uint32_t)(v48 >> 4);
        v51 = 0;
        do {
            *(uint64_u *)(v50 + v51) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v50 + v51))) + 8) = 0x8080808080808080;
            v51 = v51 + 144;
        } while (v49 != v51);
        if (v17 != 0) {
            v52 = (uint64_t)v17 * 144 + (uint64_t)v15;
            v53 = v15;
            do {
                v54 = 0;
                do {
                    v55 = ((char *)(v53)) + v54;
                    if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b28;
                    v56 = (uint64_t)v53 + (v54 << 3) + 16;
                    v57 = *(uint32_u *)v56;
                    v58 = a1->f0x338_32 - 1;
                    v59 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                    v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                    v61 = (v60 >> 16) ^ v60;
                    v62 = (void *)a1->f0x340_64;
                    v63 = (v61 >> 7) & v58;
                    for (;;) {
                        v64 = ((char *)(v62)) + v63 * 144;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v66 != 0) break;
                        v63 = ((uint32_t)v63 + 1) & v58;
                    }
                    v67 = ctz32(v66);
                    *(uint8_t *)(((char *)(v64)) + v67) = (uint8_t)v61 & 0x7f;
                    *(uint64_u *)(((char *)(v64)) + (v67 << 3) + 16) = *(uint64_u *)v56;
                    *(uint8_t *)v55 = 128;
                continue_b28:
                    v54 = v54 + 1;
                } while (v54 != 16);
                v53 = ((char *)(v53)) + 144;
            } while ((uint64_t)v53 != v52);
        }
        sub_144fc9930(local_240, 0);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        sub_144fd9d80(*(uint64_u *)local_240);
    }
break_b45:
    sub_142a4ec90(((struct s_142a4ec90_0 *)(sub_141c02680())), v26);
    return;
}

struct class_146315670 *class_146315670::ctor(struct class_146318d70 *a2, uint32_t a3)
{
    struct class_146315670 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_146315670_vtbl *)((void *)&g_1466259a0));
    self->f0x10_64 = (uint64_t)&g_1466259f8;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x18_64 = a2->vt->vf1(a2);
    self->f0x28_8 = 0;
    self->vt = ((struct class_146315670_vtbl *)((void *)&g_146315670));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x30_32 = a3;
    return self;
}

int8_t class_146315670__vf7(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a86700(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422e9d00(__noarg, &local_18);
    }
    return v2;
}

void *class_146315670__vf8(uint64_t a1, void *a2)
{
    sub_142a86700(a2);
    return a2;
}

void sub_142a86700(void *a1)
{
    *(uint32_u *)a1 = 0xf557a538;
    return;
}

void sub_142a86710(struct s_142a86710_0 *a1, void *a2, uint64_t a3)
{
    uint8_t local_118[256];

    if (__builtin_expect(!!(a1->f0xa80_64 != a3), 0)) {
        sub_141d08000(local_118, ((void *)("%s.%s")), a2, "zmt", 0);
        sub_142a86780(local_118, ((char *)((void *)a1)) + 2848);
        sub_145cdf790(((struct s_145cdf790_0 *)(a1)));
        a1->f0xa80_64 = a3;
    }
    return;
}

void sub_142a86780(void *a1, void *a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        sub_145b24bf0(((struct s_140107cf0_0 *)(local_28)));
        sub_145b24b90(a1, ((uint64_t)(a2)));
    }
    return;
}

void sub_142a867b0(struct s_142a867b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0xa3c_32;
    if (v1 != a1->f0xa38_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        sub_142a86820(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2616)), (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0xa3c_32;
    }
    v4 = (void *)a1->f0xa40_64;
    a1->f0xa3c_32 = v2 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3)) = (uint64_t)a2 | 0x100000000;
    return;
}

void sub_142a86820(struct s_142a86820_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 3;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(4, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 3);
    }
    v4 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

int32_t sub_142a868b0(struct s_142a868b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0xa3c_32;
    if (v1 != a1->f0xa38_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        sub_142a86820(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2616)), (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0xa3c_32;
    }
    v4 = (void *)a1->f0xa40_64;
    a1->f0xa3c_32 = v2 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return v2;
}

int8_t sub_142a86910(void *a1, int32_t a2)
{
    uint32_t v1;

    v1 = a2 >> 8;
    return (*(uint32_u *)(((char *)(a1)) + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1;
}

void sub_142a86930(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint64_u *)a3 = v_fdiv32x4(v_shuffle32x4(v1, v1, 1, 0, 2, 3), *(uint128_u *)a1);
    return;
}

int8_t sub_142a86940(struct s_142a86940_0 *a1, struct s_142a86940_1 *a2)
{
    uint32_t v1, v4;
    struct s_142a869f0_0 *v2;
    struct s_142a86940_32 *v3;
    void *v5, *v9;
    uint64_t v6, v7, v8;
    uint8_t v10;
    uint64_t local_10;

    v1 = a2->f0x140_32;
    v2 = (struct s_142a869f0_0 *)a1->f0x0_64;
    v3 = (struct s_142a86940_32 *)a1->f0x20_64;
    v5 = (void *)v3->f0x8_64;
    v4 = v3->f0x4_32;
    v3->f0x4_32 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = v1;
    v6 = a1->f0x8_64;
    local_10 = a1->f0x28_64;
    v7 = a1->f0x30_64;
    v8 = sub_142a869f0(v2, ((struct s_140007210_32 *)(a1->f0x10_64)), &local_10, a2, v7, v6);
    v9 = (void *)a1->f0x18_64;
    if ((uint8_t)v8 != 0) {
        v10 = 1;
    } else {
        v10 = *(uint8_t *)v9;
    }
    *(uint8_t *)v9 = v10;
    return *(int32_u *)a1->f0x8_64 > 49;
}

void sub_142a869c0(struct s_142a869c0_0 *a1, struct s_142a869c0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x20_64 = a2->f0x20_64;
        *(v256_u *)a1 = *(v256_u *)a2;
        a1->f0x28_64 = a2->f0x28_64;
        a1->f0x30_64 = a2->f0x30_64;
    }
    return;
}

int32_t sub_142a869f0(struct s_142a869f0_0 *a1, struct s_140b1fa40_1 *a2, void *a3, struct s_142a869f0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v10, v11, v30, v58, v63, v65, v66, v67, v68, v70, v71, v74, v76, v77, v78, v79;
    struct s_1401d6340_0 *v2;
    void *v3, *v4, *v62, *v64, *v72, *v75;
    bool v5, v28, v31;
    uint8_t v6, v7, v9, v12, v13, v14, v16, v20, v21, v25, v27, v29, v42, v43, v44, v46, v50;
    struct s_142a869f0_32 *v8;
    struct s_142a869f0_33 *v15;
    uint128_t v17, v22, v23, v37, v39, v40, v41, v45, v51, v54, v55, v61, v69, v73;
    uint64_t v18, v19, v32, v33, v35, v36, v38, v47, v48, v49, v52, v53, v56, v57, v60;
    float v24, v26, v34;
    struct s_142a869f0_34 *v59;
    uint8_t local_183[2];
    uint8_t local_181[9];
    uint64_t local_178;
    uint8_t local_170[16];
    uint64_t local_160;
    uint32_t local_158;
    uint8_t local_148[16];
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_a8;

    v1 = a4->f0x140_32;
    v2 = (struct s_1401d6340_0 *)a5;
    v3 = (void *)sub_1455b4100(a1->f0xa4c_32, ((void *)(a1->f0xa50_64)), v1);
    v4 = ((char *)((void *)a1)) + 224;
    v5 = v3 != NULL;
    if ((uint8_t)sub_145091cf0(a4, v4, v2, v5) != 0) {
        *(uint8_t *)local_181 = 0;
        *(uint64_u *)local_170 = 0;
        local_178 = 0;
        local_160 = 0;
        if (__builtin_expect(!!(v5 || a1->f0xa89_8 != 0), 0)) {
            v6 = (uint8_t)sub_142a871e0(a1, a4, &local_178, local_170, ((uint64_t)(&local_160)), ((uint64_t)(local_181)), v5);
            if (__builtin_expect(!!(v6 != 2), 0)) {
                if (v6 != 4) {
                    v7 = 3;
                } else {
                    if ((uint8_t)sub_142a86910(((char *)((void *)a1)) + 1784, v1) != 0) goto L_b15;
                    v7 = 4;
                }
                v8 = (struct s_142a869f0_32 *)sub_140b1fa40(a1, a2, v1, ((void *)(a6)), ((uint64_t)(local_183)));
                *(uint64_u *)&local_170[8] = a4->f0x68_64;
                v9 = a1->f0xa89_8;
                if (v9 != 1) {
                    v10 = 0;
                } else {
                    *(uint8_t *)&local_183[1] = v7;
                    if ((uint8_t)sub_142a589a0(((uint64_t)(sub_140c1a840())), 2, v1) != 0 && *(uint8_t *)local_183 == 1) {
                        sub_1406748f0(v8, 1, a1->f0xa8c_32);
                    }
                    v11 = a1->f0xa8c_32;
                    if ((uint8_t)sub_140674320(v8, 1, v11) != 0) {
                        v12 = v8->f0x4b_8;
                        v13 = v12;
                        sub_1405301b0(v8, v12);
                    } else {
                        v13 = 255;
                        if (*(uint8_t *)local_183 != 1) {
                        } else {
                            v14 = v8->f0x4b_8;
                            v13 = v14;
                            sub_1405301b0(v8, v14);
                        }
                    }
                    v15 = ((struct s_14029c7e0_0 *)(*(ptr_u *)&local_170[8]));
                    if (v15 == NULL) {
                        v16 = 1;
                    } else {
                        v16 = v15->f0x64_8 == 0;
                    }
                    if (v13 == 0) {
                        v17 = *(uint64_u *)local_170;
                    } else if (v16 == 0) {
                        v17 = *(uint64_u *)local_170;
                    } else if (a4->f0xc8_32 == 0) {
                        v17 = *(uint64_u *)local_170;
                    } else {
                        v18 = sub_142a86910(((char *)((void *)a1)) + 536, v1);
                        v19 = *(uint64_u *)local_170;
                        if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
                            v17 = v19;
                        } else {
                            v20 = *(uint8_t *)local_181;
                            v21 = v20;
                            v22 = v_fmul32x4(v_fadd32x4((uint128_t)v19, u128(0xbf000000bf000000, 0xbf000000bf000000)), (uint128_t)a1->f0xd0_64);
                            v23 = v_fmul32x4(v22, v22);
                            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                            if (__builtin_expect(!!(((!(a1->f0xa90_f32 >= v24) | v20) & 1) == 0), 1)) {
                                v25 = a4->f0x11a_8;
                                if (a1->f0xa68_32 != 0) {
                                    v26 = a1->f0xa6c_f32;
                                    v27 = a1->f0xa78_8;
                                    v28 = v25 == v27;
                                    if (v25 >= v27) {
                                        v29 = (a1->f0xa74_f32 >= v24) & v28;
                                        if (v26 >= v24) {
                                            a1->f0xa68_32 = v1;
                                            a1->f0xa6c_f32 = v24;
                                        }
                                        if (v29 == 0) goto L_b47;
                                        goto L_b46;
                                    }
                                    if (!(v26 >= v24)) goto L_b46;
                                }
                                a1->f0xa68_32 = v1;
                                a1->f0xa6c_f32 = v24;
                            L_b46:
                                a1->f0xa70_32 = v1;
                                a1->f0xa74_f32 = v24;
                                a1->f0xa78_8 = v25;
                            }
                        L_b47:
                            v30 = a1->f0xa5c_32;
                            v31 = v24 > 1e-5f;
                            if (__builtin_expect(!!(v30 == a1->f0xa58_32), 0)) {
                                *(uint8_t *)&local_181[1] = v20;
                                sub_145cdf7d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2648)), (v30 > 1 ? v30 >> 1 : 1) + v30);
                                v32 = a1->f0xa5c_32;
                                v21 = *(uint8_t *)&local_181[1];
                            } else {
                                v32 = v30;
                            }
                            v33 = a1->f0xa60_64;
                            a1->f0xa5c_32 = v32 + 1;
                            if (v33 == 0) {
                                v17 = v19;
                            } else {
                                v34 = as_f32(rsqrtss(as_u32(v24)));
                                v35 = (uint32_t)v32;
                                v36 = v33 + (v35 * 9 + v35 * 18 + v35);
                                *(uint32_u *)v36 = v1;
                                v37 = (uint128_t)as_u32(v34 * -0.5f * f32_fma(v34, v24 * v34, -3.0f));
                                *(uint128_u *)(v36 + 4) = insert128(v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v22, v_shuffle32x4(v37, v37, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, 64, 64);
                                *(float_u *)(v36 + 20) = v24;
                                *(uint8_t *)(v36 + 24) = v21;
                                v17 = v19;
                            }
                        }
                    }
                    v38 = sub_142a86910(((char *)((void *)a1)) + 1368, v1);
                    v39 = local_178;
                    v40 = a1->f0xaa4_64;
                    *(ptr_u *)&local_181[1] = a3;
                    v41 = (uint8_t)v38;
                    local_128 = v_fdiv32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fsub32x4(v39, v40), v39), (uint128_t)*(uint64_u *)a3);
                    sub_142a524d0(((struct s_142a524d0_0 *)(v4)), &local_128);
                    v42 = a1->f0x9c_8;
                    v43 = *(uint8_t *)local_183;
                    v44 = *(uint8_t *)&local_183[1];
                    local_e8 = v_shuffle32x4(v17, v17, 0, 1, 4, 4);
                    v45 = local_160;
                    v46 = v42 | v43;
                    local_f8 = v_shuffle32x4(v45, v45, 0, 1, 4, 4);
                    ((struct class_14630e6f0 *)((struct class_14630e6f0 *)&local_a8))->ctor(v44, 3, &local_f8, ((uint64_t)(&local_e8)));
                    sub_14052f760(((struct s_14052f760_0 *)(&local_d8)), a4, ((uint64_t)(&local_a8)), v4, ((uint64_t)(v8)), a1->f0x98_32, v46, v43);
                    ((void (*)(FD_ANYARGS))sub_141914980)(a4, &local_d8,   &v47);
                    if (a1->f0xa8a_8 != 1) {
                        v48 = (uint64_t)&local_d8;
                    } else {
                        sub_14052fbe0(v8->f0x0_32, ((void *)(v8->f0x8_64)), ((struct class_14658ff50 *)(&local_158)), 5);
                        v49 = sub_142a73000(a4->f0x100_32);
                        v8->f0x49_8 = 3;
                        v50 = v8->f0x49_8;
                        if (v50 == 3) {
                            v48 = (uint64_t)&local_d8;
                        } else {
                            v48 = (uint64_t)v8 + 16;
                            sub_1411fccf0(((struct s_14052fd40_0 *)(v48)), ((uint64_t)("StencilOccluded")));
                            if ((uint8_t)v49 == 0) {
                                v51 = *(uint128_t *)&a1->f0xd0_64;
                                *(uint128_t *)local_148 = v_shuffle32x4(v_shuffle32x4(v51, (uint128_t)a1->f0xbb8_32, 0, 1, 4, 3), v51, 0, 1, 2, 4);
                                v52 = (uint64_t)local_148;
                                v53 = v48;
                                sub_1411fcb90(((struct s_14052fd40_0 *)(v48)), ((void *)(v52)));
                                v48 = v53;
                                goto L_b58;
                            }
                            sub_1411fccf0(((struct s_14052fd40_0 *)(&local_158)), ((uint64_t)("StencilOccluded")));
                        }
                        v54 = *(uint128_t *)&a1->f0xd0_64;
                        v55 = v_shuffle32x4(v_shuffle32x4(v54, (uint128_t)a1->f0xbb8_32, 0, 1, 4, 3), v54, 0, 1, 2, 4);
                        *(uint128_t *)local_148 = v55;
                        sub_1411fcb90(((struct s_14052fd40_0 *)(((char *)((void *)v8)) + 16)), local_148);
                        if ((uint8_t)v49 != 0) {
                            local_108 = v55;
                            v56 = (uint64_t)&local_158;
                            v57 = (uint64_t)&local_108;
                            sub_1411fcb90(((struct s_14052fd40_0 *)(v56)), ((void *)(v57)));
                        }
                    L_b58:
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_158))->dtor();
                    }
                    v7 = *(uint8_t *)&local_183[1];
                    a3 = *(ptr_u *)&local_181[1];
                    v10 = v47;
                }
                v8->f0x4d_8 = v7;
                sub_141f6ba20(((struct s_14052fd40_0 *)(((char *)((void *)v8)) + 16)), local_148);
                if (v3 == NULL) {
                    return v10;
                }
                VCALL(v3, 1)(v3);
                sub_140019da0(a4->f0xf0_32, &local_158);
                v58 = local_158;
                v59 = ((struct s_140384900_35 *)(*(ptr_u *)&local_170[8]));
                if (v59 == NULL) {
                    v60 = v58;
                } else {
                    v60 = (v58 & 0xffffff) | (f32_to_i32_trunc(f32_fma((float)(int32_t)(v58 >> 24), v59->f0x5c_f32, 0.5f)) << 24);
                }
                v61 = local_178;
                local_130 = *(uint64_u *)local_148;
                local_138 = v_fdiv32x4(v61, (uint128_t)*(uint64_u *)a3);
                VCALL(v3, 9)(v3, &local_138, &local_130, v60);
                VCALL(v3, 10)(v3, 1);
                v62 = (void *)a4->f0xb0_64;
                local_a8 = 0;
                VCALL(v62, 5)(v62, &local_a8);
                local_d8 = 0;
                VCALL(v62, 6)(v62, &local_d8, 3);
                local_a8 = v_fadd32x4(local_a8, local_d8);
                VCALL(v62, 7)(v62, &local_a8);
                local_118 = local_a8;
                VCALL(v3, 11)(v3, &local_118);
                VCALL(v3, 2)(v3);
                return v10;
            }
        }
    }
L_b15:
    v63 = a1->f0x20_32;
    if (__builtin_expect(!!(v63 != 0), 0)) {
        v64 = (void *)a1->f0x28_64;
        v65 = v63 - 1;
        v66 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
        v68 = (v67 >> 16) ^ v67;
        v69 = (uint8_t)v68 & 0x7f;
        v70 = v68 >> 7;
        for (;;) {
            v71 = v70 & v65;
            v72 = ((char *)(v64)) + (uint64_t)v71 * 1424;
            v73 = *(uint128_t *)v72;
            v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v74 != 0), 0)) {
                v75 = ((char *)(v72)) + 16;
                v76 = (uint16_t)v74;
                for (;;) {
                    v77 = ctz32(v76);
                    if (*(uint32_u *)(((char *)(v75)) + (uint64_t)v77 * 88) == v1) {
                        v78 = v77 | (v71 << 4);
                        if (v78 == -1) goto break_b38;
                        sub_1416c3540(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v78);
                        goto break_b38;
                    }
                    v79 = (v76 - 1) & v76;
                    if (v79 == 0) break;
                    v76 = v79;
                }
            }
            if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) break;
            v70 = v71 + 1;
        }
    }
break_b38:
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    VCALL(v3, 1)(v3);
    VCALL(v3, 10)(v3, 0);
    v10 = 0;
    VCALL(v3, 2)(v3);
    return v10;
}

int8_t sub_142a871e0(struct s_142a871e0_0 *a1, struct s_142a871e0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v8;
    float v2, v3, v4, v6, v13, v16, v17, v19, v20, v21, v22, v39, v40, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57;
    uint32_t v5, v9;
    uint8_t v7, v26, v27, v28, v30;
    struct s_141fbeed0_0 *v10;
    uint64_t v11, v14, v25, v29, v31, v32, v33, v34, v44;
    uint128_t v12, v15, v18, v24, v35, v36, v37, v38, v41, v42, v43, v45;
    bool v23;
    uint8_t local_158[8];
    uint8_t local_14c[16];
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a2->f0xb0_64;
    local_e8 = 0;
    local_f8 = 0;
    VCALL(v1, 5)(v1, &local_e8);
    VCALL(v1, 6)(v1, &local_f8, 3);
    local_e8 = v_fadd32x4(local_e8, local_f8);
    VCALL(v1, 7)(v1, &local_e8);
    sub_142a87760(a1, &local_e8, ((struct s_14005d3e0_0 *)(local_108)));
    v2 = *(float_u *)local_108;
    v3 = *(float_u *)&local_108[4];
    v4 = *(float_u *)&local_108[8];
    *(float_u *)local_158 = v2;
    VCALL(v1, 8)(v1, &local_13c, local_108);
    v5 = local_13c;
    if (v5 == 0) {
        v6 = v3;
    } else {
        sub_142a87810(((struct s_1402150f0_33 *)(a1->f0xb98_64)), a1->f0xba0_16, local_14c, v5);
        v6 = v3 + *(float_u *)&local_14c[4];
        *(float_u *)local_158 = v2 + *(float_u *)local_14c;
    }
    v7 = a7;
    v8 = (void *)a6;
    v9 = a2->f0x140_32;
    v10 = (struct s_141fbeed0_0 *)sub_142a85be0();
    v11 = a1->f0xd0_64;
    ((void (*)(FD_ANYARGS))sub_141fbeed0)(v10, v9,   &v12);
    v13 = as_f32((uint32_t)v12 ^ 0x80000000) * a1->f0x98_f32;
    *(float_u *)&local_158[4] = v6 + v13 / as_f32((uint32_t)(v11 >> 32));
    sub_14107b340(((void *)(a1->f0xa0_64)));
    v14 = *(uint64_u *)local_158;
    *(uint64_u *)a4 = v14;
    v15 = v_fmul32x4((uint128_t)v11, (uint128_t)v14);
    v16 = a1->f0xa9c_f32;
    v17 = a1->f0xaa0_f32;
    v18 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    v19 = as_f32((uint32_t)v15) - v16;
    v20 = as_f32((uint32_t)v18) - v17;
    v21 = as_f32((uint32_t)v15) + v16;
    v22 = as_f32((uint32_t)v18) + v17;
    *(float_u *)local_14c = v19;
    *(float_u *)&local_14c[12] = v20;
    *(float_u *)&local_14c[8] = v21;
    *(float_u *)&local_14c[4] = v22;
    v23 = (uint8_t)sub_142a86910(((char *)((void *)a1)) + 952, v9) == 0;
    if (v23) {
        v24 = a1->f0xd8_64;
        local_128 = a1->f0xaac_64;
        local_118 = v24;
        local_138 = v15;
        v25 = sub_142a878e0(&local_118, &local_128, &local_138);
    } else if (v7 != 0) {
        v25 = sub_142a87870(a1, ((struct s_14108ca90_42 *)(local_14c)));
    } else if ((uint8_t)sub_142a86910(((char *)((void *)a1)) + 2200, v9) == 0) {
        if (!(v19 >= a1->f0xb00_f32) || !(a1->f0xb08_f32 >= v21) || !(v20 >= a1->f0xb0c_f32) || !(a1->f0xb04_f32 >= v22)) {
            v26 = 0.0f > v4;
            *(uint8_t *)v8 = v26;
            v27 = v26;
            goto L_b8;
        }
        v25 = 0;
    } else {
        v25 = sub_142a87870(a1, ((struct s_14108ca90_42 *)(local_14c)));
    }
    v28 = 0.0f > v4;
    *(uint8_t *)v8 = v28;
    if (((uint8_t)v25 | v28) != 1) {
        v29 = v_fsub32x4(v15, v_shuffle32x4(*(uint128_t *)&a1->f0xb00_32, (uint128_t)a1->f0xb0c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 2, 3));
        v30 = 4;
        *(uint64_u *)a3 = v29;
        return v30;
    }
    v27 = v28;
L_b8:
    v31 = sub_140427c60(a1->f0x200_32);
    v32 = sub_145266ef0(a2, (uint8_t)v31);
    if ((uint32_t)v32 == -25) {
        return 2;
    }
    v33 = a1->f0xd8_64;
    v34 = a5;
    v35 = v_shuffle32x4(v15, insert128(v18, as_u32(as_f32((uint32_t)v18) - v13), 0, 32), 0, 4, 2, 3);
    v36 = v27;
    v37 = v_select32x4(v_shl32x4(v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fsub32x4((uint128_t)v33, v35), v_fsub32x4(v35, (uint128_t)v33));
    v38 = v_fmul32x4(v37, v37);
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v40 = as_f32(rsqrtss(as_u32(v39)));
    v41 = (uint128_t)as_u32(v40 * -0.5f * f32_fma(v40, v39 * v40, -3.0f));
    v42 = v39 > 1e-12f;
    v43 = v_select32x4(v_shl32x4(v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v37), 0x3f800000);
    *(uint64_u *)v34 = v43;
    if (v23) {
        v44 = a1->f0xaac_64;
        v45 = v_fmul32x4(v_fmul32x4(v43, v43), v_shuffle32x4((uint128_t)v44, (uint128_t)v44, 1, 0, 6, 7));
        v46 = f32_sqrt(as_f32((uint32_t)(v44 >> 32)) * as_f32((uint32_t)v44) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))));
    } else {
        v47 = as_f32((uint32_t)v43) + -1.1920929e-7f;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47)) {
            v48 = 3.4028235e38f;
        } else {
            v50 = *(float_u *)&g_1474584a4;
            v49 = *(float_u *)&g_1474584a0;
            if (v7 == 0) {
                v34 = sub_142a86910(((char *)((void *)a1)) + 2200, v9);
                if ((uint8_t)v34 == 0) {
                    v34 = !(0.0f > as_f32((uint32_t)v43));
                    v51 = *(float_u *)(((char *)((void *)a1)) + (v34 << 3) + 2832);
                    v48 = (v51 - as_f32((uint32_t)v33)) / as_f32((uint32_t)v43);
                    goto L_b26;
                }
            }
            v52 = a1->f0xa9c_f32;
            if (!(0.0f > as_f32((uint32_t)v43))) {
                v53 = a1->f0xb18_f32 - (v49 + v52);
                v48 = (v53 - as_f32((uint32_t)v33)) / as_f32((uint32_t)v43);
            } else {
                v54 = v50 + v52 + a1->f0xb10_f32;
                v48 = (v54 - as_f32((uint32_t)v33)) / as_f32((uint32_t)v43);
            }
        }
    L_b26:
        v55 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3));
        v56 = v55 + -1.1920929e-7f;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56)) {
            v57 = 3.4028235e38f;
        } else {
            v34 = 0.0f > v55;
            v57 = (*(float_u *)(((char *)((void *)a1)) + (v34 << 3) + 2836) - as_f32((uint32_t)(v33 >> 32))) / v55;
        }
        v46 = f32_min_x86(v48, v57);
    }
    v29 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0), v43, (uint128_t)v33), v_shuffle32x4(*(uint128_t *)&a1->f0xb00_32, (uint128_t)a1->f0xb0c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 2, 3));
    v30 = 3;
    *(uint64_u *)a3 = v29;
    return v30;
}

void sub_142a87760(void *a1, void *a2, struct s_142a87760_2 *a3)
{
    uint128_t v1, v2, v3, v5, v6;
    float v4;

    *(uint128_t *)a3 = 0;
    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)(a1)) + 176));
    v2 = (uint32_t)v1;
    v3 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(((char *)(a1)) + 2784), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(((char *)(a1)) + 2768), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)(((char *)(a1)) + 2752), *(uint128_u *)(((char *)(a1)) + 2800))));
    v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7));
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        v5 = (uint128_t)as_u32(0.5f / v4);
        v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v3);
        a3->f0x0_64 = v_shuffle32x4(v_fadd32x4(v6, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v6), 0, 5, 2, 3);
    }
    a3->f0x8_f32 = v4;
    return;
}

void sub_142a87810(struct s_142a87810_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5;
    struct s_142a87810_0 *v4;
    void *v6;
    uint32_t v7;

    if (a2 == 0) {
        v1 = 0;
        *(uint64_u *)a3 = v1;
        return;
    }
    v2 = a2;
    v3 = v2;
    v4 = a1;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + ((v5 + (v3 & 0xfffffffffffffffe)) << 2);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a4 ? v5 : ~v5 + v3;
        v4 = (struct s_142a87810_0 *)(v7 < a4 ? (uint64_t)v6 + 12 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)a1 + v2 * 12 || v4->f0x0_32 != a4) {
        v1 = 0;
    } else {
        v1 = v4->f0x4_64;
    }
    *(uint64_u *)a3 = v1;
    return;
}

int8_t sub_142a87870(struct s_142a87870_0 *a1, struct s_142a87870_1 *a2)
{
    float v1;

    v1 = a1->f0xa9c_f32;
    return (!(a1->f0xb04_f32 >= a2->f0x4_f32) | !(a2->f0xc_f32 >= a1->f0xb0c_f32) | (uint8_t)(v_fcmp_ugt32x4((uint128_t)as_u32(v1 + *(float_u *)&g_1474584a4 + a1->f0xb00_f32), (uint128_t)a2->f0x0_32) | v_fcmp_ugt32x4((uint128_t)a2->f0x8_32, (uint128_t)as_u32(a1->f0xb08_f32 - (v1 + *(float_u *)&g_1474584a0))))) & 1;
}

int8_t sub_142a878e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v2 = v_fdiv32x4(v_fmul32x4(v1, v1), *(uint128_u *)a2);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 1.0f;
}

struct class_1463155f0 *class_1463155f0::ctor(void *a2, uint32_t a3, uint32_t a4)
{
    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1463155f0_vtbl *)((void *)&g_1463155f0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = sub_144fb5bf0(a2, 0xffffffff);
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x68_32 = 0;
    this->f0x6c_32 = a4;
    this->f0x70_32 = a3;
    this->f0x74_64 = 0xffffffff00000000;
    this->f0x7c_32 = 0x646402;
    this->f0x80_8 = 0;
    return this;
}

void sub_142a879a0(struct class_1463155f0 *a1, float a2, float a3)
{
    float v1, v2;
    struct s_140787a70_0 *v3;
    uint64_t local_20;

    v1 = a1->f0x58_f32;
    if (a2 >= v1 + -1e-6f) {
        if (v1 + 1e-6f >= a2) {
            v2 = a1->f0x5c_f32;
            if (a3 >= v2 + -1e-6f) {
                if (v2 + 1e-6f >= a3) {
                    return;
                }
            }
        }
    }
    a1->f0x58_f32 = a2;
    a1->f0x5c_f32 = a3;
    v3 = (struct s_140787a70_0 *)sub_140787a40();
    sub_142a87a30(a1, ((char *)((void *)a1)) + 88, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 24)));
    local_20 = a1->f0x18_64;
    sub_140787a70(v3, ((struct s_140005030_32 *)(&local_20)));
    return;
}

void sub_142a87a30(struct class_1463155f0 *a1, void *a2, struct s_142a87a30_2 *a3)
{
    if (a3->f0x0_32 == 0 || a3->f0x4_32 == 0) {
        sub_142a87a60(a1, ((uint64_t)(a2)), a3);
    }
    return;
}

void sub_142a87a60(struct class_1463155f0 *a1, uint64_t a2, struct s_14038adf0_2 *a3)
{
    struct s_142a87b00_0 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint32_t v5, v6;

    v1 = ((struct s_142a87b00_0 *)(*(ptr_u *)&g_147bc7ee8));
    v2 = a1->f0x8_64;
    if (sub_144de8620() != v2) {
        a1->vt->vf12(a1);
        v3 = sub_144de8620();
        v4 = atomic_cas64((uint64_t)&a1->f0x8_64, 0xffffffffffffffff, v3);
    }
    v5 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
    sub_142a87b00(v1, a2, a3);
    v6 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    if (v6 != 1) {
        return;
    }
    v7 = sub_144de8620();
    v8 = atomic_cas64((uint64_t)&a1->f0x8_64, v7, 0xffffffffffffffff);
    a1->vt->vf13(a1); return;
}

void sub_142a87b00(struct s_142a87b00_0 *a1, uint64_t a2, struct s_14038adf0_2 *a3)
{
    struct s_142a87b00_32 *v1, *v4;
    uint32_t v2, v8, v9, v12, v13;
    struct s_142a87b00_33 *v3;
    uint64_t v5, v6, v7, v10, v11;

    v1 = (struct s_142a87b00_32 *)a1->f0x368_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x8_32 < 1) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v3 = (struct s_142a87b00_33 *)a1->f0x360_64;
    v4 = (struct s_142a87b00_32 *)a1->f0x368_64;
    v5 = v3->f0x8_64;
    if (sub_144de8620() != v5) {
        VCALL(v3, 7)(v3);
        v6 = sub_144de8620();
        v7 = atomic_cas64((uint64_t)&v3->f0x8_64, 0xffffffffffffffff, v6);
    }
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    sub_14038ada0(v3, a2, a3, 2);
    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    if (v9 == 1) {
        v10 = sub_144de8620();
        v11 = atomic_cas64((uint64_t)&v3->f0x8_64, v10, 0xffffffffffffffff);
        VCALL(v3, 8)(v3);
    }
    if (v4 != NULL) {
        v12 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v4, 1)(v4);
            v13 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v4, 2)(v4); return;
            }
        }
    }
    return;
}

void sub_142a87be0(struct class_1463155f0 *a1, float a2, uint128_t a3)
{
    struct s_140787a70_0 *v1;
    float v2, v3;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_140787a70_0 *)sub_140787a40();
    v2 = a2 - a1->f0x64_f32;
    if (!(0.1f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        a1->f0x64_f32 = a2;
        sub_142a87a30(a1, ((char *)((void *)a1)) + 100, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 32)));
        local_60 = a1->f0x20_64;
        sub_140787a70(v1, ((struct s_140005030_32 *)(&local_60)));
    }
    v3 = as_f32((uint32_t)a3) - a1->f0x68_f32;
    if (!(0.1f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
        a1->f0x68_32 = a3;
        sub_142a87a30(a1, ((char *)((void *)a1)) + 104, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 40)));
        local_68 = a1->f0x28_64;
        sub_140787a70(v1, ((struct s_140005030_32 *)(&local_68)));
    }
    return;
}

void sub_142a87cc0(struct class_1463155f0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_20;

    if (__builtin_expect(!!(a1->f0x7f_8 != a2), 0)) {
        a1->f0x7f_8 = a2;
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        sub_142a87a30(a1, ((char *)((void *)a1)) + 127, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 64)));
        local_20 = a1->f0x40_64;
        sub_140787a70(v1, ((struct s_140005030_32 *)(&local_20)));
        sub_142a87d20(a1); return;
    }
    return;
}

int32_t sub_142a87d20(struct class_1463155f0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x7c_8;
    if (v1 == 0) {
        v2 = 3;
    } else {
        if (v1 != 1) {
            v2 = v1;
            a1->f0x74_32 = 0;
            return v2;
        }
        v2 = 2;
    }
    a1->f0x7c_8 = v2;
    a1->f0x74_32 = 0;
    return v2;
}

void sub_142a87d40(struct class_1463155f0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_20;

    if (a1->f0x78_32 != a2) {
        a1->f0x78_32 = a2;
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        sub_142a87a30(a1, ((char *)((void *)a1)) + 120, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 72)));
        local_20 = a1->f0x48_64;
        sub_140787a70(v1, ((struct s_140005030_32 *)(&local_20)));
    }
    return;
}

void sub_142a87d90(struct class_1462eb9d0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x7c_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    if (v1 == 1) {
        v2 = *(uint32_u *)&g_14a943768;
        v3 = v2;
        v4 = f32_to_i32_trunc((float)(int32_t)(v2 - a1->f0x74_32)) - 300;
    } else {
        if (v1 == 3) {
            return;
        }
        v3 = *(uint32_u *)&g_14a943768;
        v4 = 0;
    }
    a1->f0x74_32 = (uint32_t)v3 + (uint32_t)v4 + ((uint32_t)(v3 + v4) == 0);
    a1->f0x7c_8 = 0;
    return;
}

void sub_142a87de0(struct class_1462eb9d0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    int32_t v4;

    v1 = a1->f0x7c_8;
    if ((uint32_t)((uint64_t)v1 - 1) < 2) {
        return;
    }
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14a943768;
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_14a943768;
        v2 = v4;
        v3 = f32_to_i32_trunc((float)(int32_t)(v4 - a1->f0x74_32)) - 300;
    }
    a1->f0x74_32 = (uint32_t)v2 + (uint32_t)v3 + ((uint32_t)(v2 + v3) == 0);
    a1->f0x7c_8 = 1;
    return;
}

void sub_142a87e30(struct class_1462eb9d0 *a1)
{
    uint8_t v1, v4, v5;
    float v2, v7;
    int32_t v3;
    void *v6;
    uint128_t v8;
    struct s_140787a70_0 *v9;
    uint128_t local_58;

    v1 = a1->f0x7c_8;
    if (v1 > 1) {
        if (v1 != 3) {
            v2 = 1.0f;
        } else {
            v2 = 0.0f;
        }
    } else {
        v3 = *(uint32_u *)&g_14a943768 - a1->f0x74_32;
        if (!(v3 < 300)) {
            v5 = (v1 == 1) ^ 3;
            a1->f0x7c_8 = v5;
            a1->f0x74_32 = 0;
            v4 = v5;
            v2 = 1.0f;
        } else {
            v4 = v1;
            v2 = (float)v3 * 0.0033333334f;
        }
        if (v4 == 3 || v4 == 0) {
            v2 = 1.0f - v2;
        }
    }
    v6 = ((char *)((void *)a1)) + 125;
    v7 = (float)(int32_t)(uint32_t)a1->f0x7e_8 * (float)(int32_t)(uint32_t)a1->f0x7b_8;
    sub_142a87a30(((struct class_1463155f0 *)(a1)), v6, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 56)));
    v8 = a1->f0x38_64;
    v9 = (struct s_140787a70_0 *)sub_140787a40();
    local_58 = v8;
    sub_142a87f30(v6, (uint8_t)f32_to_i32_trunc(v2 * 0.003921569f * v7), v9, &local_58);
    return;
}

void sub_142a87f30(void *a1, uint8_t a2, struct s_140787a70_0 *a3, void *a4)
{
    uint64_t local_8;

    if (*(uint8_t *)a1 != a2) {
        local_8 = *(uint128_t *)a4;
        sub_141f697a0(a1, a2, a3, &local_8);
    }
    return;
}

int8_t class_1463155f0::vf7(uint32_t a2)
{
    return this->f0x6c_32 == a2;
}

void class_1463155f0::vf9(void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a2;
    sub_142a87be0(this, (uint32_t)v1, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3));
    v2 = *(uint64_u *)a3;
    sub_142a879a0(this, (uint32_t)v2, v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 1, 3, 3));
    sub_142a87d40(this, a4); return;
}

void class_1463155f0::vf10(uint8_t a2)
{
    sub_142a87cc0(this, a2); return;
}

void sub_142a87fc0(struct s_142a87fc0_0 *a1)
{
    uint64_t v1;

    VCALL(&a1->f0x8_64, 18)(((char *)((void *)a1)) + 8);
    v1 = 0;
    do {
        if (*(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 312) != 0) {
            sub_142a85bf0(a1, (uint32_t)v1);
        }
        v1 = v1 + 1;
    } while (v1 != 64);
    VCALL(a1, 2)(a1); return;
}

void sub_142a88010(struct s_142a88010_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    void *v2, *v6;
    struct class_146317a90 *v3;
    uint32_t v4, v7, v9;
    uint64_t v5, v8, v10;
    uint8_t local_40[8];

    *(uint32_u *)a2 = 0xffffffff;
    if ((uint8_t)sub_142a881d0(a1, a3) != 0) {
        return;
    }
    sub_142a88290(a1, local_40);
    v1 = *(uint32_u *)local_40;
    *(uint32_u *)a2 = v1;
    if (v1 < 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_142a882e0(((struct s_142a882e0_0 *)(a1))) == 0), 0)) {
        v2 = ((char *)((void *)a1)) + 880;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = (struct class_146317a90 *)sub_144f97130(32);
        if (v3 != NULL) {
            v3->f0x8_32 = v1;
            v3->vt = ((struct class_146317a90_vtbl *)((void *)&g_146317a90));
            v3->f0x10_64 = sub_144fb5bf0(((void *)(&g_14678d1bb)), 0xffffffff);
            v3->f0x18_32 = a3;
            v3->f0x1c_32 = 0xa9ff9981;
        }
        v4 = a1->f0x394_32;
        if (v4 != a1->f0x390_32) {
            v5 = v4;
            v6 = (void *)a1->f0x398_64;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v8 = (uint64_t)v7 << 3;
            sub_144fc9930(local_40, 0);
            v6 = (void *)sub_144d9c140(8, v8);
            sub_144fd9d80(*(uint64_u *)local_40);
            v9 = a1->f0x394_32;
            if (v9 != 0) {
                memcpy(v6, ((void *)(a1->f0x398_64)), (uint64_t)v9 << 3);
            }
            v10 = a1->f0x398_64;
            sub_144fc9930(local_40, 0);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            sub_144fd9d80(*(uint64_u *)local_40);
            a1->f0x398_64 = (uint64_t)v6;
            a1->f0x390_32 = v7;
            v5 = a1->f0x394_32;
        }
        a1->f0x394_32 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
    }
    sub_142a860c0(((struct s_142a860c0_0 *)(a1)), (uint32_t)v1, a3, 0xa9ff9981, ((uint64_t)(&g_14678d1bb)));
    return;
}

int32_t sub_142a881d0(struct s_142a881d0_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5, v6;
    struct s_142a881d0_32 *v7;
    uint32_t local_48;
    uint32_t local_44;

    v1 = ((char *)((void *)a1)) + 880;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint32_t)sub_145ec0b10(a1->f0x338_32, ((void *)(a1->f0x340_64)), a2) != -1) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    v3 = a1->f0x394_32;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    v4 = (void *)a1->f0x398_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        VCALL(v7, 1)(v7, &local_44);
        sub_142a860b0(&local_48);
        if (local_44 == local_48 && v7->f0x18_32 == a2) break;
        v6 = v6 + 8;
        if (v5 == v6) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
    }
    v2 = (v6 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_142a88290(struct s_142a88290_0 *a1, void *a2)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = 0;
    for (;;) {
        if (*(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 312) != 0) goto continue_b3;
        if ((uint8_t)sub_142a88450(a1->f0x394_32, ((void *)(a1->f0x398_64)), (uint32_t)v1) == 0) {
            *(uint32_u *)a2 = v1;
            break;
        }
    continue_b3:
        if (v1 == 63) break;
        v1 = v1 + 1;
    }
    return;
}

int32_t sub_142a882e0(struct s_142a882e0_0 *a1)
{
    struct s_142a882e0_32 *v1, *v4;
    uint32_t v2, v5, v7, v8;
    struct s_142a882e0_33 *v3;
    uint64_t v6;

    v1 = (struct s_142a882e0_32 *)a1->f0x368_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->f0x8_32 < 1) {
        return 0;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v3 = (struct s_142a882e0_33 *)a1->f0x360_64;
    v4 = (struct s_142a882e0_32 *)a1->f0x368_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v5 = 0;
    } else {
        v6 = sub_144de8620();
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v6 == v3->f0x8_64);
    }
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return v5;
    }
    v7 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
    if (v7 != 1) {
        return v5;
    }
    VCALL(v4, 1)(v4);
    v8 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
    if (v8 != 1) {
        return v5;
    }
    VCALL(v4, 2)(v4);
    return v5;
}

int8_t class_146317a90__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a860b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a88420(v1);
    }
    return 1;
}

void *class_146317a90__vf1(uint64_t a1, void *a2)
{
    sub_142a860b0(a2);
    return a2;
}

void *class_146317a90__vf2(uint64_t a1, void *a2)
{
    sub_142a88400(a2);
    return a2;
}

struct class_146317a90 *class_146317a90::vf4(uint32_t a2)
{
    sub_144fb0750(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_142a88400(void *a1)
{
    sub_142a88410(a1); return;
}

void sub_142a88410(void *a1)
{
    *(uint32_u *)a1 = 0xeb2f32b7;
    return;
}

int8_t sub_142a88420(uint32_t a1)
{
    uint32_t local_14;

    sub_142a88410(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

int8_t sub_142a88450(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_142a88450_32 *v3;
    uint32_t v4;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        VCALL(v3, 1)(v3, &local_3c);
        sub_142a860b0(&local_40);
        v4 = local_3c;
        if (v4 == local_40 && v3->f0x8_32 == a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_142a884d0(struct s_142a85bf0_0 *a1, void *a2)
{
    void *v1;
    struct s_142a884d0_32 *v2;
    uint64_t v3;

    if ((uint8_t)sub_142a882e0(((struct s_142a882e0_0 *)(a1))) == 0) {
        v1 = ((char *)((void *)a1)) + 880;
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v2 = (struct s_142a884d0_32 *)sub_142a85fb0(a1, *(uint32_u *)a2);
        if (v2 != NULL) {
            v2->f0x80_8 = 1;
        }
        v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    } else {
        v3 = sub_142a85bf0(a1, *(uint32_u *)a2);
    }
    *(uint32_u *)a2 = 0xffffffff;
    return v3;
}
