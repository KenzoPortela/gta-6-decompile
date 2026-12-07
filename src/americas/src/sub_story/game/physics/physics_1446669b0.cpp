#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446669b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_141fa70f0.h"
#include "americas/src/sub_story/game/peds/peds_141fa7100.h"
#include "americas/src/sub_story/game/system/system_141fcb7b0.h"
#include "americas/src/sub_story/game/physics/physics_142143370.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e68830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf40.h"
#include "americas/src/sub_story/game/vfx/vfx_14540baa0.h"
#include "americas/src/sub_story/game/peds/peds_1455b5fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14665cbc0::vf16()
{
    uint64_t r13;
    struct s_1446669b0_33 *v1;
    struct s_1446669b0_34 *v2;
    void *v3, *v7, *v28, *v45, *v58, *v69, *v83;
    uint32_t v4, v19, v24, v29, v30, v37, v39, v40, v42, v43, v44, v52, v54, v55, v56, v77, v79, v97;
    uint8_t v5, v8, v9, v10, v11, v12, v13, v14, v16, v23, v35, v36, v41, v48, v53, v59, v61, v62, v63,
        v64, v65, v67, v70, v71, v72, v73, v74, v75, v76, v80, v84, v85, v86, v87, v88, v89, v90, v93,
        v98, v100, v102;
    uint64_t v6, v22, v26, v27, v31, v33, v34, v47, v57, v60, v68, v78, v82, v91, v95, v96, v99, v101;
    struct s_1446669b0_35 *v15;
    bool v17, v18, v92;
    struct s_1446669b0_37 *v20;
    struct s_142bde250_0 *v21;
    int32_t v25, v32;
    struct s_1446669b0_38 *v38;
    struct s_1446669b0_39 *v46;
    struct s_1446669b0_40 *v49;
    struct s_1446669b0_41 *v50;
    struct s_1446669b0_42 *v51;
    struct s_1446669b0_43 *v66;
    struct s_1446669b0_44 *v81;
    struct s_1446669b0_45 *v94;
    uint8_t local_178[39];
    uint8_t local_151[9];
    uint8_t local_148[6];

    v1 = (struct s_1446669b0_33 *)this->f0x10_64;
    v2 = (struct s_1446669b0_34 *)sub_144f12500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x30_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (r13 & 0xffffffffffffff00) | this->f0x251_8;
    v5 = this->f0x252_8;
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v7 = ((char *)(v3)) + v6;
    v8 = *(uint8_t *)(((char *)(v7)) + 24);
    if (v8 != 30) {
        v9 = v8;
    } else {
        v10 = *(uint8_t *)(((char *)(v7)) + 25);
        if (v10 != 30) {
            v9 = v10;
        } else {
            v11 = *(uint8_t *)(((char *)(v7)) + 26);
            if (v11 != 30) {
                v9 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v12 != 30) {
                    v9 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v13 != 30) {
                        v9 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v7)) + 29);
                        if (v14 == 30) goto L_b15;
                        v9 = v14;
                    }
                }
            }
        }
    }
    v15 = ((struct s_1400d0610_34 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v9 << 3) + 160)));
    if (v15 != NULL) {
        if (*(int32_u *)&g_149e3f668 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149e3f668);
            if (*(uint32_u *)&g_149e3f668 == -1) {
                *(uint8_t *)&g_149e3f664 = (uint8_t)sub_1409d3e70(0x9452f790, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_1455db934(&g_149e3f668);
            }
        }
        v16 = v15->f0xe8_8;
        if (*(uint8_t *)&g_149e3f664 != 1) {
            v17 = (v16 & 0xc) == 0;
            v4 = (r13 & 0xffffffffffffff00) | (uint8_t)((v16 & 0xb) != 0);
            v5 = !v17;
        } else {
            v18 = (v16 & 0xe) == 0;
            v4 = (r13 & 0xffffffffffffff00) | (uint8_t)((v16 & 9) != 0);
            v5 = !v18;
        }
    }
