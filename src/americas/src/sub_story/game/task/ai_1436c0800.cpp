#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c0800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14050cda0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/control/control_1406f9770.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbdd40.h"
#include "americas/src/sub_story/game/camera/camera_14203ab70.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/audio/audio_14286be30.h"
#include "americas/src/sub_story/game/task/ai_14286bfe0.h"
#include "americas/src/sub_story/game/task/ai_143531eb0.h"
#include "americas/src/sub_story/game/task/ai_143532bc0.h"
#include "americas/src/sub_story/game/task/ai_143532c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/animation/animation_14369eeb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_14649e400::vf71(struct s_1401af510_1 *a2, struct s_1436c0800_2 *a3)
{
    struct class_14649e400 *self = this;
    uint64_t v1, v4, v10, v45, v47, v51, v52, v55, v66, v68, v70, v72, v74, v76, v79, v80, v90, v91, v93,
        v95, v99, v100, v101, v102;
    struct s_1436c0800_33 *v2;
    struct s_1436c0800_34 *v3;
    uint32_t v5, v9, v12, v13, v14, v22, v38, v39, v40, v41, v44, v48, v49, v50, v54, v57, v58, v60, v61,
        v62, v73, v77, v78, v83, v86, v88, v89, v94, v97, v98;
    int8_t v6, v23, v27;
    bool v7, v18, v28;
    struct s_1436c0800_38 *v8, *v24, *v29, *v30, *v33, *v35, *v36, *v37;
    struct s_1436c0800_41 *v11;
    void *v15, *v31, *v34, *v63, *v64, *v65, *v87;
    struct s_1436c0800_35 *v16;
    struct s_1436c0800_36 *v17;
    uint8_t v19, v32, v43, v69, v81;
    struct s_1436c0800_37 *v20, *v21, *v26;
    struct s_142845e80_0 *v25;
    struct s_1436c0800_42 *v42, *v71;
    struct s_1436c0800_52 *v46;
    struct s_1436c0800_43 *v53;
    float v56, v84;
    struct s_1436c0800_44 *v59;
    struct s_1436c0800_32 *v67;
    struct s_1436c0800_46 *v75;
    struct s_1436c0800_47 *v82;
    struct s_1436c0800_49 *v85;
    uint16_t v92;
    struct s_1436c0800_51 *v96;
    struct s_1436c0800_50 *v103;
    uint8_t local_2b8[8];
    uint32_t local_2ac;
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint128_t local_288;
    uint16_t local_26c;
    uint8_t local_26a;

    class_146488ca0__vf71((struct class_146488ca0 *)self, a2, a3);
    self->f0x8a_8 = self->f0x8a_8 & 0x7f;
    v1 = a3->f0x0_64 + 156;
    v2 = (struct s_1436c0800_33 *)sub_144da6540(*(uint32_u *)v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1436c0800_34 *)v2->f0x1098_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = a2->f0x1b0_64;
    a2->f0x1b0_64 = v4 | 0x400;
    v5 = self->f0x980_32;
    if (v5 == 2) {
        v6 = self->f0x997_8;
        v7 = v6 < 0;
        if ((v7 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)self->f0x990_16) == 0) {
            return (uint8_t)v6;
        }
        v8 = (struct s_1436c0800_38 *)self->f0x988_64;
        a2->f0xb8_64 = v7 ? (uint64_t)&self->f0x988_64 : (v8 != NULL ? (uint64_t)v8 : (uint64_t)&g_14678d1bb);
        v2 = (struct s_1436c0800_33 *)sub_144da6540(*(uint32_u *)v1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = ((struct s_1436c0800_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 4296)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v9 = *(uint32_u *)(((char *)((void *)v2)) + 5360);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            return v9;
        }
        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            return v9;
        }
        v12 = v9 >> 22;
        v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v13 >> 17) & 0x3ff) != v12) {
            v2 = (struct s_1436c0800_33 *)(uint64_t)v12;
        } else {
            v14 = v11->f0x30_32;
            if ((v13 & v14) != v14 || v11->f0x0_64 == 0) {
                v2 = (struct s_1436c0800_33 *)(uint64_t)v14;
            } else {
                a2->f0x1b0_64 = v4 | 0x1000000000000400;
                v2 = (struct s_1436c0800_33 *)(uint64_t)v14;
            }
        }
    } else if (v5 != 1) {
        a2->f0x78_32 = 0;
        a2->f0xb8_64 = 0;
        v2 = (struct s_1436c0800_33 *)(uint64_t)v5;
    } else {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 2440)));
        v15 = ((char *)((void *)self)) + 2464;
        local_290 = (uint64_t)v15;
        sub_145118560(((struct s_1401013c0_1 *)(v15)));
        v16 = (struct s_1436c0800_35 *)sub_1404582a0(v3->f0x5d0_32, v3->f0x5d8_32);
        v17 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        v18 = v16 == NULL;
        if (v18) {
            v19 = 0;
            v20 = NULL;
        } else {
            v21 = (struct s_1436c0800_37 *)v16->f0x10_64;
            *(ptr_u *)local_2b8 = ((char *)((void *)self)) + 2440;
            if (v21 == NULL) {
                v20 = NULL;
            } else {
                v20 = v21->f0x30_8 == 3 ? v21 : NULL;
            }
            if ((v16->f0x86_8 & 1) != 0) {
                a2->f0x1b9_8 = a2->f0x1b9_8 | 4;
            }
            if (v17 == NULL || v20 == NULL) {
                v19 = 0;
            } else {
                v19 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_140ef1420)(v17->f0x9c_32, v20->f0x9c_32, 1, 0);
            }
            v22 = v16->f0x20_32;
            if (v22 == 0) {
                v23 = v16->f0x3f_8;
                v24 = (struct s_1436c0800_38 *)v16->f0x30_64;
                if (((v24 == NULL) | (v23 == -128)) == 0) {
                    a2->f0xb8_64 = v23 < 0 ? (uint64_t)&v16->f0x30_64 : (uint64_t)v24;
                } else if ((v16->f0x82_8 & 8) != 0) {
                    a2->f0x78_32 = 0;
                } else {
                    v25 = (struct s_142845e80_0 *)sub_14161fd90();
                    if (v25 != NULL) {
                        sub_142846170(v25, v21, ((struct s_140008d40_0 *)(*(uint64_u *)local_2b8)), 0);
                    }
                    if (a2->f0x171_8 == 1) {
                        v26 = (struct s_1436c0800_37 *)v16->f0x10_64;
                        if (v26 != NULL) {
                            if ((uint8_t)sub_1428450f0(v25, v26, &local_26c) == 0) {
                                a2->f0x78_32 = 0;
                                goto L_b47;
                            }
                        }
                    }
                    v27 = self->f0x997_8;
                    v28 = v27 < 0;
                    if ((v28 ? (uint32_t)(uint8_t)v27 & 0x7f : (uint32_t)self->f0x990_16) != 0) {
                        v29 = ((struct s_140008d40_0 *)(*(ptr_u *)local_2b8));
                        v30 = (struct s_1436c0800_38 *)v29->f0x0_64;
                        a2->f0xb8_64 = v28 ? (uint64_t)v29 : (v30 != NULL ? (uint64_t)v30 : (uint64_t)&g_14678d1bb);
                    }
                }
            } else {
                a2->f0x78_32 = v22;
                if ((uint8_t)sub_143531eb0(v16->f0x80_64) == 0) {
                    v31 = (void *)sub_1410fbf80(v22, 1);
                    if (v31 != NULL) {
                        if (v20 == NULL) {
                            v32 = v16->f0xd8_8;
                            local_288 = *(uint128_t *)(((char *)((void *)v16)) + 192);
                            if ((uint8_t)sub_140c48d00(&local_288, v32) != 0) {
                                v33 = ((struct s_140008d40_0 *)(*(ptr_u *)local_2b8));
                                sub_1403c9020(v33);
                                if ((int8_t)v16->f0x84_8 <= -1) {
                                    v34 = (void *)sub_1410fbf80(0x4093aab6, 1);
                                    if (v34 != NULL) {
                                        sub_141dbdd40(v33, v34);
                                    }
                                }
                                sub_141dbdd40(v33, v31);
                                v35 = (struct s_1436c0800_38 *)self->f0x988_64;
                                a2->f0xb8_64 = (int8_t)self->f0x997_8 < 0 ? (uint64_t)v33 : (v35 != NULL ? (uint64_t)v35 : (uint64_t)&g_14678d1bb);
                                a2->f0x78_32 = 0;
                            }
                            v20 = NULL;
                        } else {
                            local_26a = 0;
                            local_26c = 0;
                            if ((uint8_t)sub_1428464d0(v20, v31, ((struct s_140143bb0_42 *)(&local_26c)), 0) != 0) {
                                v36 = ((struct s_140008d40_0 *)(*(ptr_u *)local_2b8));
                                sub_14079e350(v36, &local_26a);
                                v37 = (struct s_1436c0800_38 *)self->f0x988_64;
                                a2->f0xb8_64 = (int8_t)self->f0x997_8 < 0 ? (uint64_t)v36 : (v37 != NULL ? (uint64_t)v37 : (uint64_t)&g_14678d1bb);
                                a2->f0x78_32 = 0;
                            }
                        }
                    }
                }
            }
        }
    L_b47:
        if (a2->f0x171_8 == 1) {
            a2->f0x78_32 = 0;
            a2->f0xb8_64 = 0;
        }
        if (v19 != 0) {
            if (v18) {
                v38 = 0xd1a31d1c;
                a2->f0x78_32 = v38;
            } else {
                v39 = v16->f0x20_32;
                if (v39 != 0) {
                    v40 = v39;
                } else {
                    v40 = 0xd1a31d1c;
                }
                a2->f0x78_32 = v40;
            }
        }
        if ((uint8_t)sub_1406f9770(v17, v20) != 0) {
            a2->f0x171_8 = 0;
        }
        if (!v18) {
            if ((v16->f0x85_8 & 8) != 0) {
                a2->f0x179_8 = 1;
            }
            v41 = v16->f0x74_32;
            if (v41 != -1) {
                a2->f0x8c_32 = (uint32_t)sub_1407e4e80(((void *)(*(uint64_u *)&g_146d31828)), *(uint16_u *)&g_146d31844, v41);
            }
        }
        v42 = (struct s_1436c0800_42 *)a3->f0x10_64;
        if (v42 == NULL) {
            v43 = 0;
        } else {
            v44 = v42->f0x10_32;
            v45 = (uint64_t)v44 & 0x1ffff;
            if (v45 != 0x1ffff) {
                v46 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                if (v46 == NULL) {
                    v47 = 0;
                    v43 = v47 != 0;
                } else {
                    v48 = v46->f0x30_32;
                    v49 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                    v50 = ((v44 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v48) ^ v48);
                    v51 = v50 == 0 ? v46->f0x8_32 * (uint32_t)v45 + v46->f0x0_64 : 0;
                    v43 = v51 != 0;
                }
            } else {
                v52 = 0;
                v43 = v52 != 0;
            }
        }
        if (v18 || v43 != 0) {
            sub_140ef0c80(v16, ((struct s_1400ff690_0 *)(a2)), 0);
            if (v18) goto L_b107;
        } else {
            if ((v16->f0x84_8 & 0x20) != 0) {
                a2->f0x171_8 = 1;
            }
            sub_140ef0c80(v16, ((struct s_1400ff690_0 *)(a2)), 0);
        }
        if (v16->f0x9e_8 == 1) {
            v53 = (struct s_1436c0800_43 *)sub_1436c18f0(((struct s_14369b1d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v16->f0xa0_32);
            if (v53 != NULL) {
                v54 = v53->f0xfc_32;
                if (v54 != 0) {
                    *(uint64_u *)local_2a8 = 0;
                    local_2ac = 0;
                    v55 = 0;
                    v56 = 100000000.0f;
                    v57 = v54;
                    do {
                        v58 = *(uint32_u *)(v53->f0x100_64 + (v55 << 2));
                        if (v58 == 0x1ffff) goto continue_b77;
                        v59 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v60 = v58 & 0x1ffff;
                        v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
                        if ((v58 ^ v61) > 0x1ffff) goto continue_b77;
                        v62 = v59->f0x30_32;
                        if ((v61 & v62) != v62) goto continue_b77;
                        v63 = (void *)v59->f0x0_64;
                        if (v63 == NULL) goto continue_b77;
                        v64 = ((char *)(v63)) + v60 * v59->f0x8_32;
                        v65 = ((char *)(v64)) + 208;
                        if ((*(uint32_u *)v65 & 0x4002) != 2) goto continue_b77;
                        v66 = sub_1436c1770(((struct class_1462e6510 *)(a3->f0x0_64)));
                        v67 = (struct s_1436c0800_32 *)a3->f0x0_64;
                        *(uint8_t *)local_2b8 = v66;
                        v68 = sub_143532bc0(v67->f0x9c_32, &local_26c);
                        if (v68 == 0) {
                            v69 = 0;
                        } else {
                            v70 = v16->f0x10_64;
                            v71 = (struct s_1436c0800_42 *)a3->f0x10_64;
                            if (((v71 == NULL) | (v70 == 0)) == 0) {
                                local_2a0 = v68;
                                local_298 = v70;
                                v72 = ((uint64_t)(sub_14501bb00(v71, 0, 0)));
                                if (local_298 != v72) {
                                    v69 = 0;
                                } else {
                                    v73 = *(uint32_u *)(local_2a0 + 96);
                                    v74 = (uint64_t)v73 & 0x1ffff;
                                    if (v74 != 0x1ffff) {
                                        v75 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3))));
                                        if (v75 == NULL) {
                                            v76 = 0;
                                            v69 = v16->f0x10_64 == v76;
                                        } else {
                                            v77 = *(uint32_u *)(v75->f0x28_64 + (v74 << 2));
                                            v78 = v75->f0x30_32;
                                            v79 = (((v73 >> 22) ^ ((v77 >> 17) & 0x3ff)) | ((v77 & v78) ^ v78)) != 0 ? 0 : v75->f0x8_32 * (uint32_t)v74 + v75->f0x0_64;
                                            v69 = v16->f0x10_64 == v79;
                                        }
                                    } else {
                                        v80 = 0;
                                        v69 = v16->f0x10_64 == v80;
                                    }
                                }
                            } else {
                                v69 = 0;
                            }
                        }
                        v81 = *(uint8_t *)local_2b8 | v69;
                        *(uint8_t *)local_2b8 = v81;
                        if (v81 == 0) {
                            v82 = (struct s_1436c0800_47 *)sub_1450735b0(*(uint64_u *)(((char *)(v64)) + 240), ((struct s_140100bd0_0 *)(*(uint64_u *)(((char *)(v64)) + 480))));
                            if (v82 != NULL) {
                                v83 = v82->f0x38_32;
                                if ((uint8_t)sub_1422d7950(v83) != 0) {
                                    v84 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(sub_1422d7fa0(v83))) + 8) * 0.001f;
                                    if (v56 > v84) {
                                        v85 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                                        v86 = ((uint64_t)v64 - v85->f0x0_64) / v85->f0x8_32;
                                        v87 = (void *)v85->f0x28_64;
                                        local_2ac = *(uint32_u *)(((char *)(v64)) + ((uint64_t)!((*(uint32_u *)v65 >> 13) & 1) << 3) + 572);
                                        v88 = v86 & 0x1ffff;
                                        self->f0x9e0_32 = (*(uint32_u *)(((char *)(v87)) + ((uint64_t)v88 << 2)) & 0xfffe0000) | v88;
                                        a2->f0xae_8 = 1;
                                        *(uint64_u *)local_2a8 = ((uint64_t)v88 & 0xffffffffffffff00) | 1;
                                        v56 = v84;
                                    }
                                }
                            }
                        }
                        v57 = v53->f0xfc_32;
                    continue_b77:
                        v55 = v55 + 1;
                    } while (v55 < v57);
                    if ((*(uint8_t *)local_2a8 & 1) != 0) {
                        v89 = local_2ac;
                        a2->f0x1c0_32 = 6;
                        a2->f0x168_8 = 1;
                        a2->f0x140_32 = v89;
                        a2->f0x90_32 = 0;
                        a2->f0x94_f32 = v56;
                        v90 = 0x1000000;
                        v91 = v90 | a2->f0x1b0_64;
                        a2->f0x1b0_64 = v91;
                        goto L_b111;
                    }
                    if (v18) goto L_b107;
                }
            }
        }
        v92 = v16->f0x80_64;
        if ((v92 >> 9) & 1) {
            a2->f0x1c0_32 = 3;
            a2->f0x90_32 = v16->f0x64_32;
            a2->f0x168_8 = 1;
            goto L_b110;
        }
        if ((v92 >> 10) & 1) {
            a2->f0x1c0_32 = 6;
            a2->f0x90_64 = v16->f0x64_64;
            goto L_b110;
        }
        v93 = v16->f0x18_64;
        if (v93 != 0) {
            a2->f0x1c0_32 = 14;
            a2->f0x1c8_64 = v93;
            goto L_b110;
        }
    L_b107:
        a2->f0x1c0_32 = 4;
        if ((uint8_t)sub_1436c1770(((struct class_1462e6510 *)(a3->f0x0_64))) != 0) {
            self->f0x8a_8 = self->f0x8a_8 | 0x80;
        }
    L_b110:
        v94 = *(uint32_u *)(a3->f0x10_64 + 16);
        v95 = (uint64_t)v94 & 0x1ffff;
        if (v95 != 0x1ffff) {
            v96 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3))));
            if (v96 != NULL) {
                v97 = *(uint32_u *)(v96->f0x28_64 + (v95 << 2));
                if (((v97 >> 17) & 0x3ff) == v94 >> 22) {
                    v98 = v96->f0x30_32;
                    if ((v97 & v98) == v98 && v96->f0x0_64 != 0) {
                        if ((uint8_t)sub_1436c1770(((struct class_1462e6510 *)(a3->f0x0_64))) == 0) {
                            v99 = 0x1000000000000000;
                            v100 = v99 | a2->f0x1b0_64;
                        } else {
                            if (self->f0x70_32 - 2 > 4) {
                                v101 = a2->f0x1b0_64 & 0xefffffffffffffff;
                                a2->f0x1b0_64 = v101;
                                goto L_b111;
                            }
                            v102 = 0x1000000000000000;
                            v100 = v102 | a2->f0x1b0_64;
                        }
                        a2->f0x1b0_64 = v100;
                    }
                }
            }
        }
    L_b111:
        v2 = (struct s_1436c0800_33 *)sub_145311e80(((struct s_1401013c0_1 *)(a2)));
        if ((uint8_t)(uint64_t)v2 != 0) {
            v103 = (struct s_1436c0800_50 *)local_290;
            v103->f0xd_64 = a2->f0xd_64;
            *(uint128_t *)v103 = *(uint128_t *)a2;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 2488)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
            v2 = (struct s_1436c0800_33 *)a2->f0x30_64;
            self->f0x9d0_64 = (uint64_t)v2;
        }
    }
    return (uint64_t)v2;
}

