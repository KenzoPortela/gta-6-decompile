#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418199c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bfe90.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef500.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef630.h"
#include "americas/src/sub_story/game/control/control_1409ef710.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5bb0.h"
#include "americas/src/sub_story/game/physics/physics_1410c5fe0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141450340.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/streaming/streaming_1415a4f20.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a4aa00.h"
#include "americas/src/sub_story/game/scene/scene_141f86f70.h"
#include "americas/src/sub_story/game/scene/scene_141fe58a0.h"
#include "americas/src/sub_story/game/animation/animation_142dc90c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5650.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba520.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_1418199c0(uint64_t a1, struct s_141819a70_1 *a2, uint64_t a3, struct s_1418199c0_3 *a4)
{
    uint64_t v1, v2;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[15];
    uint8_t local_81[89];

    local_94 = 0;
    local_98 = 0;
    v1 = a4->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_81 & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_81[65] = a4->f0x50_64;
    *(uint64_u *)&local_81[73] = v1;
    *(uint64_u *)&local_81[81] = a4->f0x60_64;
    sub_141819a70(((void *)(a1)), a2, a3, &local_94, ((uint64_t)(&local_98)), ((uint64_t)(local_90)));
    v2 = a4->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    return;
}

int32_t sub_141819a70(void *a1, struct s_141819a70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141819a70_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v13, v16, v17, v19, v20, v22, v23, v30, v31, v33, v34, v38, v43, v50,
        v51, v52, v54, v55, v57, v58, v61, v69, v71, v73, v76, v79, v81, v85, v86, v88, v89, v90, v92,
        v93, v95, v99, v101, v106;
    struct s_141819a70_35 *v3;
    struct s_141819a70_37 *v5;
    struct s_141819a70_39 *v6;
    struct s_14120fdd0_1 *v7;
    uint128_t v8, v18, v29, v53;
    uint16_t v11, v21, v32, v56;
    uint64_t v14, v15, v24, v25, v26, v35, v36, v41, v42, v48, v49, v59, v60, v62, v63, v64, v78, v80,
        v83, v91, v96, v102, v107, v109, v110, v111, v112, v113, v114;
    struct s_141819a70_36 *v27;
    struct s_141f86f70_0 *v28;
    struct s_141819a70_33 *v37;
    void *v39, *v40, *v46, *v47, *v70, *v77, *v84, *v97, *v100, *v103, *v104, *v105;
    struct s_141819a70_34 *v44;
    int32_t v45, v72;
    struct s_141819a70_40 *v65;
    struct s_141819a70_41 *v66;
    uint8_t v67, v68, v82, v87, v94;
    struct s_141819a70_43 *v74;
    struct s_141819a70_44 *v75;
    bool v98;
    struct s_1413b3f10_0 *v108;
    uint8_t local_698[92];
    uint8_t local_63c[36];
    uint8_t local_618[20];
    uint8_t local_600[7];
    uint8_t local_5f9[25];
    uint128_t local_5e0;
    uint8_t local_5d0[48];
    uint8_t local_5a0[29];
    uint8_t local_580[32];
    uint8_t local_560[40];
    uint8_t local_538[16];
    uint8_t local_420[32];
    uint8_t local_400[104];
    uint8_t local_398[32];
    uint8_t local_378[320];
    uint8_t local_238[32];
    uint8_t local_218[20];
    uint8_t local_200[20];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_160[15];
    uint8_t local_151[249];

    v1 = (struct s_141819a70_32 *)a6;
    if (((uint32_t)a2->f0x0_8 + 1 - (a2->f0x60_32 == 0) + 1 - (a2->f0x50_64 == 0) == 1 || a2->f0x64_32 != 0) && a3 != 0) {
        *(ptr_u *)&local_63c[4] = a1;
        *(uint64_u *)&local_63c[20] = a3;
        sub_140216c50(((struct s_140216c50_0 *)(local_398)), 0);
        v2 = a2->f0x60_32;
        if (v2 == 0) {
            if (a2->f0x0_8 != 1) {
                v3 = (struct s_141819a70_35 *)a2->f0x50_64;
                if (v3 == NULL) {
                    if (a2->f0x30_64 != 0 && a2->f0x38_64 != 0) {
                        v4 = a2->f0x6c_32;
                        if (v4 != 0) {
                            v5 = (struct s_141819a70_37 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v4);
                            if (v5 != NULL) {
                                v6 = ((struct s_1400b1780_35 *)(*(ptr_u *)(v5->f0x198_64 + 16)));
                                v7 = (struct s_14120fdd0_1 *)sub_140dfa990(v6->f0x60_32, ((void *)(v6->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 48)));
                                if (v7 != NULL) {
                                    sub_14120fdd0(((struct s_140216c50_0 *)(local_580)), v7);
                                    v8 = *(uint128_u *)local_580;
                                    v9 = *(uint32_u *)&local_580[28];
                                    v10 = *(uint32_u *)&local_580[24];
                                    *(uint64_u *)&local_398[16] = *(uint64_u *)&local_580[16];
                                    *(uint128_t *)local_398 = v8;
                                    if (((v10 > 40) | (v9 == 0)) == 0) {
                                        memcpy(local_378, local_560, (uint64_t)v9 << 3);
                                    }
                                    *(uint32_u *)&local_398[24] = v10;
                                    *(uint32_u *)&local_398[28] = v9;
                                    *(uint64_u *)&local_580[24] = 40;
                                    sub_140af4480(((struct s_14082a380_0 *)(local_238)), ((struct s_140058f30_0 *)(local_420)));
                                    v11 = *(uint16_u *)&local_420[24];
                                    v12 = *(uint32_u *)&local_420[28];
                                    *(uint64_u *)&local_238[16] = *(uint64_u *)&local_420[16];
                                    *(uint16_u *)&local_238[24] = v11;
                                    *(uint32_u *)&local_238[28] = v12;
                                    sub_1404bfe90(((struct s_140058f30_0 *)(local_218)), ((struct s_140058f30_0 *)(local_400)));
                                    v13 = *(uint32_u *)&local_400[16];
                                    *(uint32_u *)&local_400[4] = 0;
                                    v14 = *(uint64_u *)&local_400[8];
                                    *(uint32_u *)&local_218[16] = v13;
                                    if (v14 != 0) {
                                        sub_144d9c130(v14);
                                    }
                                    *(uint32_u *)local_400 = 0;
                                    *(uint64_u *)&local_400[8] = 0;
                                    *(uint32_u *)&local_420[4] = 0;
                                    v15 = *(uint64_u *)&local_420[8];
                                    if (v15 != 0) {
                                        sub_144d9c130(v15);
                                    }
                                }
                            }
                            *(uint128_u *)&a2->f0x30_64 = *(uint128_t *)&g_14abb6900;
                            v16 = 0;
                            goto L_b68;
                        }
                    }
                    v17 = a2->f0x64_32;
                    if (v17 == 0) {
                        v16 = 0;
                    } else {
                        sub_140216c50(((struct s_140216c50_0 *)(local_580)), v17);
                        v18 = *(uint128_u *)local_580;
                        v19 = *(uint32_u *)&local_580[28];
                        v20 = *(uint32_u *)&local_580[24];
                        *(uint64_u *)&local_398[16] = *(uint64_u *)&local_580[16];
                        *(uint128_t *)local_398 = v18;
                        if (((v20 > 40) | (v19 == 0)) == 0) {
                            memcpy(local_378, local_560, (uint64_t)v19 << 3);
                        }
                        *(uint32_u *)&local_398[24] = v20;
                        *(uint32_u *)&local_398[28] = v19;
                        *(uint64_u *)&local_580[24] = 40;
                        sub_140af4480(((struct s_14082a380_0 *)(local_238)), ((struct s_140058f30_0 *)(local_420)));
                        v21 = *(uint16_u *)&local_420[24];
                        v22 = *(uint32_u *)&local_420[28];
                        *(uint64_u *)&local_238[16] = *(uint64_u *)&local_420[16];
                        *(uint16_u *)&local_238[24] = v21;
                        *(uint32_u *)&local_238[28] = v22;
                        sub_1404bfe90(((struct s_140058f30_0 *)(local_218)), ((struct s_140058f30_0 *)(local_400)));
                        v23 = *(uint32_u *)&local_400[16];
                        *(uint32_u *)&local_400[4] = 0;
                        v24 = *(uint64_u *)&local_400[8];
                        *(uint32_u *)&local_218[16] = v23;
                        if (v24 != 0) {
                            sub_144d9c130(v24);
                        }
                        *(uint32_u *)local_400 = 0;
                        *(uint64_u *)&local_400[8] = 0;
                        *(uint32_u *)&local_420[4] = 0;
                        v25 = *(uint64_u *)&local_420[8];
                        if (v25 == 0) {
                            v16 = (v25 & 0xffffffffffffff00) | 1;
                        } else {
                            sub_144d9c130(v25);
                            v26 = __clobbered_rcx;
                            v16 = (v26 & 0xffffffffffffff00) | 1;
                        }
                    }
                } else {
                    v27 = (struct s_141819a70_36 *)sub_144eaa5c0(v3->f0x9c_32);
                    if (v27 == NULL) goto L_b116;
                    v28 = (struct s_141f86f70_0 *)v27->f0x1f08_64;
                    if (v28 == NULL) goto L_b116;
                    sub_141f86f70(v28, ((struct s_140216c50_0 *)(local_398)));
                    v16 = 0;
                }
            } else {
                if (a2->f0x20_64 == 0) goto L_b116;
                sub_1404bfe40(((struct s_1404bfe40_0 *)(local_580)), ((struct s_1404bfaf0_2 *)(((char *)((void *)a2)) + 8)));
                v29 = *(uint128_u *)local_580;
                v30 = *(uint32_u *)&local_580[28];
                v31 = *(uint32_u *)&local_580[24];
                *(uint64_u *)&local_398[16] = *(uint64_u *)&local_580[16];
                *(uint128_t *)local_398 = v29;
                if (((v31 > 40) | (v30 == 0)) == 0) {
                    memcpy(local_378, local_560, (uint64_t)v30 << 3);
                }
                *(uint32_u *)&local_398[24] = v31;
                *(uint32_u *)&local_398[28] = v30;
                *(uint64_u *)&local_580[24] = 40;
                sub_140af4480(((struct s_14082a380_0 *)(local_238)), ((struct s_140058f30_0 *)(local_420)));
                v32 = *(uint16_u *)&local_420[24];
                v33 = *(uint32_u *)&local_420[28];
                *(uint64_u *)&local_238[16] = *(uint64_u *)&local_420[16];
                *(uint16_u *)&local_238[24] = v32;
                *(uint32_u *)&local_238[28] = v33;
                sub_1404bfe90(((struct s_140058f30_0 *)(local_218)), ((struct s_140058f30_0 *)(local_400)));
                v34 = *(uint32_u *)&local_400[16];
                *(uint32_u *)&local_400[4] = 0;
                v35 = *(uint64_u *)&local_400[8];
                *(uint32_u *)&local_218[16] = v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)local_400 = 0;
                *(uint64_u *)&local_400[8] = 0;
                *(uint32_u *)&local_420[4] = 0;
                v36 = *(uint64_u *)&local_420[8];
                if (v36 == 0) {
                    v16 = 0;
                } else {
                    sub_144d9c130(v36);
                    v16 = 0;
                }
            }
        } else {
            v37 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
            if (v37 == NULL) goto L_b116;
            if (v37->f0x20_8 != 1 || v37->f0x21_8 == 1) {
                v38 = v37->f0x14_32;
                if (v38 == 0) goto L_b116;
                v39 = (void *)v37->f0x18_64;
                v40 = *(ptr_u *)&g_14ab83ec0;
                v41 = (uint64_t)v38 << 2;
                v42 = 0;
                for (;;) {
                    v43 = *(uint32_u *)(((char *)(v39)) + v42);
                    v44 = ((struct s_1404be590_36 *)(((char *)(v40)) + v43));
                    if (*(uint32_u *)((v43 != 0 ? (uint64_t)v44 : (uint64_t)v43) + 32) == v2) break;
                    v42 = v42 + 4;
                    if (v41 == v42) goto L_b116;
                }
            } else {
                v45 = v37->f0x14_32 - 1;
                if (v45 < 0) goto L_b116;
                v46 = (void *)v37->f0x18_64;
                v47 = *(ptr_u *)&g_14ab83ec0;
                v48 = 0;
                v49 = (uint32_t)v45;
                for (;;) {
                    v50 = (uint32_t)(v48 + v49) >> 1;
                    v51 = *(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 2));
                    v44 = ((struct s_1404be590_36 *)(((char *)(v47)) + v51));
                    v52 = *(uint32_u *)((v51 != 0 ? (uint64_t)v44 : (uint64_t)v51) + 32);
                    if (v52 == v2) break;
                    if (v52 > v2) {
                        v49 = v50 - 1;
                    } else {
                        v48 = v50 + 1;
                    }
                    if ((int32_t)v48 > (int32_t)v49) goto L_b116;
                }
            }
            if (v44 == NULL || v44->f0x19_8 != 1) goto L_b116;
            sub_1418999c0(((struct s_140216c50_0 *)(local_580)), v44);
            v53 = *(uint128_u *)local_580;
            v54 = *(uint32_u *)&local_580[28];
            v55 = *(uint32_u *)&local_580[24];
            *(uint64_u *)&local_398[16] = *(uint64_u *)&local_580[16];
            *(uint128_t *)local_398 = v53;
            if (((v55 > 40) | (v54 == 0)) == 0) {
                memcpy(local_378, local_560, (uint64_t)v54 << 3);
            }
            *(uint32_u *)&local_398[24] = v55;
            *(uint32_u *)&local_398[28] = v54;
            *(uint64_u *)&local_580[24] = 40;
            sub_140af4480(((struct s_14082a380_0 *)(local_238)), ((struct s_140058f30_0 *)(local_420)));
            v56 = *(uint16_u *)&local_420[24];
            v57 = *(uint32_u *)&local_420[28];
            *(uint64_u *)&local_238[16] = *(uint64_u *)&local_420[16];
            *(uint16_u *)&local_238[24] = v56;
            *(uint32_u *)&local_238[28] = v57;
            sub_1404bfe90(((struct s_140058f30_0 *)(local_218)), ((struct s_140058f30_0 *)(local_400)));
            v58 = *(uint32_u *)&local_400[16];
            *(uint32_u *)&local_400[4] = 0;
            v59 = *(uint64_u *)&local_400[8];
            *(uint32_u *)&local_218[16] = v58;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            *(uint32_u *)local_400 = 0;
            *(uint64_u *)&local_400[8] = 0;
            *(uint32_u *)&local_420[4] = 0;
            v60 = *(uint64_u *)&local_420[8];
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            v61 = *(uint32_u *)&local_398[28];
            if (v61 == 0) {
                v16 = 0;
            } else {
                v62 = (uint64_t)v61 << 3;
                v63 = 32;
                for (;;) {
                    v64 = (uint64_t)local_698 + v63 + 768;
                    if ((uint8_t)sub_140d157e0(((struct s_140531b60_38 *)(*(uint64_u *)v64))) != 0) break;
                    if (v63 - v62 == 24) {
                        v16 = 0;
                        goto L_b68;
                    }
                    v63 = v63 + 8;
                }
                sub_141017e90(((struct s_140216c50_0 *)(local_398)));
                v65 = ((struct s_14003aff0_32 *)(*(ptr_u *)v64));
                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                sub_1404bf860(local_580, v65->f0x20_32);
                sub_141019110(((struct s_140216c50_0 *)(local_398)), local_580, ((uint64_t)(local_188)));
                v16 = 0;
            }
        }
    L_b68:
        v66 = ((struct s_141819a70_41 *)(*(ptr_u *)local_398));
        if (v66 != NULL) {
            if (a2->f0x5c_32 == 0) {
                a2->f0x5c_32 = *(uint32_u *)&local_238[16];
            }
            v67 = a2->f0x81_8;
            *(uint32_u *)&local_698[88] = v16;
            v68 = v67 ^ 1;
            v69 = (uint32_t)sub_142ebdab0(v68);
            if (a2->f0x28_8 != 0) {
                v69 = a2->f0x2c_32;
            }
            v70 = (void *)a5;
            if (a2->f0x40_64 == 0 || a2->f0x48_64 == 0) {
                sub_142ebdac0(((void *)(*(uint64_u *)(*(uint64_u *)&local_63c[4] + 8))), v66->f0x20_32, ((struct s_142ebdac0_2 *)(v66->f0x28_64)), ((char *)((void *)a2)) + 64);
            }
            *(uint32_u *)a4 = v66->f0x20_32;
            sub_142ebdb30(((struct class_14671a1e0 *)(local_580)), a2, ((struct s_140115030_32 *)(v66->f0x28_64)), ((struct s_142ebe170_1 *)(local_398)));
            v71 = *(uint32_u *)local_580;
            *(uint32_u *)v70 = v71;
            v72 = a2->f0x74_32;
            if (v72 >= 1) {
                if (v71 == 0) goto L_b116;
                if ((uint8_t)sub_142ebdc10(v71) == 0) goto L_b116;
            }
            a2->f0x80_8 = (a2->f0x80_8 & 0xf9) | 2;
            v73 = *(uint32_u *)v70;
            if (v73 != 0) {
                local_198 = *(uint128_t *)&g_14abb6900;
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->ctor_2(v73, (int64_t)v72, a2->f0x70_32, ((uint64_t)(&local_198)), 0);
                sub_1415a4f20(((struct s_1415a4f20_0 *)(*(uint64_u *)&local_63c[20])), ((struct s_1408f87b0_0 *)(local_580)), a2->f0x80_8);
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->dtor();
            }
            v74 = (struct s_141819a70_43 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), *(uint32_u *)a4);
            if (v74 != NULL) {
                if (((v69 == 0) | v68) == 0) {
                    v75 = (struct s_141819a70_44 *)v74->f0x0_64;
                    if ((uint8_t)sub_141450340(((void *)(v75->f0x28_64)), v75->f0x30_16) == 0) goto L_b116;
                }
                v76 = a2->f0x6c_32;
                v77 = *(ptr_u *)(*(uint64_u *)&local_63c[4] + 8);
                v78 = VCALL(v77, 1)(v77);
                v79 = a2->f0x78_32;
                if (v79 != 0xa1212100) {
                    v80 = v79;
                } else {
                    sub_142ebdc40(local_580, ((struct class_146393b60 *)(*(uint64_u *)(*(uint64_u *)&local_63c[4] + 8))), v74, v76 == (uint32_t)v78);
                    v81 = *(uint32_u *)local_580;
                    a2->f0x78_32 = v81;
                    v80 = v81;
                }
                if ((uint8_t)sub_142ebdcd0(((struct class_146393b60 *)(*(uint64_u *)(*(uint64_u *)&local_63c[4] + 8))), *(uint32_u *)a4, ((char *)((void *)a2)) + 64, v80) != 0) {
                    v82 = (uint8_t)*(uint32_u *)&local_698[88] & (*(uint32_u *)&local_398[28] == 0);
                    ((struct class_146396a20 *)((struct class_146396a20 *)local_5a0))->ctor();
                    v83 = sub_1408f9e50(v74->f0x10_32);
                    if ((uint8_t)v83 != 0) {
                        *(uint32_u *)&local_5a0[12] = a2->f0x5c_32;
                        if (a2->f0x81_8 == 0) {
                            v84 = *(ptr_u *)(*(uint64_u *)&local_63c[4] + 8);
                            *(uint32_u *)&local_5a0[16] = ((uint32_t (*)(FD_ANYARGS))VCALL(v84, 1))(v84);
                        }
                        *(uint32_u *)&local_5a0[20] = a2->f0x6c_32;
                        *(uint8_t *)&local_5a0[28] = *(uint8_t *)&local_238[22];
                        *(uint32_u *)&local_5a0[24] = *(uint32_u *)&local_238[28];
                        v83 = sub_1408f9e50(v74->f0x10_32);
                    }
                    local_1a8 = *(uint128_u *)&a2->f0x30_64;
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->ctor_4(v74->f0x8_32, 1, ((char *)((void *)a2)) + 64, a2->f0x78_32, 0, a2->f0x70_32, ((uint64_t)(&local_1a8)), (uint8_t)v83 != 0 ? (uint64_t)local_5a0 : 0, v82);
                    if (v82 == 0) {
                        *(uint8_t *)&local_400[103] = 1;
                        v85 = v74->f0x8_32;
                        v86 = *(uint32_u *)(*(uint64_u *)local_398 + 112);
                        *(uint64_u *)local_618 = 0xa121210000000000;
                        *(uint64_u *)&local_618[8] = 0;
                        *(uint32_u *)&local_618[16] = 0;
                        ((struct class_14655d110 *)((struct class_14655d110 *)local_600))->ctor_3(0, 0);
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_5e0)), 0);
                        *(uint128_u *)local_5d0 = 0;
                        v87 = (uint8_t)sub_141fe58a0(((struct s_141fe58a0_0 *)(local_398)));
                        *(uint8_t *)&local_698[88] = v87;
                        if (v87 != 0) {
                            if ((uint8_t)sub_142ebdd20(((struct s_142ebdd20_0 *)(local_618)), v86, v85) == 0) goto L_b140;
                        }
                        v88 = *(uint32_u *)&local_398[28];
                        *(uint32_u *)&local_63c[16] = v85;
                        if (*(uint32_u *)local_5d0 >= v88) {
                            v89 = v88;
                        } else {
                            sub_1409ef630(((struct s_140058f30_0 *)(local_5d0)), v88);
                            v89 = *(uint32_u *)&local_398[28];
                        }
                        v90 = *(uint8_t *)&local_698[88] + v89;
                        if (*(uint32_u *)local_538 < v90) {
                            sub_1409ef630(((struct s_140058f30_0 *)(local_538)), v90);
                            v89 = *(uint32_u *)&local_398[28];
                        }
                        if (v89 != 0) {
                            *(uint64_u *)&local_63c[28] = (uint64_t)v89 << 3;
                            v91 = 0;
                            v92 = v86;
                            for (;;) {
                                v93 = *(uint32_u *)(*(uint64_u *)(local_698 + v91 + 800) + 32);
                                *(uint64_u *)local_200 = 0xa121210000000000;
                                *(uint64_u *)&local_200[8] = 0;
                                *(uint32_u *)&local_200[16] = 0;
                                ((struct class_14655d110 *)((struct class_14655d110 *)local_1e8))->ctor_3(0, 0);
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_1c8)), 0);
                                v94 = *(uint8_t *)&local_698[88];
                                local_1b8 = 0;
                                if (v94 != 0) {
                                    sub_141a4aa00(((struct s_140500000_0 *)(&g_14abb6920)), local_63c, v93, v92);
                                    if (*(uint32_u *)local_63c != 0xa1212100) {
                                        if ((uint8_t)sub_142ebdd20(((struct s_142ebdd20_0 *)(local_200)), v93, v92) == 0) break;
                                        v95 = *(uint32_u *)&local_5d0[4];
                                        if (v95 == *(uint32_u *)local_5d0) {
                                            sub_1409ef630(((struct s_140058f30_0 *)(local_5d0)), (v95 < 2 ? 1 : v95 >> 1) + v95);
                                            v96 = *(uint32_u *)&local_5d0[4];
                                        } else {
                                            v96 = v95;
                                        }
                                        v97 = *(ptr_u *)&local_5d0[8];
                                        *(uint32_u *)&local_5d0[4] = v96 + 1;
                                        goto L_b110;
                                    }
                                }
                                sub_141a4aa00(((struct s_140500000_0 *)(&g_14abb6920)), local_63c, v93, *(uint32_u *)&local_63c[16]);
                                v98 = v93 == v92;
                                if (*(uint32_u *)local_63c == 0xa1212100 || (v98 & *(uint8_t *)&local_698[88]) != 0) goto continue_b112;
                                if ((uint8_t)sub_142ebdd20(((struct s_142ebdd20_0 *)(local_200)), v93, *(uint32_u *)&local_63c[16]) == 0) break;
                                v99 = *(uint32_u *)&local_538[4];
                                if (v99 == *(uint32_u *)local_538) {
                                    sub_1409ef630(((struct s_140058f30_0 *)(local_538)), (v99 < 2 ? 1 : v99 >> 1) + v99);
                                    v96 = *(uint32_u *)&local_538[4];
                                    v97 = *(ptr_u *)&local_538[8];
                                    *(uint32_u *)&local_538[4] = v96 + 1;
                                } else {
                                    v96 = v99;
                                    v97 = *(ptr_u *)&local_538[8];
                                    *(uint32_u *)&local_538[4] = v96 + 1;
                                }
                            L_b110:
                                if (v97 != NULL) {
                                    v100 = ((char *)(v97)) + (uint64_t)(uint32_t)v96 * 88;
                                    sub_1409ef5a0(((struct s_1409ef5a0_0 *)(v100)), ((struct s_1409ef5a0_0 *)(local_200)));
                                    *(uint128_u *)(((char *)(v100)) + 56) = local_1c8;
                                    sub_1409ef500(((struct s_140058f30_0 *)(((char *)(v100)) + 72)), ((struct s_1400095e0_32 *)(&local_1b8)));
                                    v92 = v92;
                                }
                            continue_b112:
                                sub_140bfec60(((struct s_140058f30_0 *)(&local_1b8)));
                                ((struct class_14655d110 *)((struct class_14655d110 *)local_1e8))->dtor();
                                v91 = v91 + 8;
                                if (*(uint64_u *)&local_63c[28] == v91) goto L_b124;
                            }
                            sub_140bfec60(((struct s_140058f30_0 *)(&local_1b8)));
                            ((struct class_14655d110 *)((struct class_14655d110 *)local_1e8))->dtor();
                            goto L_b140;
                        }
                    L_b124:
                        if (*(uint8_t *)&local_698[88] != 0) {
                            v101 = *(uint32_u *)&local_538[4];
                            if (v101 == *(uint32_u *)local_538) {
                                sub_1409ef630(((struct s_140058f30_0 *)(local_538)), (v101 > 1 ? v101 >> 1 : 1) + v101);
                                v102 = *(uint32_u *)&local_538[4];
                            } else {
                                v102 = v101;
                            }
                            v103 = *(ptr_u *)&local_538[8];
                            *(uint32_u *)&local_538[4] = v102 + 1;
                            if (v103 != NULL) {
                                v104 = ((char *)(v103)) + (uint64_t)(uint32_t)v102 * 88;
                                sub_1409ef710(((struct s_1409ef5a0_0 *)(v104)), ((struct s_1409ef5a0_0 *)(local_618)));
                                v105 = ((char *)(v104)) + 72;
                                *(uint128_u *)(((char *)(v104)) + 56) = local_5e0;
                                *(uint128_u *)v105 = 0;
                                sub_1410c5fe0(((struct s_140253d00_0 *)(v105)), ((struct s_140058f30_0 *)(local_5d0)));
                            }
                        }
                        sub_140bfec60(((struct s_140058f30_0 *)(local_5d0)));
                        ((struct class_14655d110 *)((struct class_14655d110 *)local_600))->dtor();
                        goto L_14181a8ee;
                    L_b140:
                        sub_140bfec60(((struct s_140058f30_0 *)(local_5d0)));
                        ((struct class_14655d110 *)((struct class_14655d110 *)local_600))->dtor();
                        v106 = 0;
                        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->dtor();
                        goto L_b117;
                    }
                L_14181a8ee:
                    if ((uint8_t)sub_1410c5bb0(((struct s_1410c5bb0_0 *)(*(uint64_u *)&local_63c[20])), ((struct class_14671a1e0 *)(local_580)), a2->f0x80_8) == 0) {
                        v106 = 0;
                        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->dtor();
                        goto L_b117;
                    }
                    *(uint64_u *)local_618 = *(uint64_u *)&local_63c[4];
                    *(uint32_u *)&local_618[8] = *(uint32_u *)a4;
                    v107 = v1->f0x58_64;
                    if (v107 != 0) {
                        ((fn_t)v107)((uint64_t)local_5f9 & 0xfffffffffffffff0, ((uint64_t)v1 + 15) & 0xfffffffffffffff0);
                    }
                    v108 = ((struct s_1413b3f10_0 *)(*(ptr_u *)&local_63c[20]));
                    *(uint64_u *)&local_5d0[24] = v1->f0x50_64;
                    *(uint64_u *)&local_5d0[32] = v107;
                    v109 = (uint64_t)local_151 & 0xfffffffffffffff0;
                    *(uint64_u *)&local_5d0[40] = v1->f0x60_64;
                    if (v109 != 0) {
                        *(uint32_u *)(v109 + 8) = *(uint32_u *)&local_618[8];
                        *(uint64_u *)v109 = *(uint64_u *)local_618;
                        v110 = *(uint64_u *)&local_5d0[32];
                        if (v110 != 0) {
                            ((fn_t)v110)(v109 + 16, (uint64_t)local_5f9 & 0xfffffffffffffff0);
                            v108 = ((struct s_1413b3f10_0 *)(*(ptr_u *)&local_63c[20]));
                        }
                        *(uint64_u *)(v109 + 96) = *(uint64_u *)&local_5d0[24];
                        *(uint64_u *)(v109 + 104) = v110;
                        *(uint64_u *)(v109 + 112) = *(uint64_u *)&local_5d0[40];
                    }
                    *(ptr_u *)&local_151[225] = (void *)sub_142ebdd90;
                    *(ptr_u *)&local_151[233] = (void *)sub_142dc98f0;
                    *(ptr_u *)&local_151[241] = (void *)sub_142dc9950;
                    sub_1413b3f10(v108, ((struct s_1413b3e70_2 *)(local_160)), 0, 0);
                    v111 = *(uint64_u *)&local_5d0[40];
                    if (v111 == 0) {
                        v106 = (v109 & 0xffffffffffffff00) | 1;
                    } else {
                        ((fn_t)v111)((uint64_t)local_5f9 & 0xfffffffffffffff0);
                        v106 = (v109 & 0xffffffffffffff00) | 1;
                    }
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->dtor();
                    goto L_b117;
                }
            }
        }
    L_b116:
        sub_142ebda60(((struct class_14671a1e0 *)(local_580)), v1);
        v106 = 0;
    L_b117:
        *(uint32_u *)&local_218[4] = 0;
        v112 = *(uint64_u *)&local_218[8];
        if (v112 != 0) {
            sub_144d9c130(v112);
        }
        *(uint32_u *)local_218 = 0;
        *(uint64_u *)&local_218[8] = 0;
        *(uint32_u *)&local_238[4] = 0;
        v113 = *(uint64_u *)&local_238[8];
        if (v113 != 0) {
            sub_144d9c130(v113);
        }
    } else {
        sub_142ebda60(((struct class_14671a1e0 *)(local_580)), v1);
        v106 = 0;
    }
    v114 = v1->f0x60_64;
    if (v114 != 0) {
        ((fn_t)v114)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    return v106;
}
