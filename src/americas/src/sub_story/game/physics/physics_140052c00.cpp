#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_140b803f0.h"
#include "americas/src/sub_story/game/peds/peds_140c18480.h"
#include "americas/src/sub_story/game/physics/physics_141a3f920.h"
#include "americas/src/sub_story/game/network/network_1420a27a0.h"
#include "americas/src/sub_story/game/physics/physics_142bab2b0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/physics/physics_1453d6030.h"
#include "americas/src/sub_story/game/physics/physics_145455000.h"
#include "americas/src/sub_story/game/physics/physics_14556e230.h"
#include "americas/src/sub_story/game/physics/physics_1455b4db0.h"

void class_14633ba20::vf3(uint64_t a2, uint64_t a3, void *a4)
{
    uint8_t v1, v6, v7, v8, v9, v10, v11, v12, v14, v15, v19, v23, v51, v53, v54, v55, v56, v57, v58,
        v59, v84, v87, v89;
    struct s_140052c00_36 *v2, *v106;
    struct s_140052c00_35 *v3, *v28;
    uint64_t v4, v16, v21, v24, v26, v29, v35, v36, v40, v48, v49, v64, v65, v69, v79, v80, v94;
    void *v5, *v50, *v52, *v78;
    uint32_t v13, v30, v31, v33, v37, v39, v60, v61, v63, v66, v68, v77, v82, v91, v92, v95, v97, v99;
    struct s_140052c00_32 *v17, *v18, *v22, *v27, *v83, *v86;
    struct s_140b80480_0 *v20;
    struct s_140b80480_0 *v25;
    bool v32, v38, v43, v47, v62, v67, v72, v76, v93, v96, v101, v105;
    struct s_140465670_0 *v34;
    int64_t v41, v42, v44, v45, v46, v70, v71, v73, v74, v75, v98, v100, v102, v103, v104;
    struct s_140052c00_37 *v81;
    struct s_140052c00_38 *v85;
    struct s_140052c00_33 *v88;
    struct s_140052c00_34 *v90;
    uint128_t v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131;
    uint8_t local_99;
    uint8_t local_98[32];

    if ((uint8_t)a2 > 17) {
        return;
    }
    switch ((uint64_t)(uint8_t)a2) {
    case 0:
        v1 = this->f0x12_8;
        if ((v1 & 1) != 0) {
            this->f0x12_8 = v1 & 0xfe;
            sub_142bab2b0(this, 0); return;
        }
        break;
    case 1:
        v2 = ((struct s_140052c00_36 *)(*(ptr_u *)a4));
        if (v2 != NULL) {
            sub_140c18570(this, 1, v2->f0x10_8, ((uint64_t)a4 & 0xffffffffffffff00) | v2->f0x11_8, v2->f0x12_8, v2->f0x13_8);
        }
        break;
    case 2:
        v3 = (struct s_140052c00_35 *)this->f0x8_64;
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v5 = ((char *)((void *)v3)) + v4;
        v6 = *(uint8_t *)(((char *)(v5)) + 24);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v5)) + 25);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v5)) + 26);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v5)) + 27);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v5)) + 28);
                        if (v11 != 30) {
                            v7 = v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v5)) + 29);
                            if (v12 == 30) {
                                v13 = 0;
                                v14 = 4;
                                v15 = 0;
                                goto L_b107;
                            }
                            v7 = v12;
                        }
                    }
                }
            }
        }
        v16 = *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)v7 << 3) + 160);
        if (v16 == 0) {
            v13 = 0;
            v14 = 4;
            v15 = 0;
        } else {
            v13 = *(uint32_u *)(v16 + 160);
            v14 = *(uint8_t *)(v16 + 152);
            v15 = *(uint8_t *)(v16 + 232);
        }
    L_b107:
        v17 = (struct s_140052c00_32 *)this->f0x18_64;
        v17->f0xd0_32 = v13;
        v17->f0xd4_8 = v14;
        v17->f0xd5_8 = v15;
        break;
    case 3: case 4: case 5: case 12: case 13: case 15:
        break;
    case 6:
        if ((this->f0x12_8 & 8) == 0) {
            return;
        }
        v18 = (struct s_140052c00_32 *)this->f0x18_64;
        v19 = *(uint8_t *)(((char *)((void *)v18)) + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v19 != 255) {
            v20 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v18)) + ((uint64_t)v19 << 3) + 16)));
            if (v20 != NULL) {
                sub_140b80480(v20);
            }
        }
        v21 = 0;
        goto L_b101;
    case 7:
        v22 = (struct s_140052c00_32 *)this->f0x18_64;
        v23 = *(uint8_t *)(((char *)((void *)v22)) + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v23 == 255) {
            v24 = v23;
        } else {
            v25 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v22)) + ((uint64_t)v23 << 3) + 16)));
            if (v25 == NULL) {
                v24 = v23;
            } else {
                sub_140b80480(v25);
                v24 = __clobbered_rdx;
            }
        }
        v21 = (v24 & 0xffffffffffffff00) | 1;
        goto L_b101;
    case 8:
        sub_142bab2b0(this, (a2 & 0xffffffffffffff00) | 1);
        if (*(uint64_u *)(this->f0x18_64 + 176) == 0) {
            v26 = sub_14556e230(((struct s_1400016d0_33 *)(*(uint64_u *)this->f0x8_64)));
            if (v26 != 0) {
                *(uint64_u *)(this->f0x18_64 + 176) = v26;
            }
        }
        break;
    case 9:
        v27 = (struct s_140052c00_32 *)this->f0x18_64;
        v28 = (struct s_140052c00_35 *)this->f0x8_64;
        v29 = this->f0x98_64;
        if ((uint8_t)sub_145455000(v27->f0xb8_64, v29) == 0) {
            return;
        }
        if ((uint8_t)a3 != 4) {
            v30 = v27->f0x90_32;
            for (;;) {
            continue_b110:
                if ((v30 & 0x10000ff) == 0) {
                    v31 = atomic_cas32((uint64_t)&v27->f0x90_32, v30, v30 | 0x1000000);
                    v32 = v30 == v31;
                    if (v30 != v31) {
                        v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                        continue;
                    }
                    *(uint8_t *)&local_98[8] = 0;
                    v33 = v28->f0x190_32;
                    if (v33 == 0) {
                        v34 = ((struct s_14002cd70_36 *)(((char *)((void *)v27)) + 144));
                        break;
                    }
                    v35 = 0;
                    do {
                        if ((*(uint8_t *)(((char *)((void *)v28)) + (v35 << 2) + 445) & 8) != 0) {
                            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v28)) + (v35 << 3) + 160))), (v29 & 0xffffffffffffff00) | 11, (a3 & 0xffffffffffffff00) | 255);
                            v29 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        }
                        v35 = v35 + 1;
                    } while (v33 != v35);
                    v34 = ((struct s_14002cd70_36 *)(((char *)((void *)v27)) + 144));
                    break;
                }
                v36 = v30;
                v37 = atomic_cas32((uint64_t)&v27->f0x90_32, v30, v30 + 0x10000);
                v38 = v30 == v37;
                if (v30 != v37) {
                    v30 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)v27->f0xa0_64 >> 7) & 0xffffff;
                if (v39 == 0) {
                    v40 = v39;
                } else {
                    v41 = v27->f0xa0_64;
                    v29 = v39;
                    for (;;) {
                        if (v41 < 4294967296) {
                            pause();
                            v41 = v27->f0xa0_64;
                        } else {
                            a3 = v41 + -4294967296;
                            v42 = atomic_cas64((uint64_t)&v27->f0xa0_64, (uint64_t)v41, a3);
                            v43 = v41 == v42;
                            v44 = v43 ? v41 : v42;
                            if (v41 == v44) {
                                v30 = v36;
                                goto continue_b110;
                            }
                            v41 = v44;
                        }
                        v40 = (uint32_t)v29 - 1;
                        if ((uint32_t)v29 != 1) {
                            v29 = v40;
                        } else {
                            break;
                        }
                    }
                }
                v45 = v27->f0xa0_64;
                do {
                    *(uint64_u *)local_98 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_98, v40 = __clobbered_rdx, a3 = __clobbered_r8) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v27)) + 160, 1, local_98) != 0) {
                            v29 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                            v30 = v36;
                            goto continue_b110;
                        }
                    }
                    v46 = atomic_cas64((uint64_t)&v27->f0xa0_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_98 != (uint64_t)v45);
                v29 = v40;
                v30 = v36;
            }
        } else {
            v48 = (uint32_t)*(uint8_t *)&g_14abbe8d0 << 1;
            v49 = v48 * 3;
            v50 = ((char *)((void *)v28)) + v49;
            v51 = *(uint8_t *)(((char *)(v50)) + 24);
            if (v51 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v51 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b62;
            }
            v53 = *(uint8_t *)(((char *)((void *)v28)) + (v49 + 1) + 24);
            if (v53 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v53 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b62;
            }
            v54 = *(uint8_t *)(((char *)(v50)) + 26);
            if (v54 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v54 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b62;
            }
            v55 = *(uint8_t *)(((char *)(v50)) + 27);
            if (v55 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v55 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b62;
            }
            v56 = *(uint8_t *)(((char *)(v50)) + 28);
            if (v56 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v56 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b62;
            }
            v57 = *(uint8_t *)(((char *)(v50)) + 29);
            if (v57 == 30) break;
            v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v57 << 3) + 160);
            if (v52 == NULL || (*(uint8_t *)(((char *)(v52)) + 18) & 4) != 0) break;
            v49 = v57;
        L_b62:
            v58 = *(uint8_t *)(((char *)(v52)) + 281);
            v59 = v58;
            if ((v58 & 0x10) == 0) {
                if (*(uint8_t *)(((char *)(v52)) + 278) == 0) {
                    v59 = v58 | *(uint8_t *)(((char *)(v52)) + 282);
                }
                if ((v59 & 8) != 0) break;
            }
            v60 = v27->f0x90_32;
            for (;;) {
            continue_b67:
                if ((v60 & 0x10000ff) == 0) {
                    v61 = atomic_cas32((uint64_t)&v27->f0x90_32, v60, v60 | 0x1000000);
                    v62 = v60 == v61;
                    if (v60 != v61) {
                        v60 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                        continue;
                    }
                    *(uint8_t *)&local_98[8] = 0;
                    v63 = v28->f0x190_32;
                    if (v63 == 0) {
                        v34 = ((struct s_14002cd70_36 *)(((char *)((void *)v27)) + 144));
                        break;
                    }
                    v64 = 0;
                    for (;;) {
                        if ((*(uint8_t *)(((char *)((void *)v28)) + (v64 << 2) + 445) & 8) != 0) {
                            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v28)) + (v64 << 3) + 160))), (v48 & 0xffffffffffffff00) | 11, (a3 & 0xffffffffffffff00) | 255);
                            v48 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        }
                        v64 = v64 + 1;
                        if (v63 == v64) {
                            v34 = ((struct s_14002cd70_36 *)(((char *)((void *)v27)) + 144));
                            sub_140465670(v34);
                            return;
                        }
                    }
                } else {
                    v65 = v60;
                    v66 = atomic_cas32((uint64_t)&v27->f0x90_32, v60, v60 + 0x10000);
                    v67 = v60 == v66;
                    if (v60 != v66) {
                        v60 = v67 ? v65 : (uint64_t)v66;
                        continue;
                    }
                    v68 = ((uint32_t)v27->f0xa0_64 >> 7) & 0xffffff;
                    if (v68 == 0) {
                        v69 = v68;
                    } else {
                        v70 = v27->f0xa0_64;
                        v48 = v68;
                        for (;;) {
                            if (v70 < 4294967296) {
                                pause();
                                v70 = v27->f0xa0_64;
                            } else {
                                a3 = v70 + -4294967296;
                                v71 = atomic_cas64((uint64_t)&v27->f0xa0_64, (uint64_t)v70, a3);
                                v72 = v70 == v71;
                                v73 = v72 ? v70 : v71;
                                if (v70 == v73) {
                                    v60 = v65;
                                    goto continue_b67;
                                }
                                v70 = v73;
                            }
                            v69 = (uint32_t)v48 - 1;
                            if ((uint32_t)v48 != 1) {
                                v48 = v69;
                            } else {
                                break;
                            }
                        }
                    }
                    v74 = v27->f0xa0_64;
                    do {
                        *(uint64_u *)local_98 = v74;
                        for (; v74 <= 4294967295; v74 = *(uint64_u *)local_98, v69 = __clobbered_rdx, a3 = __clobbered_r8) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v27)) + 160, 1, local_98) != 0) {
                                v48 = __clobbered_rdx;
                                a3 = __clobbered_r8;
                                v60 = v65;
                                goto continue_b67;
                            }
                        }
                        v75 = atomic_cas64((uint64_t)&v27->f0xa0_64, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                        v76 = v74 == v75;
                        v74 = v76 ? v74 : v75;
                    } while (*(uint64_u *)local_98 != (uint64_t)v74);
                    v48 = v69;
                    v60 = v65;
                }
            }
        }
        sub_140465670(v34);
        break;
    case 10:
        if ((uint8_t)a3 != 3) {
            return;
        }
        v77 = this->f0x24_32;
        if (v77 == 0) {
            return;
        }
        v78 = (void *)this->f0x28_64;
        v79 = (uint64_t)v77 << 3;
        v80 = 0;
        do {
            v81 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(v78)) + v80)));
            if (v81 == NULL) goto continue_b90;
            v82 = atomic_add32((uint64_t)&v81->f0x30_32, 0xffffffff);
            if (v82 == 1) {
                sub_144e3f350(((struct s_140034e90_1 *)(v81)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v81, 64);
            }
        continue_b90:
            v80 = v80 + 8;
        } while (v79 != v80);
        this->f0x24_32 = 0;
        break;
    case 11:
        sub_1453d6030(((struct s_1453d6030_0 *)(this->f0x18_64)));
        this->f0x98_64 = *(uint64_u *)(this->f0x18_64 + 184);
        break;
    case 14:
        v83 = (struct s_140052c00_32 *)this->f0x18_64;
        v84 = *(uint8_t *)(((char *)((void *)v83)) + *(uint8_t *)&g_149e4eb88 + 192);
        if (v84 != 255) {
            v85 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)((void *)v83)) + ((uint64_t)v84 << 3) + 16)));
            if (v85 != NULL) {
                sub_1455b4db0(((void *)(this->f0x8_64)), &local_99);
                sub_1447b14c0(v85->f0x24_32, ((void *)(v85->f0x28_64)), local_99); return;
            }
        }
        break;
    case 16:
        v86 = (struct s_140052c00_32 *)this->f0x18_64;
        v87 = *(uint8_t *)(((char *)((void *)v86)) + *(uint8_t *)&g_149e4eb88 + 192);
        if (v87 != 255) {
            v88 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)((void *)v86)) + ((uint64_t)v87 << 3) + 16)));
            if (v88 != NULL) {
                sub_1447b0c60(v88->f0x24_32, ((void *)(v88->f0x28_64)));
                v86 = (struct s_140052c00_32 *)this->f0x18_64;
            }
        }
        v89 = *(uint8_t *)(((char *)((void *)v86)) + *(uint8_t *)&g_149fee6b8 + 192);
        if (v89 == 255) {
            return;
        }
        v90 = ((struct s_140019090_34 *)(*(ptr_u *)(((char *)((void *)v86)) + ((uint64_t)v89 << 3) + 16)));
        if (v90 == NULL) {
            return;
        }
        v91 = v86->f0x90_32;
        for (;;) {
        continue_b10:
            if ((v91 & 0x1ff0000) == 0) {
                v92 = atomic_cas32((uint64_t)&v86->f0x90_32, v91, v91 + 1);
                v93 = v91 == v92;
                if (v91 == v92) {
                    sub_1420a27a0(v90->f0x20_32, ((void *)(v90->f0x28_64)));
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v86)) + 144))); return;
                }
                v91 = v93 ? (uint64_t)v91 : (uint64_t)v92;
            } else {
                v94 = v91;
                v95 = atomic_cas32((uint64_t)&v86->f0x90_32, v91, v91 + 256);
                v96 = v91 == v95;
                if (v91 != v95) {
                    v91 = v96 ? v94 : (uint64_t)v95;
                    continue;
                }
                v97 = ((uint32_t)v86->f0x98_64 >> 7) & 0xffffff;
                v98 = v86->f0x98_64;
                v99 = v97;
                while (v99 != 0) {
                    if (v98 < 4294967296) {
                        pause();
                        v98 = v86->f0x98_64;
                    } else {
                        v100 = atomic_cas64((uint64_t)&v86->f0x98_64, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                        v101 = v98 == v100;
                        v102 = v101 ? v98 : v100;
                        if (v98 == v102) {
                            v91 = v94;
                            goto continue_b10;
                        }
                        v98 = v102;
                    }
                    v99 = v99 - 1;
                }
                v103 = v86->f0x98_64;
                do {
                    *(uint64_u *)local_98 = v103;
                    for (; v103 <= 4294967295; v103 = *(uint64_u *)local_98) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v86)) + 152, 1, local_98) != 0) {
                            v91 = v94;
                            goto continue_b10;
                        }
                    }
                    v104 = atomic_cas64((uint64_t)&v86->f0x98_64, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                    v105 = v103 == v104;
                    v103 = v105 ? v103 : v104;
                } while (*(uint64_u *)local_98 != (uint64_t)v103);
                v91 = v94;
            }
        }
        break;
    case 17:
        v106 = ((struct s_140052c00_36 *)(*(ptr_u *)a4));
        if (v106 != NULL) {
            v107 = *(uint128_t *)v106;
            v108 = *(uint128_t *)&v106->f0x10_8;
            v109 = *(uint128_t *)(((char *)((void *)v106)) + 32);
            v110 = *(uint128_t *)(((char *)((void *)v106)) + 48);
            v111 = v_shuffle32x4(v109, v_shuffle32x4(v107, v108, 0, 5, 2, 3), 4, 5, 2, 3);
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 6), v_shuffle32x4(v111, v111, 1, 2, 4, 5));
            v113 = v_fadd32x4(v112, v_shuffle32x4(v111, v111, 0, 1, 6, 4));
            v114 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v111, v112), v113, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v115 = rsqrtps(v114);
            v116 = v_shuffle32x4(v_shuffle32x4(v108, v109, 4, 5, 2, 3), v107, 2, 0, 5, 4);
            v117 = v_shuffle32x4(v_shuffle32x4(v107, v108, 4, 5, 2, 3), v109, 0, 5, 2, 3);
            v118 = v_shuffle32x4(v117, v117, 1, 2, 4, 4);
            v119 = v_fadd32x4(v116, v118);
            v120 = v_fsub32x4(v116, v118);
            v121 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
            v122 = v106->f0x28_32;
            v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
            v124 = v_shuffle32x4(v119, v120, 4, 1, 2, 3);
            v125 = v_shuffle32x4(v119, v120, 0, 5, 2, 3);
            v126 = (uint32_t)v121;
            v127 = v106->f0x0_32;
            v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
            v129 = v106->f0x14_32;
            v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
            v131 = (uint32_t)v_fcmp_olt32x4(0, v113);
            *(uint128_t *)local_98 = v_select32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v121, v121, 3, 3, 7, 7), v_shuffle32x4(v120, v114, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v128, v123) & v_fcmp_olt32x4(v130, v123), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v119, v120, 1, 0, 6, 6), v114, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v128, v130), v_fmul32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v125, v125, 1, 2), v114, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v124, v124, 0, 2, 5, 4), v114, 4, 1, 2, 3)))));
            *(uint128_t *)&local_98[16] = v110;
            sub_141a3f920(((void *)(this->f0x18_64)), ((struct s_140006c10_32 *)(local_98)));
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b101:
    sub_144e9af80(this, v21);
    this->f0x12_8 = this->f0x12_8 & 0xf7;
    return;
}