L_b15:
    sub_144f97b70(v3, local_151);
    v19 = v1->f0x9c_32;
    v20 = (struct s_1446669b0_37 *)sub_144dd7540(v19);
    if (v20 == NULL) {
        v21 = (struct s_142bde250_0 *)__clobbered_rcx;
        v22 = 0;
        v23 = 0;
    } else {
        if ((v20->f0x10_8 & 0x20) == 0 || v20->f0x898_64 == 0) {
            v21 = (struct s_142bde250_0 *)__clobbered_rcx;
            v22 = 0;
        } else {
            v24 = this->f0xd0_32 & 0x1fc0000;
            v21 = (struct s_142bde250_0 *)(uint64_t)v24;
            v22 = v24 == 0xc0000;
        }
        v23 = v20->f0x4e4_32 == 0xc9b954ea;
    }
    v25 = this->f0x68_32;
    *(uint8_t *)&local_178[38] = v5;
    if (v25 >= 1) {
        v26 = (int64_t)v25 + 1;
        v21 = NULL;
        do {
            v27 = *(uint64_u *)(((char *)((void *)this)) + (v26 << 3) + 16);
            if (v27 != 0) {
                *(uint64_u *)(local_178 + ((int64_t)(int32_t)(uint64_t)v21 << 3) + 48) = v27;
                v21 = (struct s_142bde250_0 *)(uint64_t)((uint32_t)(uint64_t)v21 + 1);
            }
            v26 = v26 - 1;
        } while (v26 > 1);
        for (;;) {
            if ((uint32_t)(uint64_t)v21 == 0) break;
            v28 = *(ptr_u *)(local_178 + ((int64_t)(int32_t)(uint64_t)v21 << 3) + 40);
            v29 = *(uint32_u *)(((char *)(v28)) + 208);
            if ((v29 & 0x7ff) == 101) {
                v30 = v29 & 0x1fc0000;
                v21 = (struct s_142bde250_0 *)(((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)(v30 == 0x40000));
                *(uint32_u *)&local_151[1] = (uint32_t)(uint64_t)v21;
                if ((uint8_t)v22 != 0) goto L_b35;
                if (v30 != 0x40000) {
                    *(uint32_u *)&local_151[1] = 0;
                    v5 = 1;
                    goto L_b88;
                }
                v31 = sub_142143370(class_1462e6510__vf36((struct class_1462e6510 *)v1));
                v21 = (struct s_142bde250_0 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
                v5 = 1;
                *(uint32_u *)&local_151[1] = (uint32_t)(uint64_t)v21;
                if ((uint8_t)v31 == 0) goto L_b36;
                goto L_b88;
            }
            v32 = *(uint32_u *)(((char *)(v28)) + 104);
            v21 = (struct s_142bde250_0 *)(uint64_t)((uint32_t)(uint64_t)v21 - 1);
            if (v32 < 1) continue;
            v33 = (int64_t)v32 + 1;
            do {
                v34 = *(uint64_u *)(((char *)(v28)) + (v33 << 3) + 16);
                if (v34 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)(int32_t)(uint64_t)v21 << 3) + 48) = v34;
                    v21 = (struct s_142bde250_0 *)(uint64_t)((uint32_t)(uint64_t)v21 + 1);
                }
                v33 = v33 - 1;
            } while (v33 > 1);
        }
    }
    v5 = 1;
    *(uint32_u *)&local_151[1] = 0;
    if ((uint8_t)v22 != 0) {
    L_b35:
        if (v23 == 0) {
            v5 = 1;
            goto L_b88;
        }
    L_b36:
        v35 = *(uint8_t *)local_151;
        *(uint8_t *)&local_178[37] = v35;
        if (v35 > 3) {
            v36 = 0;
            v37 = v4;
        } else {
            v38 = (struct s_1446669b0_38 *)sub_144dd1230(v19);
            if (v38 == NULL) {
                v36 = 0;
                v37 = v4;
            } else {
                v36 = v38->f0x10_8;
                v37 = v4;
            }
        }
        v39 = v36;
        v40 = (v36 & 1) != 0 ? v39 : (*(uint8_t *)&local_178[37] == this->f0x250_8 ? v39 : 1);
        v41 = (this->f0x252_8 ^ *(uint8_t *)&local_178[38]) | (this->f0x251_8 ^ (uint8_t)v37);
        *(uint8_t *)&local_151[8] = v41 != 0;
        v42 = ((uint8_t)v40 & 1) != 0 ? v40 : (v41 == 0 ? v40 : 1);
        if (((uint8_t)v42 & 1) != 0) {
            v43 = v42;
            v44 = v19;
        } else {
            v45 = (void *)v2->f0x30_64;
            if (v45 == NULL) {
                v44 = v19;
            } else if ((uint8_t)sub_144f12550(v45, 0) == 0) {
                v44 = v19;
            } else {
                v46 = (struct s_1446669b0_39 *)sub_1409e3b90(v19);
                v47 = sub_14540bfc0(v46->f0x310_32, v46->f0x314_32);
                v48 = 1;
                if ((~(uint8_t)v22 & ((uint32_t)v47 != 1)) != 0) goto L_b56;
                if ((uint8_t)sub_141fcb7b0(v3) != 0) goto L_b56;
                v44 = v1->f0x9c_32;
            }
            v49 = (struct s_1446669b0_40 *)sub_144e63d10(v44);
            if (v49 == NULL) {
                v43 = v42;
            } else {
                v43 = (uint8_t)sub_14529bf40(v49->f0x688_64) == 0 ? v42 : 1;
            }
        }
        if (((uint8_t)v43 & 1) != 0) {
            v48 = v43;
        } else {
            v50 = (struct s_1446669b0_41 *)sub_1450a16e0(v44);
            if (v50 == NULL) {
                v48 = v43;
            } else {
                v48 = v50->f0x3c8_32 <= this->f0x24c_32 ? (uint32_t)(uint8_t)v43 : 1;
            }
        }
    L_b56:
        if ((uint8_t)v22 == 0) {
            v4 = v37;
        } else {
            v4 = v37;
            if ((v48 & 1) == 0) {
                v51 = (struct s_1446669b0_42 *)v1->f0x38_64;
                if (v51 != NULL) {
                    v48 = v51->f0x156_8 != 1 ? (uint32_t)v48 : 1;
                }
            }
        }
        if ((uint8_t)sub_144e23920(v1->f0x9c_32) != 0) {
            v21 = (struct s_142bde250_0 *)__clobbered_rcx;
            v52 = v48;
            v5 = (v48 & 1) != 0 ? v52 : ((this->f0x253_8 & 1) == 0 ? v52 : 1);
        } else {
            if (*(uint8_t *)&local_151[8] == 0) {
                v53 = this->f0x250_8;
                if (*(uint8_t *)&local_178[37] >= v53 || this->f0x253_8 == 1) {
                    if (*(uint8_t *)&local_178[37] <= v53) {
                        v21 = (struct s_142bde250_0 *)__clobbered_rcx;
                        v54 = v48;
                        v5 = (v48 & 1) != 0 ? v54 : ((this->f0x253_8 & 1) == 0 ? v54 : 1);
                        goto L_b88;
                    }
                    if (this->f0x253_8 != 1) {
                        v21 = (struct s_142bde250_0 *)__clobbered_rcx;
                        v55 = v48;
                        v5 = (v48 & 1) != 0 ? v55 : ((this->f0x253_8 & 1) == 0 ? v55 : 1);
                        goto L_b88;
                    }
                }
            }
            v56 = *(uint8_t *)&g_14abbe8d0;
            *(uint32_u *)local_148 = 0;
            *(uint16_u *)&local_148[4] = 4;
            v57 = (uint64_t)(v56 << 1) * 3;
            v58 = ((char *)(v3)) + v57;
            v59 = *(uint8_t *)(((char *)(v58)) + 24);
            if (v59 != 30) {
                v60 = (__clobbered_rcx & 0xffffffffffffff00) | v59;
            } else {
                v61 = *(uint8_t *)(((char *)(v58)) + 25);
                if (v61 != 30) {
                    v60 = (v57 & 0xffffffffffffff00) | v61;
                } else {
                    v62 = *(uint8_t *)(((char *)(v58)) + 26);
                    if (v62 != 30) {
                        v60 = (v57 & 0xffffffffffffff00) | v62;
                    } else {
                        v63 = *(uint8_t *)(((char *)(v58)) + 27);
                        if (v63 != 30) {
                            v60 = (v57 & 0xffffffffffffff00) | v63;
                        } else {
                            v64 = *(uint8_t *)(((char *)(v58)) + 28);
                            if (v64 != 30) {
                                v60 = (v57 & 0xffffffffffffff00) | v64;
                            } else {
                                v65 = *(uint8_t *)(((char *)(v58)) + 29);
                                v60 = (v57 & 0xffffffffffffff00) | v65;
                                if (v65 == 30) goto L_b71;
                            }
                        }
                    }
                }
            }
            v66 = ((struct s_1446669b0_43 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint8_t)v60 << 3) + 160)));
            if (v66 != NULL) {
                v67 = v66->f0xe8_8;
                *(uint8_t *)&local_148[5] = v67;
                *(uint32_u *)local_148 = v66->f0xa0_32;
                *(uint8_t *)&local_148[4] = v66->f0x98_8;
                v60 = (v60 & 0xffffffffffffff00) | v67;
            }
        L_b71:
            v68 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
            v69 = ((char *)(v3)) + v68;
            v70 = *(uint8_t *)(((char *)(v69)) + 24);
            if (v70 != 30) {
                v21 = (struct s_142bde250_0 *)((v60 & 0xffffffffffffff00) | v70);
            } else {
                v71 = *(uint8_t *)(((char *)(v69)) + 25);
                if (v71 != 30) {
                    v21 = (struct s_142bde250_0 *)((v68 & 0xffffffffffffff00) | v71);
                } else {
                    v72 = *(uint8_t *)(((char *)(v69)) + 26);
                    if (v72 != 30) {
                        v21 = (struct s_142bde250_0 *)((v68 & 0xffffffffffffff00) | v72);
                    } else {
                        v73 = *(uint8_t *)(((char *)(v69)) + 27);
                        if (v73 != 30) {
                            v21 = (struct s_142bde250_0 *)((v68 & 0xffffffffffffff00) | v73);
                        } else {
                            v74 = *(uint8_t *)(((char *)(v69)) + 28);
                            if (v74 != 30) {
                                v21 = (struct s_142bde250_0 *)((v68 & 0xffffffffffffff00) | v74);
                            } else {
                                v75 = *(uint8_t *)(((char *)(v69)) + 29);
                                v21 = (struct s_142bde250_0 *)((v68 & 0xffffffffffffff00) | v75);
                                if (v75 == 30) {
                                    v76 = 0;
                                    this->f0x253_8 = v76;
                                    v77 = v48;
                                    v5 = (v48 & 1) != 0 ? v77 : ((this->f0x253_8 & 1) == 0 ? v77 : 1);
                                    goto L_b88;
                                }
                            }
                        }
                    }
                }
            }
            v21 = ((struct s_142bde250_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint8_t)(uint64_t)v21 << 3) + 160)));
            if (v21 == NULL) {
                v78 = 0;
            } else {
                v78 = sub_142bde250(v21, local_148);
                v21 = (struct s_142bde250_0 *)__clobbered_rcx;
            }
            this->f0x253_8 = v78;
            v79 = v48;
            v5 = (v48 & 1) != 0 ? v79 : ((this->f0x253_8 & 1) == 0 ? v79 : 1);
        }
    }
