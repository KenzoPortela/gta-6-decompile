#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2050.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_140676c50.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/animation/animation_1410bc500.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/animation/animation_1417552e0.h"
#include "americas/src/sub_story/game/camera/camera_14203acb0.h"
#include "americas/src/sub_story/game/system/system_142213400.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_1418d5c10(struct s_1418d5c10_0 *a1)
{
    uint64_t r12;
    struct s_1418d5c10_32 *v1;
    struct s_1418d5c10_33 *v2;
    uint16_t v3, v21, v24;
    struct s_1418d5c10_34 *v4, *v7;
    uint32_t v5, v10, v11, v18, v30, v35, v37, v44, v46, v54, v58, v63, v69, v73, v74, v77, v78, v90,
        v93, v94, v99;
    uint64_t v6, v8, v28, v31, v33, v42, v45, v50, v64, v70, v71, v83, v88, v91;
    void *v9, *v15, *v22, *v34, *v53;
    uint8_t v12, v17, v84, v92, v95, v96, v101;
    struct s_1418d5c10_36 *v13;
    struct s_1418d5c10_37 *v14;
    struct s_1418d5c10_39 *v16;
    struct s_1418d5c10_40 *v19;
    int32_t v20, v23, v25, v26, v27;
    struct s_1418d5c10_41 *v29, *v32;
    struct s_1409cca50_0 *v36;
    struct s_1418d5c10_42 *v38;
    struct s_1452feca0_0 *v39;
    struct s_1418d5c10_43 *v40;
    struct s_1418d5c10_44 *v41;
    struct s_1418d5c10_45 *v43;
    struct s_1418d5c10_46 *v47;
    bool v48, v57, v62, v85;
    struct s_1418d5c10_47 *v49;
    struct s_1418d5c10_48 *v51;
    struct s_1418d5c10_49 *v52;
    struct s_1418d5c10_51 *v55;
    struct s_1418d5c10_52 *v56;
    struct s_1418d5c10_53 *v59;
    struct s_1418d5c10_54 *v60;
    struct s_1418d5c10_55 *v61;
    struct s_1418d5c10_56 *v65;
    struct s_144f3ea40_0 *v66;
    struct s_1418d5c10_57 *v67;
    struct s_1418d5c10_58 *v68;
    struct s_1418d5c10_59 *v72;
    struct s_1418d5c10_60 *v75;
    struct s_1418d5c10_62 *v76;
    struct s_1453d8250_0 *v79;
    struct s_1418d5c10_63 *v80;
    struct s_1418d5c10_64 *v81;
    struct s_1418d5c10_65 *v82;
    struct s_1418d5c10_68 *v86;
    struct s_1418d5c10_70 *v87;
    struct s_1418d5c10_72 *v89;
    struct s_1418d5c10_80 *v97;
    struct s_1418d5c10_81 *v98;
    struct s_143074160_1 *v100;
    uint64_t local_58;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (struct s_1418d5c10_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1418d5c10_33 *)a1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    local_58 = (uint64_t)a1;
    if ((uint8_t)sub_142213410() != 0) {
        v3 = *(uint16_u *)&g_14929bba8;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14929bba0;
            v5 = v2->f0x48_32;
            v6 = v3;
            v7 = v4;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + v8 * 72;
                v10 = *(uint32_u *)v9;
                v6 = v10 >= v5 ? v8 : ~v8 + v6;
                v7 = (struct s_1418d5c10_34 *)(v10 < v5 ? (uint64_t)v9 + 72 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v4 + (uint64_t)v3 * 72 && v7->f0x0_32 == v5) {
                if ((uint8_t)sub_1452fecb0(v5, 57) != 0 || v7->f0x3c_32 == 0xd5a7f470) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v11 = v1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v11) != 0) {
        v12 = (uint8_t)sub_1452fec90(v2->f0x48_32) ^ 1;
        v13 = (struct s_1418d5c10_36 *)sub_144fa1860(v11);
        if (((v13 == NULL) | v12) == 0 && (v13->f0xe4f_8 & 8) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14069a980() != 0) {
            return 0;
        }
    }
    v14 = (struct s_1418d5c10_37 *)sub_144da10f0(v11);
    if (v14 != NULL) {
        v15 = (void *)sub_144f3ea40(v14->f0x660_64, 68);
        if (v15 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 152))(v15)   != 0) {
                return 0;
            }
        }
        if (sub_144f3ea40(v14->f0x650_64, 459) != 0) {
            return 0;
        }
    }
    v16 = *(ptr_u *)(local_58 + 152);
    if (v16 != NULL) {
        if ((v16->f0x5a6_8 & 2) != 0) {
            return (r12 & 0xffffffffffffff00) | 1;
        }
    }
    v17 = (uint8_t)sub_1452fec90(v2->f0x48_32);
    local_4e = v17;
    if (v17 == 0) {
        v18 = v1->f0x9c_32;
    } else {
        v19 = (struct s_1418d5c10_40 *)local_58;
        v20 = v19->f0x90_32;
        if (v20 >= 1) {
            v21 = *(uint16_u *)&g_14ab72ec0;
            if (v21 != 0) {
                v22 = (void *)v19 + 16;
                v23 = 0;
                v24 = v21;
                v25 = v20;
                do {
                    v26 = v23 + 1;
                    if (v24 != 0) {
                        v27 = v19->f0x8c_32 + v26;
                        v28 = (int64_t)v27 * 1717986919;
                        v29 = *(ptr_u *)&g_14ab72eb8;
                        v30 = *(uint32_u *)(v22 + (int64_t)(int32_t)(v27 - ((uint32_t)((int64_t)v28 >> 34) + (uint32_t)(v28 >> 63)) * 10) * 12);
                        v31 = v24;
                        v32 = v29;
                        do {
                            v33 = v31 >> 1;
                            v34 = (void *)v32 + (v33 << 4);
                            v35 = *(uint32_u *)v34;
                            v31 = v35 >= v30 ? v33 : ~v33 + v31;
                            v32 = (struct s_1418d5c10_41 *)(v35 < v30 ? (uint64_t)v34 + 16 : (uint64_t)v32);
                        } while ((int64_t)v31 > 0);
                        if ((uint64_t)v32 == (uint64_t)v29 + ((uint32_t)v24 << 4) || v32->f0x0_32 != v30) goto continue_b34;
                        v36 = (struct s_1409cca50_0 *)v32->f0x8_64;
                        if ((((void *)v36 == v2) | (v36 == NULL)) != 0) goto continue_b34;
                        if ((uint8_t)sub_143071cd0(v1, v36, v19) == 0) {
                            return 0;
                        }
                        v19 = (struct s_1418d5c10_40 *)local_58;
                        v25 = v19->f0x90_32;
                        v24 = *(uint16_u *)&g_14ab72ec0;
                    }
                continue_b34:
                    v23 = v26;
                } while (v23 < v25);
            }
        }
        v37 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v37) == 0) {
            v18 = v37;
        } else {
            v38 = (struct s_1418d5c10_42 *)sub_144f3e9a0(v37, 0, 0xffffffff);
            if (v38 == NULL) {
                v18 = v37;
            } else {
                v39 = (struct s_1452feca0_0 *)v38->f0x1e0_64;
                if ((uint8_t)sub_1452fec40(v38->f0xd0_32, v39, 0) == 0) {
                    v18 = v37;
                } else {
                    v40 = (struct s_1418d5c10_43 *)sub_145440e00(v39, v38->f0x3f0_64);
                    if (v40 == NULL || (void *)v40 == v2) {
                        v18 = v37;
                    } else {
                        if ((v40->f0x40_32 & 0x4000000) != 0) {
                            return 0;
                        }
                        v18 = v37;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14203acb0(v18) != 0) {
        return 0;
    }
    v41 = (struct s_1418d5c10_44 *)local_58;
    v42 = v41->f0xa8_64;
    if (v42 == 0) {
        v43 = (struct s_1418d5c10_45 *)v41->f0x98_64;
        if (v43 == NULL) {
            v42 = 0;
        } else {
            v42 = v43->f0x5b8_64;
        }
    }
    if (sub_1413e6730(v1, v2->f0x48_32, v2->f0x190_32, v42, v41->f0xcf_8, v41->f0xcc_8) == 0) {
        if ((uint8_t)sub_1452fecb0(v2->f0x48_32, 24) == 0) {
            return 0;
        }
    }
    v44 = v1->f0x9c_32;
    v45 = sub_144e6ea40(v44);
    if (v45 == 0) {
        v46 = v44;
    } else {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v45), 0x55597328) != 0) {
            return 0;
        }
        v46 = v1->f0x9c_32;
    }
    v47 = (struct s_1418d5c10_46 *)sub_144da10f0(v46);
    v48 = v47 == NULL;
    if (!v48) {
        if ((uint8_t)sub_1452fec90(v2->f0x48_32) != 0) {
            v49 = (struct s_1418d5c10_47 *)sub_144f661b0(v1, 1);
            if (v49 != NULL && (v49->f0x139_8 & 2) == 0) {
                v50 = sub_143073520(v1, 0);
                v51 = (struct s_1418d5c10_48 *)local_58;
                if ((uint8_t)v50 == 0 && v51->f0xc0_32 != 9) {
                    return 0;
                }
                v46 = v1->f0x9c_32;
            }
            v52 = (struct s_1418d5c10_49 *)sub_144f3e9a0(v46, 0, 0xffffffff);
            if (v52 != NULL) {
                if ((uint8_t)sub_1409cca30(v52->f0x1e0_64, v52->f0x3f0_64) != 0) {
                    return 0;
                }
            }
        }
    }
    if (*(uint64_u *)(local_58 + 160) == 0) {
        if ((uint32_t)sub_1424b8a70(v1, v2) == 1) {
            return 0;
        }
        v46 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v46) != 0) {
        v53 = (void *)sub_140074070(v1, 0);
        if (v53 != NULL) {
            if ((uint8_t)sub_1450e1330(v53, 233) != 0) {
                return 0;
            }
        }
    }
    v54 = v1->f0x9c_32;
    v55 = (struct s_1418d5c10_51 *)sub_144ef6280(v54);
    v56 = (struct s_1418d5c10_52 *)local_58;
    v57 = v55 == NULL;
    if (!v57) {
        if ((v55->f0x54_8 & 0x10) != 0 || (v55->f0xe0_8 & 0x10) != 0) {
            return 0;
        }
        if ((v55->f0x7c_8 & 0x20) != 0 || (v55->f0x108_8 & 0x20) != 0) {
            if ((uint8_t)sub_141146370(v2->f0x48_32, 0x853d63c4) != 0) {
                return 0;
            }
            v56 = (struct s_1418d5c10_52 *)local_58;
        }
        if ((v55->f0x95_8 & 0x10) != 0 || (v55->f0x121_8 & 0x10) != 0) {
            v58 = v2->f0x48_32;
            if ((uint8_t)sub_141146370(v58, 0xfa87084e) != 0) {
                return 0;
            }
            if ((uint8_t)sub_141146370(v58, 0xd4b1d89c) != 0) {
                return 0;
            }
            if ((uint8_t)sub_141146370(v58, 0x21c8051a) != 0) {
                return 0;
            }
            v56 = (struct s_1418d5c10_52 *)local_58;
        }
    }
    if (v56->f0xd4_8 == 1) {
        if ((uint8_t)sub_1424ba420(v1, v2, local_44) != 0) {
            return 0;
        }
    }
    v59 = (struct s_1418d5c10_53 *)sub_144e23bb0(v54);
    v60 = (struct s_1418d5c10_54 *)local_58;
    if (v60->f0xd1_8 == 0) {
        v61 = (struct s_1418d5c10_55 *)v60->f0x98_64;
        if (v61 == NULL || (v61->f0x5a6_8 & 1) == 0) {
            v62 = v59 == NULL;
            if (!v62) {
                v63 = v60->f0xc0_32;
                if (((v63 == 11) | ((v59->f0x10_8 & 8) == 0)) != 1) {
                    return 0;
                }
                if (v60->f0xc8_8 != 0 || v63 == 15 || v63 == 2) {
                    if ((uint8_t)sub_140f5c650(v59, v63 != 15) == 0) {
                        return 0;
                    }
                }
                v64 = sub_144feb630(v59, 0);
                v60 = (struct s_1418d5c10_54 *)local_58;
                if ((uint16_t)v64 != 0 && (v59->f0x10_8 & 3) != 0) {
                    v65 = (struct s_1418d5c10_56 *)sub_145130f70(v59, 0);
                    v60 = (struct s_1418d5c10_54 *)local_58;
                    if (v65 != NULL && (v65->f0x50_8 & 0x10) != 0) {
                        return 0;
                    }
                }
            }
            if (!v48 && v60->f0xc0_32 != 11) {
                v66 = (struct s_144f3ea40_0 *)v47->f0x650_64;
                v67 = (struct s_1418d5c10_57 *)sub_144f3ea40(v66, 114);
                if (v67 != NULL) {
                    v68 = (struct s_1418d5c10_58 *)v67->f0x4c8_64;
                    if (v68 != NULL) {
                        v69 = v67->f0x5b0_32;
                        if (v69 < v68->f0x10_16 && *(uint64_u *)(v68->f0x8_64 + ((uint64_t)v69 << 3)) != 0) {
                            v70 = sub_144f3ea40(v66, 232);
                            if (!v62 && v70 != 0) {
                                if ((uint8_t)sub_140f5c650(v59, 1) == 0) {
                                    return 0;
                                }
                            }
                        }
                    }
                    v71 = sub_1417552e0(v1, local_4e, 0);
                    if (!v57 && (uint8_t)v71 != 0) {
                        if ((v55->f0x64_8 & 0x10) != 0 || (v55->f0xf0_8 & 0x10) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v72 = (struct s_1418d5c10_59 *)sub_144dd7540(v1->f0x9c_32);
    if (v72 != NULL && (v72->f0x13_8 & 0x40) != 0) {
        return 0;
    }
    v73 = v2->f0x48_32;
    if ((uint8_t)sub_1452fecb0(v73, 52) != 0) {
        v74 = v73;
    } else {
        if ((uint8_t)sub_143071b70(v1, v2, local_58) != 0) {
            return 0;
        }
        v74 = v2->f0x48_32;
    }
    if ((uint8_t)sub_1452fecb0(v74, 8) == 0) {
        v75 = (struct s_1418d5c10_60 *)local_58;
        if ((uint8_t)sub_1430716e0(v1, v2, v75->f0x98_64, 0, v75->f0xa0_64) != 0) {
            return 0;
        }
        v74 = v2->f0x48_32;
        v55 = NULL;
    }
    if ((uint8_t)sub_1452fecb0(v74, 10) != 0) {
        if ((uint8_t)sub_140b081e0(v1, 0) != 0) {
            return 0;
        }
        v74 = v2->f0x48_32;
        v55 = NULL;
    }
    if (*(uint8_t *)(local_58 + 200) == 1) {
        if ((uint8_t)sub_1452fecb0(v74, 19) != 0) {
            v76 = (struct s_1418d5c10_62 *)((void * (*)(FD_ANYARGS))sub_144f013e0)(v1->f0x9c_32, 19);
            if (v76 != NULL && (v76->f0x5a1_8 & 1) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1452fecb0(v74, 11) == 0) {
        v77 = v1->f0x9c_32;
    } else {
        if (!v48) {
            if ((uint32_t)sub_144e92640((void *)v47 + 288, 340) != -1) {
                return 0;
            }
        }
        v78 = v1->f0x9c_32;
        if ((uint8_t)sub_140676c50(v78, 0) != 0) {
            return 0;
        }
        v77 = v78;
        v55 = NULL;
    }
    v79 = (struct s_1453d8250_0 *)sub_144eda820(v77);
    if (v79 != NULL) {
        if ((uint8_t)sub_1453d8250(v79, 1, 1, 1) != 0) {
            return 0;
        }
    }
    v80 = (struct s_1418d5c10_63 *)local_58;
    local_4d = (v80->f0xce_8 << 2) | ((v80->f0xd1_8 << 1) | v80->f0xcc_8);
    if (v80->f0xc0_32 != 1) {
        if ((uint8_t)sub_140ce7e50(v1, v2, v80->f0xb8_64, &local_4d, 0) != 0) {
            return 0;
        }
        v77 = v1->f0x9c_32;
    }
    v81 = (struct s_1418d5c10_64 *)sub_144dd7540(v77);
    if (v81 != NULL) {
        if ((v81->f0x54c_8 & 0x20) != 0) {
            return 0;
        }
        v55 = (struct s_1418d5c10_51 *)v81->f0x898_64;
        if (((v55 == NULL) | ((v81->f0x10_8 & 0x20) == 0)) == 0) {
            if ((uint8_t)sub_144f1bda0(v55->f0x68_32) != 0) {
                if ((uint8_t)sub_1452fecb0(v2->f0x48_32, 20) == 0) {
                    return 0;
                }
            }
            v82 = (struct s_1418d5c10_65 *)sub_144f3e9a0(v77, 0, 0xffffffff);
            if ((uint8_t)sub_14158e020(v77, v55) != 0) {
                v83 = sub_14164fe90(v55->f0x30_8, v55->f0x9c_32);
                if (v82 != NULL && (uint8_t)v83 != 0) {
                    if ((uint8_t)sub_1452fec40(v82->f0xd0_32, v82->f0x1e0_64, 0) != 0) {
                        return 0;
                    }
                    v55 = NULL;
                }
            }
        }
    }
    if ((uint8_t)sub_144e23920(v77) != 0) {
        return 0;
    }
    v84 = (uint8_t)sub_144e238f0(v77);
    v85 = v84 != 0;
    if (!v85 && (*(uint8_t *)(local_58 + 200) != 0 || *(uint8_t *)(local_58 + 213) == 1)) {
        if ((uint8_t)sub_1452fec90(v2->f0x48_32) != 0) {
            v86 = (struct s_1418d5c10_68 *)sub_14110bae0(v1);
            if (v86 != NULL && v86->f0x66_8 == 0) {
                v87 = *(ptr_u *)(local_58 + 160);
                if (v87 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_140661910(v87->f0x20_64) == 0) {
                    return 0;
                }
            }
        }
    }
    v88 = ((uint64_t)v55 & 0xffffffffffffff00) | 1;
    v89 = *(ptr_u *)(local_58 + 152);
    if ((v89 == NULL || (v89->f0x5a6_8 & 1) == 0) && *(uint32_u *)(local_58 + 192) != 10) {
        if (!v48) {
            if (sub_144f3ea40(v47->f0x650_64, 114) != 0) goto L_b162;
        }
        if (v59 == NULL) {
            v88 = 0;
        } else {
            v90 = v59->f0x10_32;
            if (((uint8_t)v90 & 2) == 0) {
                v88 = ((uint64_t)v90 & 0xffffffffffffff00) | ((uint8_t)v90 & 1);
            }
        }
    }
L_b162:
    if ((uint8_t)sub_1452fecb0(v2->f0x48_32, 21) == 0) {
        if (*(uint8_t *)(local_58 + 208) != 0) goto L_b173;
        v91 = ((int8_t (*)(FD_ANYARGS))sub_1410bc500)(v1->f0x9c_32, 21);
        if ((v84 | (uint8_t)v91 | (*(uint64_u *)(local_58 + 160) != 0)) != 0) goto L_b173;
        if ((v2->f0x3a_8 & 8) != 0) {
            if ((uint8_t)v88 != 0) goto L_b173;
            goto L_b171;
        }
    } else if (v85) goto L_b173;
    if (*(uint8_t *)(local_58 + 211) == 0) {
        v92 = (uint8_t)v88 | ((uint8_t)sub_140c181f0(v1, 0) ^ 1);
        v88 = (v88 & 0xffffffffffffff00) | v92;
        if (v92 != 0) goto L_b173;
    L_b171:
        v93 = *(uint32_u *)(local_58 + 192);
        if (v93 > 17 || !(((uint32_t)0x20202 >> (v93 & 0x1f)) & 1)) {
            return 0;
        }
        v88 = 0;
    }
L_b173:
    v94 = v1->f0x9c_32;
    if ((uint8_t)sub_1403e2050(v94) != 0) {
        if ((uint8_t)sub_140e21510(v94) == 0) {
            return 0;
        }
    }
    v95 = *(uint8_t *)(local_58 + 214);
    v96 = v95;
    if (v95 == 0 && *(uint64_u *)(local_58 + 160) == 0) {
        v96 = (uint8_t)sub_143071580(v1, local_58, v2, 0) != 0 ? (uint32_t)v95 : 1;
    }
    if (v96 != 0) {
        v97 = (struct s_1418d5c10_80 *)local_58;
        if ((uint8_t)sub_143072330(v1, v2, 0, v97->f0x98_64, 0, v97->f0xc0_32, local_48, v97->f0xa0_64) != 0) {
            return 0;
        }
        v98 = (struct s_1418d5c10_81 *)local_58;
        v99 = v98->f0xc0_32;
        v100 = (struct s_143074160_1 *)v98->f0xa0_64;
        v101 = (uint8_t)sub_143074160(v1, v100, v99);
        if ((uint8_t)sub_143074bb0(v1, v2, 0, v98->f0x98_64, v100, v99, local_4c, v101) != 0) {
            return 0;
        }
        v88 = 0;
    }
    return (v88 & 0xffffffffffffff00) | 1;
}