int32_t class_14649e400::vf74(struct s_14369ef90_1 *a2)
{
    uint32_t v1;
    struct s_1436c1210_33 *v2;
    struct s_1436c1210_34 *v3;

    if (this->f0x980_32 != 1) {
        v1 = 1;
    } else {
        v2 = (struct s_1436c1210_33 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v2 == NULL) {
            v1 = 77;
        } else {
            v3 = (struct s_1436c1210_34 *)v2->f0x1098_64;
            if (v3 != NULL) {
                return sub_1436c17c0(a2, ((struct s_1436c17c0_1 *)(sub_1404582a0(v3->f0x5d0_32, v3->f0x5d8_32))));
            }
            v1 = 77;
        }
    }
    return v1;
}

int32_t class_14649e400::vf75(void *a2)
{
    uint32_t v1, v2;
    struct s_1436c1280_33 *v3;

    v1 = this->f0x980_32;
    if (v1 == 2) {
        v2 = 484;
    } else if (v1 != 1) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_1436c1770(((struct class_1462e6510 *)(*(uint64_u *)a2))) != 0) {
            v3 = (struct s_1436c1280_33 *)sub_143532c00(*(uint32_u *)(*(uint64_u *)a2 + 156), 7);
            if (v3 == NULL) {
                return 499;
            }
            if ((uint8_t)sub_14501bbd0(v3->f0x60_32, v3->f0xb0_8) == 0) {
                return 499;
            }
        }
        v2 = (uint8_t)sub_14286be30() != 0 ? (uint32_t)1 : 374;
    }
    return v2;
}

