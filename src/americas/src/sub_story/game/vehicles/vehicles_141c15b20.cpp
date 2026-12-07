#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141c15b20(struct class_1462f7170 *a1, struct s_141c15b70_1 *a2, float a3, float a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_8;

    v1 = a6;
    v2 = a5;
    local_8 = 0;
    return sub_141c15b70(a1, a2, 0, 0, ((uint64_t)(&local_8)), a3, a4, v2, v1);
}

int32_t sub_141c15b70(struct class_1462f7170 *a1, struct s_141c15b70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint8_t a9)
{
    float v1, v3, v5, v19, v20, v22, v50, v83;
    uint128_t v2, v4, v6, v8, v49, v51;
    uint64_t v7, v11, v21, v26, v27, v28, v36, v53, v62, v63, v64, v66, v68, v75, v77, v84, v85;
    struct s_141c15b70_32 *v9;
    uint32_t v10, v32, v39, v40, v52, v60, v65, v79;
    v256_t v12, v13, v14, v15, v16, v17, v54, v55, v56, v57, v58, v59;
    void *v18, *v25, *v30, *v31, *v33, *v34, *v37, *v41, *v47, *v48, *v61, *v70, *v72, *v74, *v76, *v78,
        *v80;
    uint16_t v23, v29, v67, v73;
    struct s_141c15b70_34 *v24;
    struct s_141c165b0_1 *v35;
    uint8_t v38, v82;
    struct s_141554350_0 *v42;
    struct s_141c15b70_40 *v43;
    bool v44;
    struct s_141c15b70_41 *v45;
    struct s_141c15b70_35 *v46;
    struct s_141c15b70_39 *v69, *v71;
    struct s_141c165b0_1 *v81;
    uint8_t local_1829;
    uint8_t local_1828[8];
    uint64_t local_1820;
    uint64_t local_1818;
    uint64_t local_1810;
    uint8_t local_1808[37];
    uint8_t local_17d8[240];
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint8_t local_1698[40];
    uint8_t local_1670[1133];
    uint8_t local_11f8[400];
    uint8_t local_1068[572];
    uint8_t local_e28[40];
    uint8_t local_e00[1133];
    uint8_t local_988[400];
    uint8_t local_7f8[572];
    uint8_t local_5b8[40];
    uint8_t local_590[1224];

    __chkstk();
    v1 = as_f32(a7);
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x8_f32;
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    v4 = (uint128_t)as_u32(v3 + as_f32(a6));
    v5 = v3 - v1;
    local_1820 = (uint64_t)a4;
    local_1818 = (uint64_t)a1;
    if (a1 == NULL) {
        v6 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(a1))->vf31(), 0, (a3 & 0xffffffffffff0000) | 0xffff,   &v6);
    }
    v7 = a8;
    v8 = v_shuffle32x4(v2, v4, 0, 1, 4, 3);
    *(uint32_u *)&local_988[368] = 0;
    *(uint128_u *)&local_988[376] = 0;
    *(ptr_u *)&local_988[392] = local_7f8;
    *(uint32_u *)&local_988[384] = 6;
    *(uint64_u *)&local_7f8[48] = 128;
    *(uint32_u *)&local_7f8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1698)));
    v9 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_1698));
    local_1810 = (uint64_t)a2;
    if (v9->f0x1e_8 != 3) {
        memcpy(local_e28, local_1698, 1264);
    } else {
        v10 = *(uint32_u *)&local_1698[36];
        *(v256_u *)local_e28 = *(v256_u *)local_1698;
        *(uint64_u *)&local_e28[32] = 256;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 2;
            if (v10 >= 257) {
                *(uint32_u *)&local_e28[32] = v10;
            }
            memcpy(local_e00, local_1670, v11);
            *(uint32_u *)&local_e28[36] = v10;
        }
        v12 = *(v256_u *)&local_1670[1024];
        v13 = *(v256_u *)&local_1670[1101];
        v14 = *(v256_u *)&local_1670[1088];
        *(v256_u *)&local_e00[1056] = *(v256_u *)&local_1670[1056];
        v15 = *(v256_u *)local_11f8;
        *(v256_u *)&local_e00[1101] = v13;
        *(v256_u *)&local_e00[1088] = v14;
        *(v256_u *)&local_e00[1024] = v12;
        v16 = *(v256_u *)&local_11f8[32];
        *(v256_u *)local_988 = v15;
        v17 = *(v256_u *)&local_11f8[48];
        *(v256_u *)&local_988[32] = v16;
        *(v256_u *)&local_988[48] = v17;
    }
    *(ptr_u *)local_1808 = local_17d8;
    *(uint128_u *)&local_1808[8] = 0;
    *(uint64_u *)&local_1808[24] = 0x4ffffffff;
    *(ptr_u *)local_e28 = local_988;
    *(uint32_u *)&local_1808[32] = 0;
    *(uint8_t *)&local_1808[36] = 0;
    *(ptr_u *)&local_988[376] = local_1808;
    *(v256_u *)&local_17d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_17d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_17d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_17d8[40] = 0xffff;
    *(v256_u *)&local_17d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_17d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_17d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_17d8[104] = 0xffff;
    *(v256_u *)&local_17d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_17d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_17d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_17d8[168] = 0xffff;
    *(v256_u *)&local_17d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_17d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_17d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_17d8[232] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_988)), local_17d8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_e28 + 16) = local_1808;
    v18 = (void *)sub_144febb80(local_e28);
    local_16b8 = v_shuffle32x4(v2, (uint128_t)as_u32(v5), 0, 1, 4, 3);
    local_16a8 = v8;
    sub_1451ae4b0(v18, &local_16a8, &local_16b8);
    *(uint64_u *)&local_e00[1096] = v7;
    sub_144f64030(((struct s_140095710_0 *)(local_e28)), 0, 0);
    *(uint32_u *)&local_e00[1120] = v6;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e28)), 0) == 0) {
        v19 = 3.4028235e38f;
        v20 = 3.4028235e38f;
        v21 = 0;
        v22 = v5;
    } else {
        v23 = *(uint16_u *)&local_1808[28];
        local_1829 = a3;
        if (v23 != 0) {
            v24 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v25 = *(ptr_u *)local_1808;
            v26 = 0;
            v27 = 0;
            v21 = 0;
            v22 = v5;
            v28 = 0;
            v29 = v23;
            v19 = 3.4028235e38f;
            v20 = 3.4028235e38f;
            for (;;) {
                v30 = ((char *)(v25)) + v26;
                v31 = ((char *)(v30)) + 32;
                v32 = *(uint32_u *)v31;
                v33 = (void *)v24->f0x28_64;
                v34 = ((char *)(v33)) + ((uint32_t)(uint16_t)v32 << 4);
                if (*(uint16_u *)(((char *)(v34)) + 8) != (uint16_t)(v32 >> 16)) goto continue_b15;
                v35 = ((struct s_141c165b0_1 *)(*(ptr_u *)v34));
                if (v35 == NULL) goto continue_b15;
                v36 = local_1818;
                *(uint64_u *)local_1828 = v27;
                if ((uint8_t)sub_141c165b0(((struct class_1462f7170 *)(v36)), v35) != 0) {
                    v27 = *(uint64_u *)local_1828;
                } else {
                    v37 = (void *)local_1820;
                    v38 = *(uint64_u *)local_1828;
                    if (v37 != NULL && *(uint32_u *)v37 == 0) {
                        v39 = (uint32_t)*(uint16_u *)(((char *)(v30)) + 30) & 0x1f;
                        if (a5 == 0 || v39 == 0) {
                            if ((((v39 != 0) | *(uint8_t *)local_1828) & 1) == 0) {
                                v21 = v39;
                                goto L_b20;
                            }
                        } else {
                            v40 = *(uint32_u *)v31;
                            v41 = ((char *)(v33)) + ((uint32_t)(uint16_t)v40 << 4);
                            if (*(uint16_u *)(((char *)(v41)) + 8) == (uint16_t)(v40 >> 16)) {
                                v42 = ((struct s_141554350_0 *)(*(ptr_u *)v41));
                                if (v42 != NULL) {
                                    v43 = (struct s_141c15b70_40 *)sub_141554350(v42);
                                    v44 = v43 == NULL;
                                    if ((v44 | local_1829) == 0) {
                                        v45 = (struct s_141c15b70_41 *)v43->f0xc8_64;
                                        if (v45 == NULL || (int8_t)v45->f0x3fc_8 > -1) break;
                                    } else if (v44 || local_1829 == 0) break;
                                    *(ptr_u *)a5 = v43;
                                    *(uint32_u *)local_1820 = v39;
                                    v25 = *(ptr_u *)local_1808;
                                    v29 = *(uint16_u *)&local_1808[28];
                                    v20 = *(float_u *)(((char *)(v25)) + v26 + 44);
                                }
                            }
                        }
                        v21 = v39;
                        v27 = *(uint64_u *)local_1828;
                        goto L_b22;
                    }
                    if ((v38 & 1) == 0) {
                    L_b20:
                        v19 = *(float_u *)(((char *)(v30)) + 44);
                    }
                    v27 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                L_b22:
                    v21 = (v21 & 0xffffffffffffff00) | 1;
                    v22 = f32_max_x86(*(float_u *)(((char *)(v25)) + v26 + 8), v22);
                }
            continue_b15:
                v28 = v28 + 1;
                if (v28 >= v29) goto L_b24;
                v26 = v26 + 64;
            }
            *(uint32_u *)local_1820 = 0;
            v21 = 0;
            goto L_b62;
        }
        v19 = 3.4028235e38f;
        v20 = 3.4028235e38f;
        v21 = 0;
        v22 = v5;
    }