L_b88:
    v80 = *(uint8_t *)(((char *)(v3)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v80 != 30) {
        v81 = ((struct s_1446669b0_44 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v80 << 3) + 160)));
        if (v81 != NULL) {
            v21 = (struct s_142bde250_0 *)v81->f0x1b8_64;
            if ((uint8_t)sub_140299090(v21) != 0) {
                sub_1455b5fb0(((struct s_140003a10_33 *)(v21)), ~v5 & 1);
            }
        }
    }
    v82 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v83 = ((char *)(v3)) + v82;
    v84 = *(uint8_t *)(((char *)(v83)) + 24);
    if (v84 != 30) {
        v85 = v84;
    } else {
        v86 = *(uint8_t *)(((char *)(v83)) + 25);
        if (v86 != 30) {
            v85 = v86;
        } else {
            v87 = *(uint8_t *)(((char *)(v83)) + 26);
            if (v87 != 30) {
                v85 = v87;
            } else {
                v88 = *(uint8_t *)(((char *)(v83)) + 27);
                if (v88 != 30) {
                    v85 = v88;
                } else {
                    v89 = *(uint8_t *)(((char *)(v83)) + 28);
                    if (v89 != 30) {
                        v85 = v89;
                    } else {
                        v90 = *(uint8_t *)(((char *)(v83)) + 29);
                        if (v90 == 30) {
                            v91 = sub_144e68830(v1->f0x9c_32);
                            v92 = (v5 & 1) == 0;
                            v93 = ((uint8_t)v91 & 2) == 0;
                            goto L_b102;
                        }
                        v85 = v90;
                    }
                }
            }
        }
    }
    v94 = ((struct s_140677760_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v85 << 3) + 160)));
    if (v94 == NULL) {
        v95 = v1->f0x9c_32;
    } else {
        v96 = sub_142bdd450(((struct s_142bdd450_0 *)(v94)));
        v97 = v1->f0x9c_32;
        if ((uint8_t)v96 != 0) {
            v98 = (v94->f0x1f0_8 >> 1) | v5;
            v99 = sub_144e68830(v97);
            v92 = (v98 & 1) == 0;
            v93 = ((uint8_t)v99 & 2) == 0;
            goto L_b102;
        }
        v95 = v97;
    }
    v100 = *(uint32_u *)&local_151[1];
    v101 = sub_144e68830(v95);
    v93 = ((uint8_t)v101 & 2) == 0;
    if ((v5 & 1) == 0) goto L_b103;
    goto L_b107;
L_b102:
    v100 = *(uint32_u *)&local_151[1];
    if (!v92) {
    L_b107:
        if (v93 == 0) goto L_b109;
        sub_141fa70f0(v1);
        goto L_b109;
    }
L_b103:
    if (v93 == 0) {
        sub_141fa7100(v1);
    }
L_b109:
    if ((v5 & 1) != 0) {
        this->f0x24c_32 = *(uint32_u *)&g_14abbef44;
    }
    v102 = *(uint8_t *)&local_178[38];
    this->f0x250_8 = *(uint8_t *)local_151;
    this->f0x251_8 = v4;
    this->f0x252_8 = v102;
    return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 | v100);
}