void class_14649e400::vf76(void *a2)
{
    struct s_1436c1310_32 *v1;
    uint32_t v2, v7, v13, v14, v15, v19;
    struct s_1436c1310_33 *v3;
    struct s_1405088f0_0 *v4, *v9, *v18;
    struct s_1436c1310_34 *v5;
    uint64_t v6, v10, v11, v16, v21, v22;
    struct s_145234970_0 *v8;
    void *v12;
    struct s_1436c1310_35 *v17;
    bool v20;
    uint8_t local_a5c[4];
    uint8_t local_a58[24];
    uint8_t local_a38[2496];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436c1310_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1405088f0_0 *)this->f0x1f0_64;
    v5 = (struct s_1436c1310_34 *)v3->f0x1098_64;
    if (((v5 == NULL) | (v4 == NULL)) != 0) {
        return;
    }
    v6 = ((uint64_t)(sub_1404582a0(v5->f0x5d0_32, v5->f0x5d8_32)));
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 129) & 8) == 0) {
            v7 = v2;
        } else {
            sub_140508940(v4, 1);
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
            v7 = v1->f0x9c_32;
        }
        v8 = (struct s_145234970_0 *)sub_144dd7510(v7);
        if (v8 != NULL) {
            if (((uint64_t)(sub_145234970(v8, 0, 0))) == (uint64_t)v1) {
                v9 = (struct s_1405088f0_0 *)this->f0x1f0_64;
                if ((*(uint8_t *)(v6 + 133) & 0x40) != 0) {
                    v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v11 = sub_144f2a980(((struct s_1401afbd0_36 *)(v9)));
                    v9 = (struct s_1405088f0_0 *)this->f0x1f0_64;
                    v10 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
                }
                sub_140508870(v9, 48, v10);
            }
        }
    }
    sub_140508870(((void *)(this->f0x1f0_64)), 11, 1);
    sub_140508db0(((struct s_1401afbd0_36 *)(this->f0x1f0_64)), 0x8ba76b184445b0fe);
    *(ptr_u *)&local_a58[16] = local_a38;
    *(uint64_u *)local_a58 = 32;
    *(uint64_u *)local_a38 = 0x8080808080808080;
    *(uint64_u *)&local_a38[8] = 0x8080808080808080;
    *(uint64_u *)&local_a38[80] = 0x8080808080808080;
    *(uint64_u *)&local_a38[88] = 0x8080808080808080;
    *(uint64_u *)&local_a38[160] = 0x8080808080808080;
    *(uint64_u *)&local_a38[168] = 0x8080808080808080;
    *(uint64_u *)&local_a38[240] = 0x8080808080808080;
    *(uint64_u *)&local_a38[248] = 0x8080808080808080;
    *(uint64_u *)&local_a38[320] = 0x8080808080808080;
    *(uint64_u *)&local_a38[328] = 0x8080808080808080;
    *(uint64_u *)&local_a38[400] = 0x8080808080808080;
    *(uint64_u *)&local_a38[408] = 0x8080808080808080;
    *(uint64_u *)&local_a38[480] = 0x8080808080808080;
    *(uint64_u *)&local_a38[488] = 0x8080808080808080;
    *(uint64_u *)&local_a38[560] = 0x8080808080808080;
    *(uint64_u *)&local_a38[568] = 0x8080808080808080;
    *(uint64_u *)&local_a38[640] = 0x8080808080808080;
    *(uint64_u *)&local_a38[648] = 0x8080808080808080;
    *(uint64_u *)&local_a38[720] = 0x8080808080808080;
    *(uint64_u *)&local_a38[728] = 0x8080808080808080;
    *(uint64_u *)&local_a38[800] = 0x8080808080808080;
    *(uint64_u *)&local_a38[808] = 0x8080808080808080;
    *(uint64_u *)&local_a38[880] = 0x8080808080808080;
    *(uint64_u *)&local_a38[888] = 0x8080808080808080;
    *(uint64_u *)&local_a38[960] = 0x8080808080808080;
    *(uint64_u *)&local_a38[968] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1040] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1048] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1120] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1128] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1200] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1208] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1280] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1288] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1360] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1368] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1440] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1448] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1520] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1528] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1600] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1608] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1680] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1688] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1760] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1768] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1840] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1848] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1920] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1928] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2000] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2008] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2080] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2088] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2160] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2168] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2240] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2248] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2320] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2328] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2400] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2408] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2480] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2488] = 0x8080808080808080;
    sub_14369c680(((struct class_1464de9c0 *)(this)), ((struct s_1400056a0_0 *)(local_a58)));
    v12 = *(ptr_u *)&local_a58[16];
    v13 = *(uint32_u *)local_a58 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2);
    if (v16 != (uint64_t)v13 * 5) {
        v17 = ((struct s_140143bb0_42 *)(((char *)(v12)) + (v16 + 16)));
        do {
            v18 = (struct s_1405088f0_0 *)this->f0x1f0_64;
            *(uint16_u *)local_a5c = v17->f0x0_16;
            *(uint8_t *)&local_a5c[2] = v17->f0x2_8;
            *(uint8_t *)&local_a5c[3] = 0;
            sub_141b0e410(((struct s_141b0e410_0 *)(v18)), ((struct s_140143bb0_42 *)(local_a5c)));
            if (v14 == v13) {
                v19 = v13;
                goto continue_b26;
            }
            v19 = v14 + 1;
            for (;;) {
                v20 = v19 == v13;
                if (v19 >= v13) {
                    if (v20) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) goto continue_b26;
                v19 = v19 + 1;
            }
            v19 = v13;
        continue_b26:
            v21 = (uint64_t)(v19 >> 4) * 80 + (uint64_t)v12 + ((uint64_t)(v19 & 0xf) << 2);
            v17 = (struct s_1436c1310_35 *)(v21 + 16);
            v14 = v19;
        } while (v21 != (uint64_t)(*(uint32_u *)local_a58 & 0xfffffff) * 80 + *(uint64_u *)&local_a58[16]);
    }
    if (this->f0x980_32 == 2) {
        sub_1405088f0(((struct class_14619fa10 *)(this->f0x1f0_64)), 0);
    }
    sub_1406ac4a0(((struct s_1400056a0_0 *)(local_a58)));
    v22 = *(uint64_u *)&local_a58[16];
    if ((uint64_t)local_a38 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    return;
}

