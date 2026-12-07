#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/PublicKey.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/network/network_140091b90.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140b171b0.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/network/network_141d275c0.h"
#include "americas/src/sub_story/game/network/network_14405d2c0.h"
#include "americas/src/sub_story/game/stats/stats_14405d320.h"
#include "americas/src/sub_story/game/network/network_14405d370.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_144f1fbc0.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/network/network_14553f3a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14583bd30.h"

int8_t class_14654bb60::vf27(uint64_t a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_143dc4780_32 *v1, *v50, *v83;
    void *v2, *v4, *v5, *v52, *v85, *v86, *v88, *v97;
    uint64_t v3, v7, v8, v9, v10, v14, v17, v22, v27, v30, v31, v34, v37, v38, v39, v40, v41, v42, v44,
        v45, v46, v47, v48, v51, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v68, v69,
        v72, v73, v74, v77, v78, v80, v81, v82, v84, v87, v89, v92, v93, v94, v95, v98, v100;
    uint32_t v6, v13, v16, v21, v26, v29, v33, v36, v43, v49, v70, v75, v76, v79, v91, v99;
    struct s_143dc4780_33 *v11;
    struct s_14405d370_0 *v12;
    struct s_14405d2c0_0 *v15;
    float v18, v23;
    uint128_t v19, v24;
    struct s_14405d2c0_0 *v20;
    struct s_143dc4780_34 *v25;
    struct s_14405d370_0 *v28;
    struct s_14405d320_0 *v32;
    struct s_141d275c0_0 *v35;
    struct s_143dc4780_35 *v54;
    struct s_141d275c0_0 *v64;
    struct s_141d275c0_0 *v67;
    struct s_14405d320_0 *v71;
    uint8_t v90;
    v256_t v96;
    uint8_t local_378[60];
    uint8_t local_338[89];
    uint8_t local_1d8[256];
    uint8_t local_d8[88];
    uint8_t local_80[24];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = (struct s_143dc4780_32 *)this->f0x2778_64;
    v2 = ((char *)((void *)v1)) + 1044;
    v1->f0x10_32 = 0;
    v1->f0x0_64 = 0;
    v1->f0x6_64 = 0;
    v3 = 0xfffffffffffffc00;
    v4 = v2;
    do {
        sub_144f1fc30(((struct s_140746d90_0 *)(((char *)(v2)) + v3)));
        sub_144f1fbc0(v4);
        v3 = v3 + 8;
        v4 = ((char *)(v4)) + 64;
    } while (v3 != 0);
    if (a3 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c68)), 1, 94, 0x20574c26);
    } else {
        v5 = (void *)sub_14044fe00(a3, ((void *)("LocInfo")), 0);
        if (v5 == NULL) {
            v6 = this->f0x110_32;
            v7 = this->vt->vf7(this);
            this->vt->vf8(this,   &v8);
            *(uint32_u *)&local_378[56] = v6;
            *(uint32_u *)&local_378[48] = v7;
            *(uint32_u *)&local_378[40] = 51;
            *(uint32_u *)&local_378[32] = 0x4f5a7873;
            v9 = 4;
            v10 = 98;
        } else {
            v11 = (struct s_143dc4780_33 *)sub_14044fe00(a3, ((void *)("RelaysList")), 0);
            if (v11 != NULL) {
                v12 = (struct s_14405d370_0 *)sub_14044fdf0(v5, ((void *)("RegionCode")));
                if (v12 == NULL) {
                    v13 = this->f0x110_32;
                    v14 = this->vt->vf7(this);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 116, 0x743268bc, 51, (uint32_t)v14, v13);
                    *(uint64_u *)&local_d8[80] = 0;
                } else {
                    *(uint64_u *)&local_d8[80] = sub_14405d370(v12);
                }
                v15 = (struct s_14405d2c0_0 *)sub_14044fdf0(v5, ((void *)("Longitude")));
                if (v15 == NULL) {
                    v16 = this->f0x110_32;
                    v17 = this->vt->vf7(this);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 129, 0x23e08645, 51, (uint32_t)v17, v16);
                    v18 = 0.0f;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_14405d2c0)(v15,   &v19);
                    v18 = (float)as_f64((uint64_t)v19);
                }
                v20 = (struct s_14405d2c0_0 *)sub_14044fdf0(v5, ((void *)("Latitude")));
                if (v20 == NULL) {
                    v21 = this->f0x110_32;
                    v22 = this->vt->vf7(this);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 142, 0x7e32db0f, 51, (uint32_t)v22, v21);
                    v23 = 0.0f;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_14405d2c0)(v20,   &v24);
                    v23 = (float)as_f64((uint64_t)v24);
                }
                v25 = (struct s_143dc4780_34 *)sub_14044fdf0(v5, ((void *)("CountryCode")));
                if (v25 == NULL) {
                    v26 = this->f0x110_32;
                    v27 = this->vt->vf7(this);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 155, 0xc6ffe187, 51, (uint32_t)v27, v26);
                    *(uint64_u *)&local_80[8] = 0;
                } else {
                    *(uint64_u *)&local_80[8] = v25->f0x8_64;
                }
                v28 = (struct s_14405d370_0 *)sub_14044fdf0(v11, ((void *)("Count")));
                if (v28 == NULL) {
                    v29 = this->f0x110_32;
                    v30 = this->vt->vf7(this);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 178, 0x80a9c95a, 51, (uint32_t)v30, v29);
                    v31 = 0;
                } else {
                    v31 = sub_14405d370(v28);
                }
                v32 = (struct s_14405d320_0 *)sub_14044fdf0(v11, ((void *)("IsSecure")));
                if (v32 == NULL) {
                    v33 = this->f0x110_32;
                    v34 = this->vt->vf7(this);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 187, 0xa4265b2d, 51, (uint32_t)v34, v33);
                    *(uint32_u *)&local_80[4] = 0;
                } else {
                    *(uint32_u *)&local_80[4] = (uint32_t)sub_14405d320(v32);
                }
                *(uint32_u *)local_80 = 0;
                *(v256_u *)&local_1d8[224] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                v35 = (struct s_141d275c0_0 *)sub_14044fdf0(v11, ((void *)("PublicKey")));
                if (v35 == NULL) {
                    v36 = this->f0x110_32;
                    v37 = this->vt->vf7(this);
                    this->vt->vf8(this,   &v38);
                    *(uint32_u *)&local_378[56] = v36;
                    *(uint32_u *)&local_378[48] = v37;
                    *(uint32_u *)&local_378[40] = 51;
                    *(uint32_u *)&local_378[32] = 0x7b93cbc;
                    v39 = 4;
                    v40 = 211;
                    v41 = (uint64_t)local_378;
                    sub_1402675a0(v38, v39, __noarg, v40, *(uint32_u *)&local_378[32], *(uint32_u *)&local_378[40]);
                    v42 = v41 + 64;
                } else {
                    memset(local_338, 0, 345);
                    sub_141d275c0(v35, local_338, 345, 1, 0);
                    if ((uint8_t)sub_140b171b0(local_338, 256, local_1d8, local_80) != 0) {
                        v42 = (uint64_t)local_338;
                    } else {
                        v43 = this->f0x110_32;
                        v44 = this->vt->vf7(this);
                        this->vt->vf8(this,   &v45);
                        *(uint32_u *)&local_378[56] = v43;
                        *(uint32_u *)&local_378[48] = v44;
                        *(uint32_u *)&local_378[40] = 51;
                        *(uint32_u *)&local_378[32] = 0x2b115505;
                        v46 = 1;
                        v47 = 207;
                        v48 = (uint64_t)local_378;
                        sub_1402675a0(v45, v46, __noarg, v47, *(uint32_u *)&local_378[32], *(uint32_u *)&local_378[40]);
                        v42 = v48 + 64;
                    }
                }
                v49 = (uint32_t)v31 < 128 ? (uint32_t)v31 : 128;
                if ((uint32_t)v31 == 0) {
                    v50 = (struct s_143dc4780_32 *)this->f0x2778_64;
                    *(uint64_u *)local_338 = *(uint64_u *)&local_80[8];
                    v50->f0x10_32 = 0;
                    v50->f0xc_16 = 0;
                    v51 = 20;
                    v52 = ((char *)((void *)v50)) + 1044;
                    do {
                        sub_144f1fc30(((struct s_140746d90_0 *)(((char *)((void *)v50)) + v51)));
                        sub_144f1fbc0(v52);
                        v51 = v51 + 8;
                        v52 = ((char *)(v52)) + 64;
                    } while (v51 != 1044);
                    v53 = *(uint64_u *)&local_80[8];
                    v50->f0x0_32 = *(uint64_u *)&local_d8[80];
                    v50->f0x4_f32 = v18;
                    v50->f0x8_f32 = v23;
                    v50->f0xc_8 = 0;
                    if (v53 != 0) {
                        sub_144dac8f0(((char *)((void *)v50)) + 13, local_338, 3);
                    }
                    v50->f0x10_32 = 0;
                    v50->f0x2514_32 = 0;
                } else {
                    v54 = (struct s_143dc4780_35 *)v11->f0x48_64;
                    v55 = (((uint64_t)v49 << 3) + 15) & 0xfffffffffffffff0;
                    __chkstk();
                    v56 = v42 - v55;
                    v57 = (uint64_t)v49 << 6;
                    __chkstk();
                    v58 = v56 - v57;
                    if (v54 != NULL) {
                        *(uint32_u *)&local_d8[72] = v49;
                        *(uint32_u *)&local_80[20] = 0;
                        v59 = 1;
                        for (;;) {
                            v60 = *(uint32_u *)&local_80[20];
                            v61 = v56 + (v60 << 3);
                            v62 = v58 - 32;
                            sub_144f1fb20(((struct s_140746d90_0 *)(v61)));
                            v63 = (v60 << 6) + v58;
                            sub_140091be0(((void *)(v63)));
                            v64 = (struct s_141d275c0_0 *)sub_14044fdf0(v54, ((void *)("Host")));
                            if (v64 != NULL) {
                                *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                                v65 = v58 - 48;
                                v66 = v58 - 16;
                                *(uint8_t *)v66 = 0;
                                sub_141d275c0(v64, local_d8, 64, 1, __unset(stack_28));
                                if ((uint8_t)sub_14583bd30(((struct s_140746d90_0 *)(v61)), local_d8) != 0) {
                                    if ((uint8_t)sub_14553f3a0(*(uint32_u *)v61, *(uint16_u *)(v61 + 4)) != 0) {
                                        v67 = (struct s_141d275c0_0 *)sub_14044fdf0(v54, ((void *)("Sig")));
                                        if (v67 != NULL) {
                                            *(v256_u *)&local_338[57] = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
                                            *(v256_u *)local_338 = v256(0, 0, 0, 0);
                                            *(uint8_t *)v66 = 0;
                                            sub_141d275c0(v67, local_338, 89, 1, __unset(stack_28));
                                            if ((uint8_t)sub_1441f0f90(((void *)(v63)), local_338) != 0) {
                                                if ((uint8_t)sub_1441f0f50(((void *)(v63))) != 0) goto L_b44;
                                            }
                                            *(uint32_u *)&local_80[16] = this->f0x110_32;
                                            v68 = this->vt->vf7(this);
                                            v69 = this->vt->vf8(this);
                                            v70 = *(uint32_u *)&local_80[16];
                                            *(uint32_u *)v62 = v68;
                                            *(uint32_u *)(v58 - 40) = 2099;
                                            *(uint32_u *)v65 = 0xb6b1082a;
                                            *(ptr_u *)v66 = local_338;
                                            *(uint32_u *)(v58 - 24) = v70;
                                            sub_1402675a0(v69, 1, __noarg, 261, __unset(stack_28), __unset(stack_30));
                                            sub_144f1fbc0(((void *)(v63)));
                                        }
                                    L_b44:
                                        v71 = (struct s_14405d320_0 *)sub_14044fdf0(v54, ((void *)("IsXblSg")));
                                        if (v71 == NULL) {
                                            v72 = 0;
                                        } else {
                                            v72 = sub_14405d320(v71);
                                        }
                                        *(uint32_u *)&local_80[20] = *(uint32_u *)&local_80[20] + ((uint8_t)v72 ^ 1);
                                        goto L_b37;
                                    }
                                }
                                *(uint32_u *)&local_80[16] = this->f0x110_32;
                                v73 = this->vt->vf7(this);
                                v74 = this->vt->vf8(this);
                                v75 = *(uint32_u *)&local_80[16];
                                *(uint32_u *)v62 = v73;
                                *(uint32_u *)(v58 - 40) = 2099;
                                *(uint32_u *)v65 = 0x7b55dff1;
                                *(ptr_u *)v66 = local_d8;
                                *(uint32_u *)(v58 - 24) = v75;
                                sub_1402675a0(v74, 1, __noarg, 248, __unset(stack_28), __unset(stack_30));
                                sub_144f1fc30(((struct s_140746d90_0 *)(v61)));
                            } else {
                                v76 = this->f0x110_32;
                                v77 = this->vt->vf7(this);
                                v78 = this->vt->vf8(this);
                                *(uint32_u *)(v58 - 8) = v76;
                                *(uint32_u *)(v58 - 16) = v77;
                                *(uint32_u *)(v58 - 24) = 51;
                                *(uint32_u *)v62 = 0xb5aee417;
                                sub_1402675a0(v78, 4, __noarg, 241, __unset(stack_28), __unset(stack_30));
                            }
                        L_b37:
                            v54 = (struct s_143dc4780_35 *)v54->f0x30_64;
                            if (v54 == NULL) break;
                            if ((uint32_t)v59 < *(uint32_u *)&local_d8[72]) {
                                v59 = (uint32_t)(v59 + 1);
                            } else {
                                break;
                            }
                        }
                        if (*(uint32_u *)&local_80[20] != 0) goto L_143dc51d0;
                    }
                    v79 = this->f0x110_32;
                    v80 = v58 - 32;
                    v81 = this->vt->vf7(this);
                    v82 = this->vt->vf8(this);
                    *(uint32_u *)(v58 - 8) = v79;
                    *(uint32_u *)(v58 - 16) = v81;
                    *(uint32_u *)(v58 - 24) = 51;
                    *(uint32_u *)v80 = 0x11b1c679;
                    sub_1402675a0(v82, 4, __noarg, 284, __unset(stack_28), __unset(stack_30));
                    *(uint32_u *)&local_80[20] = 0;
                L_143dc51d0:
                    v83 = (struct s_143dc4780_32 *)this->f0x2778_64;
                    v84 = *(uint32_u *)local_80;
                    v85 = ((char *)((void *)v83)) + 1044;
                    v86 = ((char *)((void *)v83)) + 20;
                    *(uint64_u *)local_338 = *(uint64_u *)&local_80[8];
                    v83->f0x10_32 = 0;
                    *(uint64_u *)&local_d8[72] = v84;
                    v83->f0xc_16 = 0;
                    v87 = 20;
                    v88 = v85;
                    do {
                        sub_144f1fc30(((struct s_140746d90_0 *)(((char *)((void *)v83)) + v87)));
                        sub_144f1fbc0(v88);
                        v87 = v87 + 8;
                        v88 = ((char *)(v88)) + 64;
                    } while (v87 != 1044);
                    v89 = *(uint64_u *)&local_80[8];
                    v83->f0x0_32 = *(uint64_u *)&local_d8[80];
                    v90 = *(uint32_u *)&local_80[4];
                    v83->f0x4_f32 = v18;
                    v83->f0x8_f32 = v23;
                    v83->f0xc_8 = v90;
                    if (v89 != 0) {
                        sub_144dac8f0(((char *)((void *)v83)) + 13, local_338, 3);
                    }
                    v91 = *(uint32_u *)&local_80[20];
                    v83->f0x10_32 = v91 < 128 ? v91 : 128;
                    if (v91 != 0) {
                        v92 = 0;
                        v93 = 0;
                        do {
                            v94 = v56 + (v92 << 3);
                            sub_14512a7a0(v86, *(uint32_u *)v94);
                            v92 = v92 + 1;
                            *(uint16_u *)(((char *)(v86)) + 4) = *(uint16_u *)(v94 + 4);
                            v95 = v58 + v93;
                            v96 = *(v256_u *)v95;
                            v97 = ((char *)(v85)) + v93;
                            *(v256_u *)(((char *)(v97)) + 32) = *(v256_u *)(v95 + 32);
                            *(v256_u *)v97 = v96;
                            v86 = ((char *)(v86)) + 8;
                            v93 = v93 + 64;
                        } while (v92 < v83->f0x10_32);
                    }
                    v98 = *(uint64_u *)&local_d8[72];
                    if ((uint32_t)v98 > 256) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b08)), 1, 1025, 0xbeccd615);
                    } else {
                        memcpy(((char *)((void *)v83)) + 9236, local_1d8, v98);
                        v83->f0x2514_32 = v98;
                    }
                }
                return 1;
            }
            v99 = this->f0x110_32;
            v100 = this->vt->vf7(this);
            this->vt->vf8(this,   &v8);
            *(uint32_u *)&local_378[56] = v99;
            *(uint32_u *)&local_378[48] = v100;
            *(uint32_u *)&local_378[40] = 51;
            *(uint32_u *)&local_378[32] = 0xd898a822;
            v9 = 4;
            v10 = 102;
        }
        sub_1402675a0(v8, v9, __noarg, v10, *(uint32_u *)&local_378[32], *(uint32_u *)&local_378[40]);
    }
    return 0;
}