L_b24:
    v46 = (struct s_141c15b70_35 *)local_1810;
    v47 = (void *)a5;
    if (v20 > v19 + 0.05f) {
        v48 = (void *)local_1820;
        if (v48 != NULL) {
            *(uint32_u *)v48 = 0;
        }
        if (v47 != NULL) {
            *(uint64_u *)v47 = 0;
        }
    }
    v49 = v_shuffle32x4(v8, v_fadd32x4(v2, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), 4, 5, 2, 3);
    v50 = v46->f0x8_f32;
    *(uint32_u *)&local_11f8[368] = 0;
    v51 = (uint128_t)as_u32(v50 - v1);
    *(uint128_u *)&local_11f8[376] = 0;
    *(ptr_u *)&local_11f8[392] = local_1068;
    *(uint32_u *)&local_11f8[384] = 6;
    *(uint64_u *)&local_1068[48] = 128;
    *(uint32_u *)&local_1068[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_5b8)));
    if (*(uint8_t *)(*(uint64_u *)local_5b8 + 30) != 3) {
        memcpy(local_1698, local_5b8, 1264);
    } else {
        v52 = *(uint32_u *)&local_5b8[36];
        *(v256_u *)local_1698 = *(v256_u *)local_5b8;
        *(uint64_u *)&local_1698[32] = 256;
        if (v52 != 0) {
            v53 = (uint64_t)v52 << 2;
            if (v52 >= 257) {
                *(uint32_u *)&local_1698[32] = v52;
            }
            memcpy(local_1670, local_590, v53);
            *(uint32_u *)&local_1698[36] = v52;
        }
        v54 = *(v256_u *)&local_590[1024];
        v55 = *(v256_u *)&local_590[1101];
        v56 = *(v256_u *)&local_590[1088];
        *(v256_u *)&local_1670[1056] = *(v256_u *)&local_590[1056];
        v57 = *(v256_u *)&local_590[1144];
        *(v256_u *)&local_1670[1101] = v55;
        *(v256_u *)&local_1670[1088] = v56;
        *(v256_u *)&local_1670[1024] = v54;
        v58 = *(v256_u *)&local_590[1176];
        *(v256_u *)local_11f8 = v57;
        v59 = *(v256_u *)&local_590[1192];
        *(v256_u *)&local_11f8[32] = v58;
        *(v256_u *)&local_11f8[48] = v59;
    }
    v60 = *(uint32_u *)&local_1808[24];
    *(ptr_u *)local_1698 = local_11f8;
    sub_144e71130(v60);
    *(uint16_u *)&local_1808[30] = 0;
    *(uint32_u *)&local_1808[32] = 0;
    v61 = *(ptr_u *)local_1808;
    if (v61 == NULL) {
        *(ptr_u *)&local_11f8[376] = local_1808;
    } else {
        memset(v61, 0, (uint32_t)*(uint16_u *)&local_1808[28] << 6);
        if (*(uint16_u *)&local_1808[28] != 0) {
            v62 = 0;
            v63 = 42;
            do {
                v62 = v62 + 1;
                v64 = *(uint64_u *)local_1808 + v63;
                *(uint64_u *)(v64 - 10) = 0xffffffff00000000;
                *(uint8_t *)v64 = 0;
                *(uint16_u *)(v64 - 2) = 0xffff;
                v63 = v63 + 64;
            } while (v62 < *(uint16_u *)&local_1808[28]);
        }
        v65 = *(uint32_u *)&local_1808[32];
        *(ptr_u *)&local_11f8[376] = local_1808;
        if (v65 == 3) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(local_1808)));
        }
        v66 = *(uint64_u *)local_1808;
        if (v66 != 0) goto L_b41;
    }
    sub_144ec6720();
    v67 = *(uint16_u *)&local_1808[28];
    v68 = (uint32_t)v67 << 6;
    v69 = (struct s_141c15b70_39 *)sub_144f97130(v68);
    if (v67 != 0 && v69 != NULL) {
        v70 = ((char *)((void *)v69)) + v68;
        v71 = v69;
        do {
            *(v256_u *)(((char *)((void *)v71)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v71 = v256(0, 0, 0, 0);
            v71->f0x20_64 = 0xffffffff00000000;
            v71->f0x28_16 = 0xffff;
            v71 = ((struct s_1400dd220_37 *)(((char *)((void *)v71)) + 64));
        } while (v71 != v70);
    }
    *(ptr_u *)local_1808 = v69;
    sub_144ec6670();
    *(uint8_t *)&local_1808[36] = 1;
    v66 = *(uint64_u *)local_1808;
L_b41:
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1698)), ((void *)(v66)), *(uint16_u *)&local_1808[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1698 + 16) = local_1808;
    v72 = (void *)sub_144febb80(local_1698);
    local_16d8 = v_shuffle32x4(v49, v51, 0, 1, 4, 3);
    local_16c8 = v49;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v72, &local_16c8, &local_16d8, 0);
    *(uint64_u *)&local_1670[1096] = a8;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_1698, 0, 0, 0);
    *(uint32_u *)&local_1670[1120] = v6;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1698)), 0) != 0) {
        v73 = *(uint16_u *)&local_1808[28];
        if (v73 != 0) {
            v74 = *(ptr_u *)local_1808;
            v75 = (uint32_t)v73 << 6;
            v76 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v77 = 0;
            do {
                v78 = ((char *)(v74)) + v77;
                v79 = *(uint32_u *)(((char *)(v78)) + 32);
                v80 = ((char *)(v76)) + ((uint32_t)(uint16_t)v79 << 4);
                if (*(uint16_u *)(((char *)(v80)) + 8) != (uint16_t)(v79 >> 16)) goto continue_b46;
                v81 = ((struct s_141c165b0_1 *)(*(ptr_u *)v80));
                if (v81 == NULL) goto continue_b46;
                if ((uint8_t)sub_141c165b0(((struct class_1462f7170 *)(local_1818)), v81) == 0) {
                    v21 = (v21 & 0xffffffffffffff00) | 1;
                    v5 = f32_max_x86(*(float_u *)(((char *)(v78)) + 8), v5);
                }
            continue_b46:
                v77 = v77 + 64;
            } while (v75 != v77);
        }
    }
    if (((uint8_t)v21 & 1) != 0) {
        v82 = a9;
        v83 = f32_max_x86(v22, v5);
        v46->f0x8_f32 = v83;
        if (v82 == 0) {
            v46->f0x8_f32 = v83 + as_f32((uint32_t)sub_140ea22f0(((struct s_1400016d0_33 *)(local_1818))));
        }
    }
    *(uint64_u *)&local_1068[48] = 128;
    *(uint32_u *)&local_11f8[388] = 0;
    v84 = *(uint64_u *)&local_11f8[392];
    if ((uint64_t)local_1068 != v84 && v84 != 0) {
        sub_144d9c130(v84);
    }
    *(uint32_u *)&local_11f8[384] = 6;
    *(uint64_u *)&local_11f8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1698)));
L_b62:
    sub_144e510e0(((struct class_1463708a0 *)(local_1808)));
    *(uint64_u *)&local_7f8[48] = 128;
    *(uint32_u *)&local_988[388] = 0;
    v85 = *(uint64_u *)&local_988[392];
    if ((uint64_t)local_7f8 != v85 && v85 != 0) {
        sub_144d9c130(v85);
    }
    *(uint32_u *)&local_988[384] = 6;
    *(uint64_u *)&local_988[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e28)));
    return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
}

int8_t sub_141c165b0(struct class_1462f7170 *a1, struct s_141c165b0_1 *a2)
{
    struct s_141c165b0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141c165b0_32 *)a2->f0x48_64;
    if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v2) != 0) {
            v3 = ((uint64_t)(sub_144de6230(v2)));
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    return (v3 == (uint64_t)a1) & (v3 != 0);
}