int32_t class_14649e400__vf78(uint64_t a1, void *a2)
{
    struct s_1436c16a0_33 *v1;
    struct s_1436c16a0_34 *v2;
    uint32_t v3;
    struct s_1436c16a0_35 *v4;

    v1 = (struct s_1436c16a0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1436c16a0_34 *)v1->f0x1098_64;
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v4 = (struct s_1436c16a0_35 *)sub_1404582a0(v2->f0x5d0_32, v2->f0x5d8_32);
        if (v4 != NULL) {
            if (v4->f0x9d_8 != 0) {
                return 35;
            }
        }
        v3 = 1;
    }
    return v3;
}

int8_t class_14649e400::sub_1436c1700()
{
    return this->f0x980_32 == 2;
}

void *class_14649e400::vf150(void *a2, void *a3)
{
    uint32_t v1, v5;
    struct s_1436c1710_33 *v2;
    struct s_1436c1710_34 *v3;
    struct s_1436c1710_35 *v4;

    if (this->f0x980_32 != 1) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = (struct s_1436c1710_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v2 != NULL) {
        v3 = (struct s_1436c1710_34 *)v2->f0x1098_64;
        if (v3 != NULL) {
            v4 = (struct s_1436c1710_35 *)sub_1404582a0(v3->f0x5d0_32, v3->f0x5d8_32);
            if (v4 != NULL) {
                v5 = v4->f0x20_32;
                if (v5 != 0) {
                    v1 = v5;
                    *(uint32_u *)a2 = v1;
                    return a2;
                }
            }
        }
    }
    v1 = 0;
    *(uint32_u *)a2 = v1;
    return a2;
}

