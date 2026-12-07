#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f888d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/text/text_140545db0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411390a0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/network/network_142565870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456c8380.h"

uint64_t sub_141f888d0(void *a1)
{
    uint64_t v1, v6, v7, v13, v16, v17, v25, v33, v49, v56, v60, v63, v64, v70, v71, v72, v73, v80, v81,
        v82, v84, v86, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114;
    struct s_1452fbe00_1 *v2;
    uint32_t v3, v10, v12, v18, v19, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v46, v51, v52, v53, v54, v55, v57, v58, v59, v61, v62,
        v65, v66, v67, v68, v69, v75, v83, v87, v89, v90, v92, v96;
    struct s_141f888d0_35 *v4;
    uint8_t v5, v20;
    struct s_141f888d0_39 *v8, *v9;
    struct s_141f888d0_42 *v11;
    struct s_141f888d0_33 *v14;
    struct s_141f888d0_43 *v15;
    uint128_t v26;
    struct s_141f888d0_44 *v45, *v48;
    struct s_1456c8380_0 *v47;
    void *v50, *v79;
    struct s_141f888d0_45 *v74;
    struct s_141f888d0_47 *v76;
    struct s_141f888d0_48 *v77, *v85, *v91;
    struct s_141f888d0_49 *v78;
    struct s_141f888d0_50 *v88;
    uint8_t local_638[76];
    uint8_t local_5ec[12];
    uint8_t local_5d8[152];
    uint32_t local_53c;
    uint8_t local_538[44];
    uint8_t local_508[40];
    uint8_t local_4e0[144];
    uint8_t local_450[16];
    uint8_t local_440[163];
    uint8_t local_390[424];
    uint8_t local_1b8[64];
    uint8_t local_178[288];

    v1 = sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)) + 156;
    v2 = (struct s_1452fbe00_1 *)sub_145449c70(*(uint32_u *)v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)v1;
    v2 = (struct s_1452fbe00_1 *)sub_144f3f020(v3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint64_u *)&local_5ec[4] = 1;
    *(uint64_u *)local_5d8 = 0x8080808080808080;
    *(uint64_u *)&local_5d8[8] = 0x8080808080808080;
    v4 = (struct s_141f888d0_35 *)sub_144f3a1d0(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x1878_8;
    }
    *(uint64_u *)local_1b8 = 0x300000000;
    *(uint8_t *)&local_1b8[8] = 0;
    *(uint8_t *)&local_1b8[9] = v5;
    *(uint32_u *)&local_1b8[10] = 0x1000000;
    *(uint8_t *)&local_1b8[14] = 1;
    *(uint32_u *)&local_1b8[15] = 0;
    *(uint16_u *)&local_1b8[19] = 0;
    *(v256_u *)&local_1b8[24] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1b8[56] = local_178;
    *(uint32_u *)&local_1b8[48] = 4;
    sub_1450e1440(local_508, 0);
    *(uint32_u *)&local_508[16] = 0;
    *(ptr_u *)&local_508[32] = local_4e0;
    *(uint64_u *)&local_508[24] = 6;
    *(ptr_u *)&local_450[8] = local_440;
    *(uint64_u *)local_450 = 6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        *(uint64_u *)&local_440[144] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        *(uint32_u *)&local_440[152] = 0;
    }
    *(uint32_u *)&local_440[156] = 3;
    *(uint16_u *)&local_440[160] = 0;
    *(uint8_t *)&local_440[162] = 0;
    v8 = *(ptr_u *)(*(uint64_u *)a1 + 144);
    v9 = v8 == NULL ? (struct s_141f888d0_39 *)&g_14ab6c9c8 : v8;
    *(uint64_u *)&local_508[16] = v9->f0x10_64;
    *(uint128_t *)local_508 = *(uint128_u *)v9;
    sub_1452fbe00(local_538, v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_53c = 0xfffffffe;
    sub_1405487b0(local_538, local_390, 0xac227af4, &local_53c, 0);
    sub_14522d530(local_390, local_538);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v10 = *(uint32_u *)&local_538[40];
    if (v10 != -1) {
        v11 = *(ptr_u *)&local_538[8];
        v12 = v10;
        for (;;) {
            v13 = sub_144f3f250(local_538);
            v14 = *(ptr_u *)a1;
            sub_140c39280(*(uint64_u *)v13, local_5ec);
            v15 = (struct s_141f888d0_43 *)sub_140216ca0((void *)v14 + 88, *(uint32_u *)local_5ec, 0);
            if (v15->f0x20_32 != -1) {
                v16 = (((uint64_t)v15 >> 33) ^ (uint64_t)v15) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (v17 >> 33) ^ v17;
                v19 = v18 >> 7;
                v20 = (uint8_t)v18 & 0x7f;
                v21 = *(uint32_u *)&local_5ec[4];
                if (v21 == 0) {
                    __trap("bp");
                }
                v22 = v21 - 1;
                v23 = v19;
                for (;;) {
                    v24 = v23 & v22;
                    v25 = (uint64_t)local_5d8 + (uint64_t)v24 * 144;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        for (;;) {
                            v29 = ctz32(v28);
                            if (*(uint64_u *)(v25 + ((uint64_t)v29 << 3) + 16) == (uint64_t)v15) {
                                v30 = v21 << 4;
                                v31 = v29 | (v24 << 4);
                                if (v31 == v30) goto break_b24;
                                v32 = v30 - 1;
                                v33 = v31;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(local_5d8 + (uint64_t)((uint32_t)v33 >> 4) * 144 + ((uint32_t)v33 & 0xf)))) goto break_b24;
                                    if (v32 == (uint32_t)v33) goto break_b24;
                                    v33 = (uint32_t)(v33 + 1);
                                }
                            }
                            v34 = (v28 - 1) & v28;
                            if (v34 == 0) break;
                            v28 = v34;
                        }
                    }
                    v35 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v35 == 0) goto continue_141f893ba;
                    v36 = *(uint32_u *)&local_5ec[8];
                    if (v36 == v21 * 1392 / 100) {
                        __trap("bp");
                    }
                    v37 = ctz32(v35);
                    v38 = v21 << 4;
                    v39 = (v24 << 4) | v37;
                    *(uint8_t *)(v25 + v37) = v20;
                    *(uint32_u *)&local_5ec[8] = v36 + 1;
                    if (v39 == v38) {
                        v40 = v38;
                        *(ptr_u *)(local_5d8 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 16) = v15;
                        break;
                    }
                    v41 = v39;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(local_5d8 + (uint64_t)(v41 >> 4) * 144 + (v41 & 0xf)))) goto continue_141f893c1;
                        v42 = v41;
                        *(ptr_u *)(local_5d8 + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 16) = v15;
                        goto break_b24;
                    continue_141f893c1:
                        v43 = v41 + 1;
                        v41 = v43;
                    } while (v38 != v41);
                    v44 = v38;
                    *(ptr_u *)(local_5d8 + (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 16) = v15;
                    break;
                continue_141f893ba:
                    v23 = v24 + 1;
                }
            break_b24:
                v45 = (struct s_141f888d0_44 *)v15->f0x8_64;
                v46 = *(uint32_u *)&local_450[4];
                v47 = *(ptr_u *)&local_450[8];
                v48 = v45 == NULL ? (struct s_141f888d0_44 *)&g_14ab6c9c8 : v45;
                if ((uint8_t)sub_140545db0(v46, v47, v48) != 0) goto L_b28;
                if (v46 == *(uint32_u *)local_450) {
                    sub_142565870(local_450, (v46 > 1 ? v46 >> 1 : 1) + v46);
                    v49 = *(uint32_u *)&local_450[4];
                    v47 = *(ptr_u *)&local_450[8];
                } else {
                    v49 = v46;
                }
                *(uint32_u *)&local_450[4] = v49 + 1;
                if (v47 == NULL) goto L_b28;
                v50 = (void *)v47 + (uint64_t)(uint32_t)v49 * 24;
                *(uint128_u *)v50 = *(uint128_u *)v48;
                *(uint32_u *)(v50 + 16) = v48->f0x10_32;
            }
        L_b28:
            if (v11 == NULL) {
                v51 = 63;
            } else {
                v52 = v11->f0x1c_32;
                v51 = v52 == 0 ? 63 : v52 - 1;
            }
            v53 = v51 >> 6;
            for (;;) {
                v54 = v12 + 1;
                v55 = v54 >> 6;
                if (v55 > v53) {
                    v12 = 0xffffffff;
                } else {
                    v56 = *(uint64_u *)(local_638 + ((uint64_t)v55 << 3) + 272);
                    if (v56 != 0) {
                        v57 = v54 & 0x3f;
                        if (v57 == 0) {
                            v58 = v55;
                            v59 = (v58 << 6) - (uint32_t)clz64(-v56 & v56) + 63;
                            v12 = v59 > v51 ? 0xffffffff : v59;
                            goto L_b34;
                        }
                        v60 = shl64(lshr64(v56, (uint8_t)v57), (uint8_t)v57);
                        if (v60 != 0) {
                            v61 = v55;
                            v62 = (v61 << 6) - (uint32_t)clz64(-v60 & v60) + 63;
                            v12 = v62 > v51 ? 0xffffffff : v62;
                            goto L_b34;
                        }
                        v63 = v55;
                    } else {
                        v63 = v55;
                    }
                    for (;;) {
                        if (v53 == v63) {
                            v12 = 0xffffffff;
                            break;
                        }
                        v64 = *(uint64_u *)(local_638 + (v63 << 3) + 280);
                        v63 = v63 + 1;
                        if (v64 != 0) {
                            v65 = v63;
                            v66 = (v65 << 6) - (uint32_t)clz64(-v64 & v64) + 63;
                            v12 = v66 > v51 ? 0xffffffff : v66;
                            break;
                        }
                    }
                }
            L_b34:
                *(uint32_u *)&local_538[40] = v12;
                if ((uint8_t)sub_144eb1010(local_538, v12) != 0) break;
                if ((uint8_t)sub_144eb1250(v11, v12) == 0) break;
            }
            if (v12 == -1) break;
        }
    }
    v67 = *(uint32_u *)&local_5ec[4] << 4;
    if (v67 == 0) {
        v68 = 0;
    } else {
        v68 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_5d8 + (uint64_t)(v68 >> 4) * 144 + (v68 & 0xf)))) break;
            v69 = v68 + 1;
            if (v67 == v69) {
                v68 = v67;
                break;
            }
            v68 = v69;
        }
    }
    v70 = (uint64_t)v67 * 9;
    v71 = (uint64_t)(v68 >> 4) * 144 + ((uint64_t)(v68 & 0xf) << 3);
    if (v71 != v70) {
        v72 = v71 + 16;
        v73 = v70 + 16;
        for (;;) {
            v74 = *(ptr_u *)(local_638 + v72 + 96);
            v75 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)) + 156);
            v76 = (struct s_141f888d0_47 *)sub_1450ab0d0(v75);
            v77 = (struct s_141f888d0_48 *)v74->f0x8_64;
            v78 = (struct s_141f888d0_49 *)v76->f0x10_64;
            v79 = (void *)sub_140c59a70(v78->f0x60_32, v78->f0x68_64, v77 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v77);
            if (v79 != NULL) {
                sub_140b7a090(local_390, v79, 0);
                v80 = sub_141092ec0(local_390);
                *(uint32_u *)&local_390[412] = 0;
                v81 = *(uint64_u *)&local_390[416];
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                *(uint32_u *)&local_390[408] = 0;
                *(uint64_u *)&local_390[416] = 0;
                *(uint32_u *)&local_390[380] = 0;
                v82 = *(uint64_u *)&local_390[384];
                if (v82 != 0) {
                    sub_144d9c130(v82);
                }
                if (v80 != 0) {
                    v83 = v74->f0x20_32;
                    *(uint64_u *)&local_5d8[144] = v73;
                    v84 = sub_1411bc4b0(v83, 0);
                    v85 = (struct s_141f888d0_48 *)v74->f0x8_64;
                    if (v85 == NULL) {
                        v86 = 0;
                    } else {
                        v87 = v85->f0x18_32;
                        if (v87 == 0x1ffff) {
                            v86 = 0;
                        } else {
                            v88 = *(ptr_u *)&g_14abbe2e8;
                            v89 = v87 & 0x1ffff;
                            v90 = *(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2));
                            if ((~v90 & v88->f0x30_32) != 0) {
                                v86 = 0;
                            } else if ((v90 & 0x7fe0000) != (v87 & 0xfffe0000)) {
                                v86 = 0;
                            } else {
                                v86 = v89 * v88->f0x8_32 + v88->f0x0_64;
                            }
                        }
                    }
                    sub_140544050(v80, local_390, (uint32_t)v84, sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)), v86, local_508);
                    v91 = (struct s_141f888d0_48 *)v74->f0x8_64;
                    sub_140534a00(a1, local_1b8, v91 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v91, (uint32_t)v84, v74->f0x20_32, local_390, 0, 0);
                    v73 = *(uint64_u *)&local_5d8[144];
                }
            }
            if (v68 == v67) {
                v92 = v67;
            } else {
                v92 = v68 + 1;
                for (;;) {
                    if (v92 >= v67) {
                        if (v92 == v67) {
                            v92 = v67;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_5d8 + (uint64_t)(v92 >> 4) * 144 + (v92 & 0xf)))) break;
                    v92 = v92 + 1;
                }
            }
            v72 = (uint64_t)(v92 >> 4) * 144 + ((uint64_t)(v92 & 0xf) << 3) + 16;
            if (v72 == v73) break;
            v68 = v92;
        }
    }
    sub_1411390a0(a1, local_1b8);
    *(uint32_u *)&local_450[4] = 0;
    v93 = *(uint64_u *)&local_450[8];
    if ((uint64_t)local_440 != v93 && v93 != 0) {
        sub_144d9c130(v93);
    }
    *(uint32_u *)local_450 = 6;
    *(uint64_u *)&local_450[8] = 0;
    *(uint32_u *)&local_508[28] = 0;
    v94 = *(uint64_u *)&local_508[32];
    if ((uint64_t)local_4e0 != v94 && v94 != 0) {
        sub_144d9c130(v94);
    }
    *(uint32_u *)&local_1b8[52] = 0;
    v95 = *(uint64_u *)&local_1b8[56];
    if ((uint64_t)local_178 != v95 && v95 != 0) {
        sub_144d9c130(v95);
    }
    v96 = *(uint32_u *)&local_5ec[4];
    if (v96 == 0) {
        return v96;
    }
    v2 = (struct s_1452fbe00_1 *)(((uint64_t)v96 << 4) + ((uint64_t)v96 << 7));
    v97 = 0;
    do {
        v98 = (uint64_t)local_638 + v97;
        v99 = v98 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v98 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v98 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v98 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v98 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v98 + 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v98 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v98 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v98 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v98 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v98 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v98 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v98 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v98 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v98 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v98 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v97 = v97 + 144;
    } while ((uint64_t)v2 != v97);
    return (uint64_t)v2;
}