int32_t sub_1436c1770(struct s_1436c1770_0 *a1)
{
    struct s_1436c1770_32 *v1;
    struct s_1436c1770_33 *v2;

    v1 = (struct s_1436c1770_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1436c1770_33 *)v1->f0x1098_64;
        if (v2 != NULL) {
            return sub_14050cda0(((struct s_1400016d0_33 *)(a1)), ((struct s_14050cda0_1 *)(sub_1404582a0(v2->f0x5d0_32, v2->f0x5d8_32))));
        }
    }
    return 0;
}

int32_t sub_1436c17c0(struct s_1436c17c0_0 *a1, struct s_1436c17c0_1 *a2)
{
    struct s_1436c17c0_32 *v1;
    struct s_1436c17c0_33 *v2;
    struct s_1436c17c0_34 *v3, *v7;
    uint32_t v4, v8;
    struct s_1404f58f0_0 *v5;
    uint64_t v6, v10;
    struct s_1404f58f0_0 *v9;
    struct s_1436c17c0_35 *v11;

    v1 = (struct s_1436c17c0_32 *)a1->f0x10_64;
    if (a2 != NULL) {
        v2 = (struct s_1436c17c0_33 *)a2->f0x10_64;
        if (v2 == NULL) {
            v3 = (struct s_1436c17c0_34 *)a1->f0x0_64;
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_144e52860(v4) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_1404f58f0_0 *)sub_1404f56c0(((struct class_1463e5de0 *)(v3->f0x20_64)), v4);
            }
            if ((uint8_t)sub_1404f58f0(v5, v4) == 0) goto L_b15;
            v6 = sub_1404f63b0(v1, 1);
        } else {
            if (v2->f0x30_8 != 3) goto L_b15;
            v7 = (struct s_1436c17c0_34 *)a1->f0x0_64;
            v8 = v7->f0x9c_32;
            if ((uint8_t)sub_144e52860(v8) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_1404f58f0_0 *)sub_1404f56c0(((struct class_1463e5de0 *)(v7->f0x20_64)), v8);
            }
            if ((uint8_t)sub_1404f58f0(v9, v8) == 0) goto L_b15;
            v10 = sub_14203ab70(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2);
            v6 = sub_1404f63b0(v1, 0);
            if ((uint8_t)v10 != 0) goto L_b15;
        }
        if ((uint8_t)v6 == 0 && v1->f0x3c_32 == 0) {
            return 578;
        }
    }
L_b15:
    v11 = (struct s_1436c17c0_35 *)sub_144dd7540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v11 != NULL) {
        if (((v1 == NULL) | ((v11->f0x898_64 == 0) | ((v11->f0x10_8 & 0x20) == 0))) == 0) {
            if ((uint8_t)sub_1404f63b0(v1, 0) == 0) {
                if ((uint8_t)sub_14286bfe0(((struct s_1400016d0_33 *)(v1->f0x8_64))) != 0) {
                    return 229;
                }
            }
        }
    }
    return 1;
}

void *sub_1436c18f0(struct s_1436c18f0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v8;
    int32_t v2;
    struct s_1436c18f0_33 *v3;
    int64_t v5, v10;
    struct s_1436c18f0_32 *v6;
    uint32_t v7;
    uint64_t v9;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x1a18_32;
    if (v2 < 1) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v3;
    }
    v4 = (void *)a1->f0x1a10_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1436c18f0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            v3 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v3;
        }
    }
    for (;;) {
        v7 = v6->f0xc_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x10_64;
            v9 = 0;
            do {
                v3 = ((struct s_1402a8140_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
                if (v3 != NULL && v3->f0x15c_32 == a2) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return (void *)v3;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        }
        v6 = (struct s_1436c18f0_32 *)v6->f0x38_64;
        if (v6 != NULL) continue;
        v10 = (int32_t)v5;
        do {
            v5 = v10 + 1;
            if (v5 >= v2) {
                v3 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v3;
            }
            v6 = ((struct s_1436c18f0_32 *)(*(ptr_u *)(((char *)(v4)) + (v10 << 3) + 8)));
            v10 = v5;
        } while (v6 == NULL);
    }
}
