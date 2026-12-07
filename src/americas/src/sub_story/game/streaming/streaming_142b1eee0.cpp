#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b1eee0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/script/script_141072ba0.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/network/network_141a42d30.h"
#include "americas/src/sub_story/game/network/network_141bc5a80.h"
#include "americas/src/sub_story/game/scene/scene_141d2c5a0.h"
#include "americas/src/sub_story/game/animation/animation_141d574e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffced0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1458f2590.h"
#include "americas/src/sub_story/game/script/script_145ced400.h"

void sub_142b1eee0(struct s_142b1eee0_0 *a1, struct s_142b1eee0_0 *a2, int64_t a3)
{
    struct s_142b1eee0_0 *v1, *v53, *v57, *v74, *v76, *v77, *v79, *v80, *v83, *v86, *v87, *v89, *v90,
        *v106;
    int64_t v2, v3, v28, v54;
    struct s_142b1eee0_32 *v4;
    uint64_t v5, v11, v12, v19, v20, v21, v23, v24, v25, v27, v36, v43, v44, v48, v50, v51, v58, v59,
        v63, v78, v88, v91, v95, v96, v100, v101, v102, v107, v113, v114, v116, v122, v123, v124, v126,
        v130, v132, v136, v143, v146, v154, v155, v157, v161, v162, v163, v164;
    void *v6, *v8, *v10, *v13, *v14, *v16, *v18, *v22, *v26, *v29, *v30, *v31, *v33, *v35, *v37, *v38,
        *v40, *v42, *v45, *v46, *v47, *v52, *v60, *v64, *v66, *v68, *v69, *v71, *v94, *v99, *v108, *v110,
        *v112, *v115, *v117, *v119, *v121, *v125, *v129, *v133, *v134, *v135, *v137, *v138, *v140, *v142,
        *v144, *v145, *v147, *v148, *v149, *v151, *v153, *v156, *v160;
    uint32_t v7, v9, v15, v17, v32, v34, v39, v41, v55, v56, v61, v62, v65, v67, v70, v72, v73, v75, v81,
        v82, v84, v85, v92, v93, v97, v98, v103, v104, v105, v109, v111, v118, v120, v127, v128, v139,
        v141, v150, v152, v158, v159;
    struct s_140c4eb90_1 *v49;
    struct s_142b20f50_0 *v131;
    uint8_t local_b0[24];
    uint8_t local_98[64];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 2049) {
        v1 = a2;
        do {
            *(ptr_u *)&local_98[40] = v1;
            v2 = (uint64_t)a2 - (uint64_t)a1;
            if (a3 < 1) {
                v3 = v2 >> 7;
                if (v3 >= 1) {
                    *(uint64_u *)&local_98[40] = v2 >> 6;
                    v4 = ((struct s_1400f9050_43 *)(((char *)((void *)a1)) + (v3 << 6) - 24));
                    v5 = v3 + 1;
                    do {
                        *(uint32_u *)local_b0 = *(uint32_u *)(((char *)((void *)v4)) - 40);
                        *(uint128_u *)&local_b0[8] = 0;
                        v6 = ((char *)((void *)v4)) - 28;
                        v7 = *(uint32_u *)v6;
                        v8 = ((char *)((void *)v4)) - 32;
                        v9 = *(uint32_u *)v8;
                        if (((v9 != 0) | (v7 == 0)) != 1) {
                            v10 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
                            *(ptr_u *)&local_b0[16] = v10;
                            if (v10 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)&local_b0[8] = v7;
                            memcpy(v10, ((void *)(*(uint64_u *)(((char *)((void *)v4)) - 24))), (uint64_t)*(uint32_u *)v6 << 2);
                            v11 = *(uint64_u *)&local_b0[16];
                            v12 = *(uint64_u *)v8;
                            *(uint32_u *)v8 = 0;
                            *(uint64_u *)&local_b0[8] = v12;
                            *(uint32_u *)v6 = 0;
                            if (v11 != 0) {
                                sub_144d9c130(v11);
                            }
                        } else {
                            *(uint32_u *)&local_b0[8] = v9;
                            *(uint32_u *)&local_b0[12] = v7;
                            *(uint32_u *)v6 = 0;
                        }
                        v13 = ((char *)((void *)v4)) - 24;
                        *(uint64_u *)&local_b0[16] = *(uint64_u *)v13;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)v8 = 0;
                        *(uint128_u *)local_98 = 0;
                        v14 = ((char *)((void *)v4)) - 12;
                        v15 = *(uint32_u *)v14;
                        v16 = ((char *)((void *)v4)) - 16;
                        v17 = *(uint32_u *)v16;
                        if (((v17 != 0) | (v15 == 0)) != 1) {
                            v18 = (void *)sub_144d9c140(4, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 4));
                            *(ptr_u *)&local_98[8] = v18;
                            if (v18 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)local_98 = v15;
                            v19 = *(uint32_u *)v14;
                            memcpy(v18, ((void *)(*(uint64_u *)(((char *)((void *)v4)) - 8))), (v19 << 2) + (v19 << 4));
                            v20 = *(uint64_u *)&local_98[8];
                            v21 = *(uint64_u *)v16;
                            *(uint32_u *)v16 = 0;
                            *(uint64_u *)local_98 = v21;
                            *(uint32_u *)v14 = 0;
                            if (v20 != 0) {
                                sub_144d9c130(v20);
                            }
                        } else {
                            *(uint32_u *)local_98 = v17;
                            *(uint32_u *)&local_98[4] = v15;
                            *(uint32_u *)v14 = 0;
                        }
                        v22 = ((char *)((void *)v4)) - 8;
                        v23 = *(uint64_u *)&local_98[40];
                        *(uint64_u *)&local_98[8] = *(uint64_u *)v22;
                        *(uint64_u *)v22 = 0;
                        *(uint32_u *)v16 = 0;
                        *(uint64_u *)&local_98[29] = v4->f0xd_64;
                        *(uint128_u *)&local_98[16] = *(uint128_u *)v4;
                        sub_142b21090(a1, v5 - 2, v23, ((struct s_142b21090_3 *)(local_b0)));
                        *(uint32_u *)&local_98[4] = 0;
                        v24 = *(uint64_u *)&local_98[8];
                        if (v24 != 0) {
                            sub_144d9c130(v24);
                        }
                        *(uint32_u *)local_98 = 0;
                        *(uint64_u *)&local_98[8] = 0;
                        *(uint32_u *)&local_b0[12] = 0;
                        v25 = *(uint64_u *)&local_b0[16];
                        if (v25 != 0) {
                            sub_144d9c130(v25);
                        }
                        v5 = v5 - 1;
                        v4 = ((struct s_1400f9050_43 *)(((char *)((void *)v4)) - 64));
                    } while (v5 > 1);
                }
                if (v2 < 65) {
                    return;
                }
                v26 = ((char *)((void *)a1)) + 40;
                *(ptr_u *)&local_98[40] = ((char *)((void *)a1)) + 8;
                *(ptr_u *)&local_98[48] = ((char *)((void *)a1)) + 24;
                v27 = 0;
                do {
                    v28 = v2 + v27;
                    if (v28 < 65) goto continue_b189;
                    v29 = ((char *)((void *)a2)) + v27;
                    v30 = ((char *)(v29)) - 64;
                    *(uint32_u *)local_b0 = *(uint32_u *)v30;
                    *(uint128_u *)&local_b0[8] = 0;
                    v31 = ((char *)(v29)) - 56;
                    v32 = *(uint32_u *)v31;
                    v33 = ((char *)(v29)) - 52;
                    v34 = *(uint32_u *)v33;
                    if (v34 == 0 || v32 != 0) {
                        *(uint32_u *)&local_b0[8] = v32;
                        *(uint32_u *)&local_b0[12] = v34;
                        *(uint32_u *)v33 = 0;
                    } else {
                        v35 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                        *(ptr_u *)&local_b0[16] = v35;
                        if (v35 == NULL) {
                            __trap("bp");
                        }
                        memcpy(v35, ((void *)(*(uint64_u *)(((char *)(v29)) - 48))), (uint64_t)*(uint32_u *)v33 << 2);
                        v36 = *(uint64_u *)v31;
                        *(uint32_u *)v31 = 0;
                        *(uint64_u *)&local_b0[8] = v36;
                        *(uint32_u *)v33 = 0;
                        sub_144d9c130(((uint64_t)(v35)));
                    }
                    v37 = ((char *)(v29)) - 48;
                    *(uint64_u *)&local_b0[16] = *(uint64_u *)v37;
                    *(uint64_u *)v37 = 0;
                    *(uint32_u *)v31 = 0;
                    *(uint128_u *)local_98 = 0;
                    v38 = ((char *)(v29)) - 40;
                    v39 = *(uint32_u *)v38;
                    v40 = ((char *)(v29)) - 36;
                    v41 = *(uint32_u *)v40;
                    if (v41 == 0 || v39 != 0) {
                        *(uint32_u *)local_98 = v39;
                        *(uint32_u *)&local_98[4] = v41;
                        *(uint32_u *)v40 = 0;
                    } else {
                        v42 = (void *)sub_144d9c140(4, ((uint64_t)v41 << 2) + ((uint64_t)v41 << 4));
                        *(ptr_u *)&local_98[8] = v42;
                        if (v42 == NULL) {
                            __trap("bp");
                        }
                        v43 = *(uint32_u *)v40;
                        memcpy(v42, ((void *)(*(uint64_u *)(((char *)(v29)) - 32))), (v43 << 2) + (v43 << 4));
                        v44 = *(uint64_u *)v38;
                        *(uint32_u *)v38 = 0;
                        *(uint64_u *)local_98 = v44;
                        *(uint32_u *)v40 = 0;
                        sub_144d9c130(((uint64_t)(v42)));
                    }
                    v45 = ((char *)(v29)) - 32;
                    *(uint64_u *)&local_98[8] = *(uint64_u *)v45;
                    *(uint64_u *)v45 = 0;
                    *(uint32_u *)v38 = 0;
                    v46 = ((char *)(v29)) - 11;
                    *(uint64_u *)&local_98[29] = *(uint64_u *)v46;
                    v47 = ((char *)(v29)) - 24;
                    *(uint128_u *)&local_98[16] = *(uint128_u *)v47;
                    *(uint32_u *)v30 = a1->f0x0_32;
                    if ((uint64_t)v31 != *(uint64_u *)&local_98[40]) {
                        *(uint32_u *)v33 = 0;
                        v48 = *(uint64_u *)v37;
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                        v49 = ((struct s_1409cd730_32 *)(*(ptr_u *)&local_98[40]));
                        *(uint64_u *)v37 = 0;
                        *(uint32_u *)v31 = 0;
                        sub_140c4eb90(((struct s_1409cd730_32 *)(v31)), v49);
                    }
                    sub_142b20f50(((struct s_141bc5a80_0 *)(v38)), ((struct s_140058f30_0 *)(*(uint64_u *)&local_98[48])));
                    *(uint128_u *)v47 = *(uint128_u *)v26;
                    *(uint64_u *)v46 = a1->f0x35_64;
                    sub_142b21090(a1, 0, (v28 - 64) >> 6, ((struct s_142b21090_3 *)(local_b0)));
                    *(uint32_u *)&local_98[4] = 0;
                    v50 = *(uint64_u *)&local_98[8];
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                    *(uint32_u *)local_98 = 0;
                    *(uint64_u *)&local_98[8] = 0;
                    *(uint32_u *)&local_b0[12] = 0;
                    v51 = *(uint64_u *)&local_b0[16];
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                continue_b189:
                    v27 = v27 - 64;
                } while (v28 - 64 > 64);
                return;
            }
            *(uint64_u *)&local_98[48] = a3;
            v52 = ((char *)((void *)a2)) - 64;
            v53 = ((struct s_142b1eee0_0 *)(((char *)((void *)a1)) + (v2 >> 7 << 6)));
            v54 = (int64_t)((uint64_t)v52 - (uint64_t)a1) >> 6;
            if (v54 < 41) {
                v55 = v53->f0x0_32;
                if (v55 >= a1->f0x0_32) {
                    v56 = v55;
                } else {
                    sub_142b20be0(v53, a1);
                    v56 = v53->f0x0_32;
                }
                if (*(uint32_u *)v52 >= v56) {
                    v1 = v53;
                } else {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v52)), v53);
                    if (v53->f0x0_32 >= a1->f0x0_32) {
                        v1 = v53;
                    } else {
                        v57 = a1;
                        sub_142b20be0(v53, v57);
                        v1 = v53;
                    }
                }
            } else {
                v58 = (uint64_t)(v54 + 1) >> 3;
                v59 = v58 << 6;
                v60 = ((char *)((void *)a1)) + v59;
                v61 = *(uint32_u *)v60;
                if (v61 >= a1->f0x0_32) {
                    v62 = v61;
                } else {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v60)), a1);
                    v62 = *(uint32_u *)v60;
                }
                v63 = v58 << 7;
                v64 = ((char *)((void *)a1)) + v63;
                if (*(uint32_u *)v64 < v62) {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v64)), ((struct s_142b1eee0_0 *)(v60)));
                    if (*(uint32_u *)v60 < a1->f0x0_32) {
                        sub_142b20be0(((struct s_142b1eee0_0 *)(v60)), a1);
                    }
                }
                v65 = v53->f0x0_32;
                *(ptr_u *)&local_98[56] = v60;
                v66 = ((char *)((void *)v53)) - v59;
                if (v65 >= *(uint32_u *)v66) {
                    v67 = v65;
                } else {
                    sub_142b20be0(v53, ((struct s_142b1eee0_0 *)(v66)));
                    v67 = v53->f0x0_32;
                }
                v68 = ((char *)((void *)v53)) + v59;
                if (*(uint32_u *)v68 < v67) {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v68)), v53);
                    if (v53->f0x0_32 < *(uint32_u *)v66) {
                        sub_142b20be0(v53, ((struct s_142b1eee0_0 *)(v66)));
                    }
                }
                v69 = ((char *)(v52)) + (-v58 << 6);
                v70 = *(uint32_u *)v69;
                v71 = ((char *)(v52)) - v63;
                if (v70 >= *(uint32_u *)v71) {
                    v72 = v70;
                } else {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v69)), ((struct s_142b1eee0_0 *)(v71)));
                    v72 = *(uint32_u *)v69;
                }
                if (*(uint32_u *)v52 < v72) {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v52)), ((struct s_142b1eee0_0 *)(v69)));
                    if (*(uint32_u *)v69 < *(uint32_u *)v71) {
                        sub_142b20be0(((struct s_142b1eee0_0 *)(v69)), ((struct s_142b1eee0_0 *)(v71)));
                    }
                }
                v73 = v53->f0x0_32;
                v74 = ((struct s_142b1eee0_0 *)(*(ptr_u *)&local_98[56]));
                if (v73 >= v74->f0x0_32) {
                    v75 = v73;
                } else {
                    sub_142b20be0(v53, v74);
                    v75 = v53->f0x0_32;
                }
                if (*(uint32_u *)v69 >= v75) {
                    v1 = v53;
                } else {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v69)), v53);
                    if (v53->f0x0_32 >= v74->f0x0_32) {
                        v1 = v53;
                    } else {
                        sub_142b20be0(v53, v74);
                        v1 = v53;
                    }
                }
            }
            while ((uint64_t)v1 > (uint64_t)a1) {
                v76 = ((struct s_142b1eee0_0 *)(((char *)((void *)v1)) - 64));
                if (v1->f0x0_32 != v76->f0x0_32) break;
                v1 = v76;
            }
            v77 = ((struct s_142b1eee0_0 *)(((char *)((void *)v53)) + 64));
            while ((uint64_t)v77 < (uint64_t)a2) {
                if (v1->f0x0_32 != v77->f0x0_32) break;
                v77 = ((struct s_142b1eee0_0 *)(((char *)((void *)v77)) + 64));
            }
            v78 = *(uint64_u *)&local_98[40];
            v79 = v77;
            v80 = v1;
            for (;;) {
                if ((uint64_t)v77 < (uint64_t)a2) {
                    v81 = v1->f0x0_32;
                    v82 = v77->f0x0_32;
                    if (v81 >= v82) {
                        if (v81 > v82) goto L_142b1f11d;
                        if (v77 != v79) {
                            sub_142b20be0(v79, v77);
                        }
                        v79 = ((struct s_142b1eee0_0 *)(((char *)((void *)v79)) + 64));
                    }
                    v77 = ((struct s_142b1eee0_0 *)(((char *)((void *)v77)) + 64));
                    continue;
                }
            L_142b1f11d:
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v83 = v80;
                } else {
                    v83 = ((struct s_142b1eee0_0 *)(((char *)((void *)v80)) - 64));
                    for (;;) {
                        v84 = v83->f0x0_32;
                        v85 = v1->f0x0_32;
                        if (v84 < v85) goto continue_b49;
                        if (v85 < v84) {
                            v83 = ((struct s_142b1eee0_0 *)(((char *)((void *)v83)) + 64));
                            goto L_b52;
                        }
                        v86 = ((struct s_142b1eee0_0 *)(((char *)((void *)v1)) - 64));
                        if ((void *)&v83->f0x40_32 != v1) {
                            sub_142b20be0(v86, v83);
                        }
                        v1 = v86;
                    continue_b49:
                        if ((uint64_t)v83 > (uint64_t)a1) {
                            v83 = ((struct s_142b1eee0_0 *)(((char *)((void *)v83)) - 64));
                        } else {
                            break;
                        }
                    }
                }
            L_b52:
                if (v77 == a2 && v83 == a1) break;
                if (v83 == a1) {
                    if (v79 != v77) {
                        sub_142b20be0(v1, v79);
                    }
                    v79 = ((struct s_142b1eee0_0 *)(((char *)((void *)v79)) + 64));
                    sub_142b20be0(v1, v77);
                    v77 = ((struct s_142b1eee0_0 *)(((char *)((void *)v77)) + 64));
                    v1 = ((struct s_142b1eee0_0 *)(((char *)((void *)v1)) + 64));
                    v80 = a1;
                } else {
                    v80 = ((struct s_142b1eee0_0 *)(((char *)((void *)v83)) - 64));
                    if (v77 == a2) {
                        v87 = ((struct s_142b1eee0_0 *)(((char *)((void *)v1)) - 64));
                        if (v83 != v1) {
                            sub_142b20be0(v80, v87);
                        }
                        v79 = ((struct s_142b1eee0_0 *)(((char *)((void *)v79)) - 64));
                        sub_142b20be0(v87, v79);
                        v1 = v87;
                    } else {
                        sub_142b20be0(v77, v80);
                        v77 = ((struct s_142b1eee0_0 *)(((char *)((void *)v77)) + 64));
                    }
                }
            }
            v88 = *(uint64_u *)&local_98[48];
            a3 = (v88 >> 2) + (v88 >> 1);
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) >= (int64_t)(v78 - (uint64_t)v79)) {
                sub_142b1eee0(v79, a2, a3);
                a2 = v1;
                v79 = a1;
            } else {
                sub_142b1eee0(a1, v1, a3);
                v1 = a2;
                a1 = v79;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 2048);
        a1 = v79;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x40_32 == a2) {
        return;
    }
    *(ptr_u *)&local_98[40] = ((char *)((void *)a1)) + 24;
    v89 = ((struct s_142b1eee0_0 *)(((char *)((void *)a1)) + 64));
    v90 = a1;
    v91 = 64;
    for (;;) {
        *(uint32_u *)local_b0 = v90->f0x40_32;
        *(uint128_u *)&local_b0[8] = 0;
        v92 = v90->f0x4c_32;
        v93 = v90->f0x48_32;
        if (((v93 != 0) | (v92 == 0)) != 1) {
            v94 = (void *)sub_144d9c140(4, (uint64_t)v92 << 2);
            *(ptr_u *)&local_b0[16] = v94;
            if (v94 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_b0[8] = v92;
            memcpy(v94, ((void *)(v90->f0x50_64)), (uint64_t)v90->f0x4c_32 << 2);
            v95 = *(uint64_u *)&local_b0[16];
            v96 = v90->f0x48_64;
            v90->f0x48_32 = 0;
            *(uint64_u *)&local_b0[8] = v96;
            v90->f0x4c_32 = 0;
            if (v95 != 0) {
                sub_144d9c130(v95);
            }
        } else {
            *(uint32_u *)&local_b0[8] = v93;
            *(uint32_u *)&local_b0[12] = v92;
            v90->f0x4c_32 = 0;
        }
        *(uint64_u *)&local_b0[16] = v90->f0x50_64;
        v90->f0x50_64 = 0;
        v90->f0x48_32 = 0;
        *(uint128_u *)local_98 = 0;
        v97 = v90->f0x5c_32;
        v98 = v90->f0x58_32;
        if (((v98 != 0) | (v97 == 0)) != 1) {
            v99 = (void *)sub_144d9c140(4, ((uint64_t)v97 << 2) + ((uint64_t)v97 << 4));
            *(ptr_u *)&local_98[8] = v99;
            if (v99 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_98 = v97;
            v100 = v90->f0x5c_32;
            memcpy(v99, ((void *)(v90->f0x60_64)), (v100 << 2) + (v100 << 4));
            v101 = *(uint64_u *)&local_98[8];
            v102 = v90->f0x58_64;
            v90->f0x58_32 = 0;
            *(uint64_u *)local_98 = v102;
            v90->f0x5c_32 = 0;
            if (v101 != 0) {
                sub_144d9c130(v101);
            }
        } else {
            *(uint32_u *)local_98 = v98;
            *(uint32_u *)&local_98[4] = v97;
            v90->f0x5c_32 = 0;
        }
        *(uint64_u *)&local_98[8] = v90->f0x60_64;
        v90->f0x60_64 = 0;
        v90->f0x58_32 = 0;
        *(uint64_u *)&local_98[29] = v90->f0x75_64;
        *(uint128_u *)&local_98[16] = *(uint128_u *)(((char *)((void *)v90)) + 104);
        v103 = *(uint32_u *)local_b0;
        if (v103 >= a1->f0x0_32) {
            v104 = v103;
            v105 = *(uint32_u *)(((char *)((void *)v89)) - 64);
            v106 = v89;
            for (;;) {
                if (v104 >= v105) break;
                v106->f0x0_32 = v105;
                v106->f0xc_32 = 0;
                v107 = v106->f0x10_64;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                v108 = ((char *)((void *)v106)) - 52;
                v109 = *(uint32_u *)v108;
                v110 = ((char *)((void *)v106)) - 56;
                v111 = *(uint32_u *)v110;
                if (((v111 != 0) | (v109 == 0)) != 1) {
                    v106->f0x10_64 = 0;
                    v106->f0x8_32 = 0;
                    v112 = (void *)sub_144d9c140(4, (uint64_t)v109 << 2);
                    v106->f0x10_64 = (uint64_t)v112;
                    if (v112 == NULL) {
                        __trap("bp");
                    }
                    v106->f0x8_32 = v109;
                    memcpy(v112, ((void *)(*(uint64_u *)(((char *)((void *)v106)) - 48))), (uint64_t)*(uint32_u *)v108 << 2);
                    v113 = *(uint64_u *)v110;
                    v114 = v106->f0x10_64;
                    *(uint64_u *)v110 = 0;
                    v106->f0x8_64 = v113;
                    if (v114 != 0) {
                        sub_144d9c130(v114);
                    }
                } else {
                    v106->f0x8_32 = v111;
                    v106->f0xc_32 = v109;
                    *(uint32_u *)v108 = 0;
                }
                v115 = ((char *)((void *)v106)) - 48;
                v116 = v106->f0x20_64;
                v106->f0x10_64 = *(uint64_u *)v115;
                *(uint64_u *)v115 = 0;
                *(uint32_u *)v110 = 0;
                v106->f0x1c_32 = 0;
                if (v116 != 0) {
                    sub_144d9c130(v116);
                }
                v117 = ((char *)((void *)v106)) - 36;
                v118 = *(uint32_u *)v117;
                v119 = ((char *)((void *)v106)) - 40;
                v120 = *(uint32_u *)v119;
                if (((v120 != 0) | (v118 == 0)) != 1) {
                    v106->f0x20_64 = 0;
                    v106->f0x18_32 = 0;
                    v121 = (void *)sub_144d9c140(4, ((uint64_t)v118 << 2) + ((uint64_t)v118 << 4));
                    v106->f0x20_64 = (uint64_t)v121;
                    if (v121 == NULL) {
                        __trap("bp");
                    }
                    v106->f0x18_32 = v118;
                    v122 = *(uint32_u *)v117;
                    memcpy(v121, ((void *)(*(uint64_u *)(((char *)((void *)v106)) - 32))), (v122 << 2) + (v122 << 4));
                    v123 = *(uint64_u *)v119;
                    v124 = v106->f0x20_64;
                    *(uint64_u *)v119 = 0;
                    v106->f0x18_64 = v123;
                    if (v124 != 0) {
                        sub_144d9c130(v124);
                    }
                } else {
                    v106->f0x18_32 = v120;
                    v106->f0x1c_32 = v118;
                    *(uint32_u *)v117 = 0;
                }
                v125 = ((char *)((void *)v106)) - 32;
                v106->f0x20_64 = *(uint64_u *)v125;
                *(uint64_u *)v125 = 0;
                *(uint32_u *)v119 = 0;
                v106->f0x35_64 = *(uint64_u *)(((char *)((void *)v106)) - 11);
                *(uint128_u *)(((char *)((void *)v106)) + 40) = *(uint128_u *)(((char *)((void *)v106)) - 24);
                v104 = *(uint32_u *)local_b0;
                v105 = *(uint32_u *)(((char *)((void *)v106)) - 128);
                v106 = ((struct s_142b1eee0_0 *)(((char *)((void *)v106)) - 64));
            }
            v106->f0x0_32 = v104;
            if ((void *)local_b0 != v106) {
                v106->f0xc_32 = 0;
                v126 = v106->f0x10_64;
                if (v126 != 0) {
                    sub_144d9c130(v126);
                }
                v106->f0x8_32 = 0;
                v127 = *(uint32_u *)&local_b0[12];
                v128 = *(uint32_u *)&local_b0[8];
                if (((v128 != 0) | (v127 == 0)) != 1) {
                    v106->f0x10_64 = 0;
                    v106->f0x8_32 = 0;
                    v129 = (void *)sub_144d9c140(4, (uint64_t)v127 << 2);
                    v106->f0x10_64 = (uint64_t)v129;
                    if (v129 == NULL) {
                        __trap("bp");
                    }
                    v106->f0x8_32 = v127;
                    memcpy(v129, ((void *)(*(uint64_u *)&local_b0[16])), (uint64_t)*(uint32_u *)&local_b0[12] << 2);
                    v130 = v106->f0x10_64;
                    v106->f0x8_64 = *(uint64_u *)&local_b0[8];
                    *(uint64_u *)&local_b0[8] = 0;
                    if (v130 != 0) {
                        sub_144d9c130(v130);
                    }
                } else {
                    v106->f0x8_32 = v128;
                    v106->f0xc_32 = v127;
                    *(uint32_u *)&local_b0[12] = 0;
                }
                v106->f0x10_64 = 0;
                v106->f0x10_64 = *(uint64_u *)&local_b0[16];
                *(uint64_u *)&local_b0[16] = 0;
                *(uint32_u *)&local_b0[8] = 0;
            }
            v131 = ((struct s_141bc5a80_0 *)(((char *)((void *)v106)) + 24));
        } else {
            v132 = v91;
            do {
                v133 = ((char *)((void *)a1)) + v132;
                *(uint32_u *)v133 = *(uint32_u *)(((char *)(v133)) - 64);
                v134 = ((char *)(v133)) + 12;
                *(uint32_u *)v134 = 0;
                v135 = ((char *)(v133)) + 16;
                v136 = *(uint64_u *)v135;
                if (v136 != 0) {
                    sub_144d9c130(v136);
                }
                *(uint64_u *)v135 = 0;
                v137 = ((char *)(v133)) + 8;
                *(uint32_u *)v137 = 0;
                v138 = ((char *)(v133)) - 56;
                v139 = *(uint32_u *)v138;
                v140 = ((char *)(v133)) - 52;
                v141 = *(uint32_u *)v140;
                if (v141 == 0 || v139 != 0) {
                    *(uint32_u *)v137 = v139;
                    *(uint32_u *)v134 = v141;
                    *(uint32_u *)v140 = 0;
                } else {
                    v142 = (void *)sub_144d9c140(4, (uint64_t)v141 << 2);
                    *(ptr_u *)v135 = v142;
                    if (v142 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v137 = v141;
                    memcpy(v142, ((void *)(*(uint64_u *)(((char *)(v133)) - 48))), (uint64_t)*(uint32_u *)v140 << 2);
                    v143 = *(uint64_u *)v135;
                    *(uint64_u *)v137 = *(uint64_u *)v138;
                    *(uint64_u *)v138 = 0;
                    if (v143 != 0) {
                        sub_144d9c130(v143);
                    }
                }
                v144 = ((char *)(v133)) - 48;
                v145 = ((char *)(v133)) + 32;
                v146 = *(uint64_u *)v145;
                *(uint64_u *)v135 = *(uint64_u *)v144;
                *(uint64_u *)v144 = 0;
                *(uint32_u *)v138 = 0;
                v147 = ((char *)(v133)) + 28;
                *(uint32_u *)v147 = 0;
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
                *(uint64_u *)v145 = 0;
                v148 = ((char *)(v133)) + 24;
                *(uint32_u *)v148 = 0;
                v149 = ((char *)(v133)) - 40;
                v150 = *(uint32_u *)v149;
                v151 = ((char *)(v133)) - 36;
                v152 = *(uint32_u *)v151;
                if (v152 == 0 || v150 != 0) {
                    *(uint32_u *)v148 = v150;
                    *(uint32_u *)v147 = v152;
                    *(uint32_u *)v151 = 0;
                } else {
                    v153 = (void *)sub_144d9c140(4, ((uint64_t)v152 << 2) + ((uint64_t)v152 << 4));
                    *(ptr_u *)v145 = v153;
                    if (v153 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v148 = v152;
                    v154 = *(uint32_u *)v151;
                    memcpy(v153, ((void *)(*(uint64_u *)(((char *)(v133)) - 32))), (v154 << 2) + (v154 << 4));
                    v155 = *(uint64_u *)v145;
                    *(uint64_u *)v148 = *(uint64_u *)v149;
                    *(uint64_u *)v149 = 0;
                    if (v155 != 0) {
                        sub_144d9c130(v155);
                    }
                }
                v156 = ((char *)(v133)) - 32;
                *(uint64_u *)v145 = *(uint64_u *)v156;
                *(uint64_u *)v156 = 0;
                *(uint32_u *)v149 = 0;
                *(uint128_u *)(((char *)(v133)) + 40) = *(uint128_u *)(((char *)(v133)) - 24);
                *(uint64_u *)(((char *)(v133)) + 53) = *(uint64_u *)(((char *)(v133)) - 11);
                v132 = v132 - 64;
            } while (v132 != 0);
            v131 = ((struct s_141bc5a80_0 *)(*(ptr_u *)&local_98[40]));
            a1->f0x0_32 = *(uint32_u *)local_b0;
            if ((void *)local_b0 == a1) {
                v106 = a1;
            } else {
                a1->f0xc_32 = 0;
                v157 = a1->f0x10_64;
                if (v157 != 0) {
                    sub_144d9c130(v157);
                }
                v158 = *(uint32_u *)&local_b0[12];
                v159 = *(uint32_u *)&local_b0[8];
                if (((v159 != 0) | (v158 == 0)) != 1) {
                    a1->f0x10_64 = 0;
                    a1->f0x8_32 = 0;
                    v160 = (void *)sub_144d9c140(4, (uint64_t)v158 << 2);
                    a1->f0x10_64 = (uint64_t)v160;
                    if (v160 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x8_32 = v158;
                    memcpy(v160, ((void *)(*(uint64_u *)&local_b0[16])), (uint64_t)*(uint32_u *)&local_b0[12] << 2);
                    v161 = a1->f0x10_64;
                    v162 = *(uint64_u *)&local_b0[8];
                    *(uint32_u *)&local_b0[8] = 0;
                    a1->f0x8_64 = v162;
                    *(uint32_u *)&local_b0[12] = 0;
                    if (v161 != 0) {
                        sub_144d9c130(v161);
                    }
                } else {
                    a1->f0x8_32 = v159;
                    a1->f0xc_32 = v158;
                    *(uint32_u *)&local_b0[12] = 0;
                }
                v131 = ((struct s_141bc5a80_0 *)(*(ptr_u *)&local_98[40]));
                a1->f0x10_64 = *(uint64_u *)&local_b0[16];
                *(uint64_u *)&local_b0[16] = 0;
                *(uint32_u *)&local_b0[8] = 0;
                v106 = a1;
            }
        }
        sub_142b20f50(v131, ((struct s_140058f30_0 *)(local_98)));
        v106->f0x35_64 = *(uint64_u *)&local_98[29];
        *(uint128_u *)(((char *)((void *)v106)) + 40) = *(uint128_u *)&local_98[16];
        *(uint32_u *)&local_98[4] = 0;
        v163 = *(uint64_u *)&local_98[8];
        if (v163 != 0) {
            sub_144d9c130(v163);
        }
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0;
        *(uint32_u *)&local_b0[12] = 0;
        v164 = *(uint64_u *)&local_b0[16];
        if (v164 != 0) {
            sub_144d9c130(v164);
        }
        if ((void *)&v89->f0x40_32 != a2) {
            v90 = v89;
            v91 = v91 + 64;
            v89 = ((struct s_142b1eee0_0 *)(((char *)((void *)v89)) + 64));
        } else {
            break;
        }
    }
    return;
}

struct class_146325c30 *class_146325c30::ctor(struct class_146393b60 *a2, uint32_t a3)
{
    struct class_146325c30 *self = this;
    ((struct class_1463948f0 *)((struct class_1463948f0 *)self))->ctor();
    self->vt = ((struct class_146325c30_vtbl *)((void *)&g_14671a150));
    self->f0x8_64 = 0;
    self->f0x18_64 = 127;
    self->f0x10_64 = 0xffffffff00000000;
    self->f0x20_32 = 0;
    self->f0x2c_32 = 1000;
    self->vt = ((struct class_146325c30_vtbl *)((void *)&g_146325c30));
    self->f0x30_32 = a3;
    *(v256_u *)(((char *)((void *)self)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x38_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 100) = v256(0, 0, 0, 0);
    self->f0x88_64 = 127;
    self->f0x90_64 = 127;
    sub_141d574e0(((struct class_1461f7b20 *)(self)), a2);
    self->f0x40_64 = 0;
    sub_142b20bd0(self, ((char *)((void *)self)) + 64);
    self->f0x38_64 = (uint64_t)self;
    sub_141a42d30(((struct s_141a42d30_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_141a42d30_1 *)(((char *)((void *)self)) + 56)));
    return self;
}

void sub_142b1ffb0(void *a1, void *a2, int64_t a3)
{
    void *v1, *v5, *v7, *v9, *v15, *v16, *v17, *v18, *v20, *v21, *v23, *v25, *v27, *v30, *v32, *v33, *v35,
        *v36, *v37, *v46, *v47, *v49, *v50, *v53, *v55, *v56, *v58, *v59, *v61, *v62, *v69, *v70, *v71,
        *v72, *v73, *v77, *v78, *v80, *v83, *v84, *v85, *v88, *v89, *v90, *v92, *v93, *v94, *v96, *v97,
        *v98, *v102, *v103, *v105, *v106, *v109, *v110, *v117, *v127;
    int64_t v2, v3, v6, v8, v10, v11, v13, v14, v29, v38, v40, v41, v42, v43, v45, v52;
    uint64_t v4, v12, v19, v26, v34, v39, v44, v51, v57, v60, v63, v64, v65, v66, v67, v68, v79, v86,
        v91, v95, v99, v104, v107, v108, v111, v120, v124, v126;
    uint32_t v22, v24, v31, v48, v54, v74, v75, v76, v81, v82, v100, v101, v114, v115, v116, v118, v121,
        v122;
    struct s_1458f2590_1 *v28;
    bool v87;
    struct s_1458f2590_1 *v112, *v123, *v125;
    struct s_142b1ffb0_32 *v113, *v119;
    uint32_t local_b0;
    uint8_t local_a8[80];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        do {
            *(ptr_u *)&local_a8[40] = a2;
            v2 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
            v3 = v2 >> 1;
            if (a3 < 1) {
                if (v3 >= 1) {
                    v4 = v2 - 1;
                    *(uint64_u *)&local_a8[32] = v4;
                    v5 = ((char *)(a1)) + v4 * 24;
                    v6 = v4 >> 1;
                    *(ptr_u *)&local_a8[64] = ((char *)(v5)) + 8;
                    *(ptr_u *)&local_a8[72] = v5;
                    v7 = ((char *)(a1)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
                    *(ptr_u *)&local_a8[56] = v7;
                    *(ptr_u *)&local_a8[48] = ((char *)(v7)) + 8;
                    do {
                        v8 = v3 - 1;
                        *(uint64_u *)&local_a8[16] = v3;
                        v9 = ((char *)(a1)) + v8 * 24;
                        local_b0 = *(uint32_u *)v9;
                        *(uint128_u *)local_a8 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(((char *)(v9)) + 8)));
                        v10 = *(uint64_u *)&local_a8[16];
                        *(uint64_u *)&local_a8[24] = v8;
                        if (v10 <= v6) {
                            v11 = *(uint64_u *)&local_a8[24];
                            do {
                                v12 = v11 << 1;
                                v13 = v12 + 2;
                                v14 = v12 + 1;
                                v8 = *(uint32_u *)(((char *)(a1)) + v13 * 24) < *(uint32_u *)(((char *)(a1)) + v14 * 24) ? v14 : v13;
                                v15 = ((char *)(a1)) + v8 * 24;
                                v16 = ((char *)(a1)) + v11 * 24;
                                *(uint32_u *)v16 = *(uint32_u *)v15;
                                if (v8 == v11) goto continue_b94;
                                v17 = ((char *)(v16)) + 12;
                                *(uint32_u *)v17 = 0;
                                v18 = ((char *)(v16)) + 16;
                                v19 = *(uint64_u *)v18;
                                if (v19 != 0) {
                                    sub_144d9c130(v19);
                                    v10 = *(uint64_u *)&local_a8[16];
                                }
                                v20 = ((char *)(v16)) + 8;
                                *(uint32_u *)v20 = 0;
                                v21 = ((char *)(v15)) + 12;
                                v22 = *(uint32_u *)v21;
                                v23 = ((char *)(v15)) + 8;
                                v24 = *(uint32_u *)v23;
                                if (((v24 != 0) | (v22 == 0)) != 1) {
                                    *(uint64_u *)v18 = 0;
                                    *(uint32_u *)v20 = 0;
                                    v25 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                                    *(ptr_u *)v18 = v25;
                                    if (v25 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v20 = v22;
                                    memcpy(v25, ((void *)(*(uint64_u *)(((char *)(v15)) + 16))), (uint64_t)*(uint32_u *)v21 << 3);
                                    v26 = *(uint64_u *)v18;
                                    v10 = *(uint64_u *)&local_a8[16];
                                    *(uint64_u *)v20 = *(uint64_u *)v23;
                                    *(uint64_u *)v23 = 0;
                                    if (v26 != 0) {
                                        sub_144d9c130(v26);
                                        v10 = *(uint64_u *)&local_a8[16];
                                    }
                                } else {
                                    *(uint32_u *)v20 = v24;
                                    *(uint32_u *)v17 = v22;
                                    *(uint32_u *)v21 = 0;
                                }
                                *(uint64_u *)v18 = 0;
                                v27 = ((char *)(v15)) + 16;
                                *(uint64_u *)v18 = *(uint64_u *)v27;
                                *(uint64_u *)v27 = 0;
                                *(uint32_u *)v23 = 0;
                            continue_b94:
                                v11 = v8;
                            } while (v11 < v6);
                        }
                        if (((uint8_t)v2 & 1) == 0 && v8 == v6) {
                            v28 = ((struct s_14082a380_0 *)(*(ptr_u *)&local_a8[64]));
                            *(uint32_u *)*(uint64_u *)&local_a8[56] = *(uint32_u *)*(uint64_u *)&local_a8[72];
                            sub_145ced400(((struct s_14082a380_0 *)(*(uint64_u *)&local_a8[48])), v28);
                            v8 = *(uint64_u *)&local_a8[32];
                            v10 = *(uint64_u *)&local_a8[16];
                        }
                        if (v8 >= v10) {
                            for (;;) {
                                v29 = (v8 - 1) >> 1;
                                v30 = ((char *)(a1)) + v29 * 24;
                                v31 = *(uint32_u *)v30;
                                if (v31 >= local_b0) break;
                                v32 = ((char *)(a1)) + v8 * 24;
                                *(uint32_u *)v32 = v31;
                                sub_145ced400(((struct s_14082a380_0 *)(((char *)(v32)) + 8)), ((struct s_14082a380_0 *)(((char *)(v30)) + 8)));
                                if (v29 < *(int64_u *)&local_a8[16]) {
                                    v8 = v29;
                                    break;
                                }
                                v8 = v29;
                            }
                        }
                        v33 = ((char *)(a1)) + v8 * 24;
                        *(uint32_u *)v33 = local_b0;
                        sub_145ced400(((struct s_14082a380_0 *)(((char *)(v33)) + 8)), ((struct s_14082a380_0 *)(local_a8)));
                        *(uint32_u *)&local_a8[4] = 0;
                        v34 = *(uint64_u *)&local_a8[8];
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                        a2 = *(ptr_u *)&local_a8[40];
                        v3 = *(uint64_u *)&local_a8[24];
                    } while (*(int64_u *)&local_a8[16] > 1);
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                v35 = ((char *)(a1)) + 8;
                for (;;) {
                    v36 = ((char *)(a2)) - 24;
                    v37 = ((char *)(a2)) - 16;
                    local_b0 = *(uint32_u *)v36;
                    *(uint128_u *)local_a8 = 0;
                    sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v37)));
                    *(uint32_u *)v36 = *(uint32_u *)a1;
                    sub_145ced400(((struct s_14082a380_0 *)(v37)), ((struct s_14082a380_0 *)(v35)));
                    v38 = (uint64_t)v36 - (uint64_t)a1;
                    v39 = (v38 >> 3) * -6148914691236517205;
                    v40 = v39 - 1;
                    v41 = v40 >> 1;
                    if (v41 < 1) {
                        v42 = 0;
                    } else {
                        v43 = 0;
                        do {
                            v44 = v43 << 1;
                            v45 = v44 + 2;
                            v42 = v44 + 1;
                            if (*(uint32_u *)(((char *)(a1)) + v45 * 24) >= *(uint32_u *)(((char *)(a1)) + v42 * 24)) {
                                v42 = v45;
                            }
                            v46 = ((char *)(a1)) + v42 * 24;
                            v47 = ((char *)(a1)) + v43 * 24;
                            v48 = *(uint32_u *)v46;
                            *(uint32_u *)v47 = v48;
                            ((struct s_145ced400_0 * (*)(FD_ANYARGS))sub_145ced400)(((char *)(v47)) + 8, ((char *)(v46)) + 8, v48);
                            v43 = v42;
                        } while (v43 < v41);
                    }
                    if (((uint8_t)v39 & 1) == 0 && v42 == v41) {
                        v49 = ((char *)(a1)) + v40 * 24;
                        v50 = ((char *)(a1)) + v41 * 24;
                        *(uint32_u *)v50 = *(uint32_u *)v49;
                        sub_145ced400(((struct s_14082a380_0 *)(((char *)(v50)) + 8)), ((struct s_14082a380_0 *)(((char *)(v49)) + 8)));
                        v42 = v40;
                    }
                    if (v42 >= 1) {
                        for (;;) {
                            v51 = v42 - 1;
                            v52 = v51 >> 1;
                            v53 = ((char *)(a1)) + ((v52 + (v51 & 0xfffffffffffffffe)) << 3);
                            v54 = *(uint32_u *)v53;
                            if (v54 >= local_b0) break;
                            v55 = ((char *)(a1)) + v42 * 24;
                            *(uint32_u *)v55 = v54;
                            sub_145ced400(((struct s_14082a380_0 *)(((char *)(v55)) + 8)), ((struct s_14082a380_0 *)(((char *)(v53)) + 8)));
                            if (v51 <= 1) {
                                v42 = 0;
                                break;
                            }
                            v42 = v52;
                        }
                    }
                    v56 = ((char *)(a1)) + v42 * 24;
                    *(uint32_u *)v56 = local_b0;
                    sub_145ced400(((struct s_14082a380_0 *)(((char *)(v56)) + 8)), ((struct s_14082a380_0 *)(local_a8)));
                    *(uint32_u *)&local_a8[4] = 0;
                    v57 = *(uint64_u *)&local_a8[8];
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                    if (v38 <= 24) {
                        return;
                    }
                    a2 = v36;
                }
            }
            v58 = ((char *)(a2)) - 24;
            *(uint64_u *)&local_a8[24] = a3;
            *(ptr_u *)&local_a8[32] = v1;
            v59 = ((char *)(a1)) + v3 * 24;
            v60 = (uint64_t)v58 - (uint64_t)a1;
            if ((int64_t)v60 < 961) {
                v61 = a1;
                v62 = v58;
            } else {
                v63 = (v60 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v64 = v63 >> 3;
                v65 = (v63 & 0xfffffffffffffff8) * 3;
                v61 = ((char *)(a1)) + v65;
                v66 = v64 << 1;
                sub_142b20a40(a1, v61, ((char *)(a1)) + v64 * 48);
                v67 = -v64;
                v68 = (v67 << 3) + (v67 << 4);
                sub_142b20a40(((char *)(v59)) + v68, v59, ((char *)(v59)) + v65);
                v62 = ((char *)(v58)) + v68;
                a2 = *(ptr_u *)&local_a8[40];
                sub_142b20a40(((char *)(v58)) + (((-v66 << 1) - v66) << 3), v62, v58);
            }
            sub_142b20a40(v61, v59, v62);
            v69 = v59;
            while ((uint64_t)v69 > (uint64_t)a1) {
                v70 = ((char *)(v69)) - 24;
                if (*(uint32_u *)v69 != *(uint32_u *)v70) break;
                v69 = v70;
            }
            v71 = ((char *)(v59)) + 24;
            while ((uint64_t)v71 < (uint64_t)a2) {
                if (*(uint32_u *)v69 != *(uint32_u *)v71) break;
                v71 = ((char *)(v71)) + 24;
            }
            v72 = v71;
            v73 = v69;
            for (;;) {
                if ((uint64_t)v71 < (uint64_t)a2) {
                    v74 = *(uint32_u *)v69;
                    v75 = *(uint32_u *)v71;
                    if (v74 >= v75) {
                        if (v74 > v75) goto L_142b2013b;
                        if (v71 != v72) {
                            v76 = *(uint32_u *)v72;
                            *(ptr_u *)&local_a8[16] = v73;
                            v77 = ((char *)(v72)) + 8;
                            local_b0 = v76;
                            *(uint128_u *)local_a8 = 0;
                            sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v77)));
                            v78 = ((char *)(v71)) + 8;
                            *(uint32_u *)v72 = *(uint32_u *)v71;
                            sub_145ced400(((struct s_14082a380_0 *)(v77)), ((struct s_14082a380_0 *)(v78)));
                            *(uint32_u *)v71 = local_b0;
                            sub_145ced400(((struct s_14082a380_0 *)(v78)), ((struct s_14082a380_0 *)(local_a8)));
                            *(uint32_u *)&local_a8[4] = 0;
                            v79 = *(uint64_u *)&local_a8[8];
                            if (v79 != 0) {
                                sub_144d9c130(v79);
                            }
                            v73 = *(ptr_u *)&local_a8[16];
                        }
                        v72 = ((char *)(v72)) + 24;
                    }
                    v71 = ((char *)(v71)) + 24;
                    continue;
                }
            L_142b2013b:
                if ((uint64_t)v73 <= (uint64_t)a1) {
                    v1 = v69;
                } else {
                    do {
                        v80 = ((char *)(v73)) - 24;
                        v81 = *(uint32_u *)v80;
                        v82 = *(uint32_u *)v69;
                        if (v81 >= v82) {
                            if (v81 > v82) {
                                v1 = v69;
                                goto L_b33;
                            }
                            v83 = ((char *)(v69)) - 24;
                            if (v73 == v69) {
                                v69 = v83;
                                goto continue_b25;
                            }
                            v84 = ((char *)(v69)) - 16;
                            local_b0 = *(uint32_u *)v83;
                            *(uint128_u *)local_a8 = 0;
                            sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v84)));
                            v85 = ((char *)(v73)) - 16;
                            *(uint32_u *)v83 = *(uint32_u *)v80;
                            sub_145ced400(((struct s_14082a380_0 *)(v84)), ((struct s_14082a380_0 *)(v85)));
                            *(uint32_u *)v80 = local_b0;
                            sub_145ced400(((struct s_14082a380_0 *)(v85)), ((struct s_14082a380_0 *)(local_a8)));
                            *(uint32_u *)&local_a8[4] = 0;
                            v86 = *(uint64_u *)&local_a8[8];
                            if (v86 == 0) {
                                v69 = v83;
                            } else {
                                sub_144d9c130(v86);
                                v69 = v83;
                            }
                        }
                    continue_b25:
                        v73 = v80;
                    } while ((uint64_t)v73 > (uint64_t)a1);
                    v73 = v80;
                    v1 = v69;
                }
            L_b33:
                a2 = *(ptr_u *)&local_a8[40];
                v87 = v71 != a2;
                if (!v87 && v73 == a1) break;
                if (v73 != a1) {
                    v88 = ((char *)(v73)) - 24;
                    *(ptr_u *)&local_a8[16] = v88;
                    if (v87) {
                        v89 = ((char *)(v71)) + 8;
                        local_b0 = *(uint32_u *)v71;
                        *(uint128_u *)local_a8 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v89)));
                        v90 = ((char *)(v73)) - 16;
                        *(uint32_u *)v71 = *(uint32_u *)v88;
                        sub_145ced400(((struct s_14082a380_0 *)(v89)), ((struct s_14082a380_0 *)(v90)));
                        *(uint32_u *)v88 = local_b0;
                        sub_145ced400(((struct s_14082a380_0 *)(v90)), ((struct s_14082a380_0 *)(local_a8)));
                        *(uint32_u *)&local_a8[4] = 0;
                        v91 = *(uint64_u *)&local_a8[8];
                        if (v91 != 0) {
                            sub_144d9c130(v91);
                        }
                        v71 = ((char *)(v71)) + 24;
                        v69 = v1;
                        v73 = *(ptr_u *)&local_a8[16];
                    } else {
                        if (v73 != v1) {
                            v92 = ((char *)(v73)) - 16;
                            local_b0 = *(uint32_u *)v88;
                            *(uint128_u *)local_a8 = 0;
                            sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v92)));
                            v93 = ((char *)(v1)) - 24;
                            v94 = ((char *)(v1)) - 16;
                            *(uint32_u *)v88 = *(uint32_u *)v93;
                            sub_145ced400(((struct s_14082a380_0 *)(v92)), ((struct s_14082a380_0 *)(v94)));
                            *(uint32_u *)v93 = local_b0;
                            sub_145ced400(((struct s_14082a380_0 *)(v94)), ((struct s_14082a380_0 *)(local_a8)));
                            *(uint32_u *)&local_a8[4] = 0;
                            v95 = *(uint64_u *)&local_a8[8];
                            if (v95 != 0) {
                                sub_144d9c130(v95);
                            }
                        }
                        v69 = ((char *)(v1)) - 24;
                        v96 = ((char *)(v1)) - 16;
                        local_b0 = *(uint32_u *)v69;
                        *(uint128_u *)local_a8 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v96)));
                        v97 = ((char *)(v72)) - 24;
                        v98 = ((char *)(v72)) - 16;
                        *(uint32_u *)v69 = *(uint32_u *)v97;
                        sub_145ced400(((struct s_14082a380_0 *)(v96)), ((struct s_14082a380_0 *)(v98)));
                        *(uint32_u *)v97 = local_b0;
                        sub_145ced400(((struct s_14082a380_0 *)(v98)), ((struct s_14082a380_0 *)(local_a8)));
                        *(uint32_u *)&local_a8[4] = 0;
                        v99 = *(uint64_u *)&local_a8[8];
                        if (v99 != 0) {
                            sub_144d9c130(v99);
                        }
                        v72 = v97;
                        v73 = *(ptr_u *)&local_a8[16];
                    }
                } else {
                    v100 = *(uint32_u *)v1;
                    if (v72 == v71) {
                        v101 = v100;
                    } else {
                        v102 = ((char *)(v1)) + 8;
                        local_b0 = v100;
                        *(uint128_u *)local_a8 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v102)));
                        v103 = ((char *)(v72)) + 8;
                        *(uint32_u *)v1 = *(uint32_u *)v72;
                        sub_145ced400(((struct s_14082a380_0 *)(v102)), ((struct s_14082a380_0 *)(v103)));
                        *(uint32_u *)v72 = local_b0;
                        sub_145ced400(((struct s_14082a380_0 *)(v103)), ((struct s_14082a380_0 *)(local_a8)));
                        *(uint32_u *)&local_a8[4] = 0;
                        v104 = *(uint64_u *)&local_a8[8];
                        if (v104 != 0) {
                            sub_144d9c130(v104);
                        }
                        v101 = *(uint32_u *)v1;
                    }
                    v105 = ((char *)(v1)) + 8;
                    local_b0 = v101;
                    *(uint128_u *)local_a8 = 0;
                    sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v105)));
                    v106 = ((char *)(v71)) + 8;
                    *(uint32_u *)v1 = *(uint32_u *)v71;
                    sub_145ced400(((struct s_14082a380_0 *)(v105)), ((struct s_14082a380_0 *)(v106)));
                    *(uint32_u *)v71 = local_b0;
                    sub_145ced400(((struct s_14082a380_0 *)(v106)), ((struct s_14082a380_0 *)(local_a8)));
                    *(uint32_u *)&local_a8[4] = 0;
                    v107 = *(uint64_u *)&local_a8[8];
                    if (v107 != 0) {
                        sub_144d9c130(v107);
                    }
                    v71 = ((char *)(v71)) + 24;
                    v69 = ((char *)(v1)) + 24;
                    v72 = ((char *)(v72)) + 24;
                    v73 = a1;
                }
            }
            v108 = *(uint64_u *)&local_a8[24];
            a3 = (v108 >> 2) + (v108 >> 1);
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_a8[32] - (uint64_t)v72)) {
                sub_142b1ffb0(v72, a2, a3);
                a2 = v1;
                v72 = a1;
            } else {
                sub_142b1ffb0(a1, v1, a3);
                v1 = a2;
                a1 = v72;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 791);
        a1 = v72;
    }
    if (a1 == a2) {
        return;
    }
    v109 = ((char *)(a1)) + 24;
    if (v109 == a2) {
        return;
    }
    v110 = a1;
    v111 = 0xffffffffffffffe8;
    v112 = ((struct s_14082a380_0 *)(((char *)(a1)) + 32));
    v113 = ((struct s_141072fb0_16 *)(((char *)(a1)) + 8));
    do {
        local_b0 = *(uint32_u *)(((char *)(v110)) + 24);
        *(uint128_u *)local_a8 = 0;
        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(((char *)(v110)) + 32)));
        v114 = local_b0;
        if (v114 >= *(uint32_u *)a1) {
            v115 = *(uint32_u *)(((char *)(v109)) - 24);
            if (v114 >= v115) {
                v116 = v114;
                v117 = v109;
            } else {
                v118 = v115;
                v119 = v113;
                for (;;) {
                    v119->f0x10_32 = v118;
                    v119->f0x1c_32 = 0;
                    v120 = v119->f0x20_64;
                    if (v120 != 0) {
                        sub_144d9c130(v120);
                    }
                    v119->f0x20_64 = 0;
                    v119->f0x18_32 = 0;
                    sub_1458f2590(((struct s_14082a380_0 *)(((char *)((void *)v119)) + 24)), ((struct s_14082a380_0 *)(v119)));
                    v121 = *(uint32_u *)(((char *)((void *)v119)) - 32);
                    v122 = local_b0;
                    if (v122 < v121) {
                        v118 = v121;
                        v119 = ((struct s_141072fb0_16 *)(((char *)((void *)v119)) - 24));
                    } else {
                        break;
                    }
                }
                v116 = v122;
                v117 = ((char *)((void *)v119)) - 8;
            }
            *(uint32_u *)v117 = v116;
        } else {
            v123 = v112;
            v124 = v111;
            do {
                v125 = ((struct s_14082a380_0 *)(((char *)((void *)v123)) - 24));
                *(uint32_u *)(((char *)((void *)v123)) - 8) = *(uint32_u *)(((char *)((void *)v123)) - 32);
                sub_145ced400(v123, v125);
                v123 = v125;
                v124 = v124 + 24;
            } while (v124 != 0);
            *(uint32_u *)a1 = local_b0;
            v117 = a1;
        }
        sub_145ced400(((struct s_14082a380_0 *)(((char *)(v117)) + 8)), ((struct s_14082a380_0 *)(local_a8)));
        *(uint32_u *)&local_a8[4] = 0;
        v126 = *(uint64_u *)&local_a8[8];
        if (v126 != 0) {
            sub_144d9c130(v126);
        }
        v127 = ((char *)(v109)) + 24;
        v110 = v109;
        v109 = v127;
        v111 = v111 - 24;
        v112 = ((struct s_14082a380_0 *)(((char *)((void *)v112)) + 24));
        v113 = ((struct s_141072fb0_16 *)(((char *)((void *)v113)) + 24));
    } while (v109 != a2);
    return;
}

void sub_142b20a40(void *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v6, v10;
    void *v2, *v3, *v7, *v8, *v11;
    uint64_t v4, v9, v12;
    uint32_t local_48;
    uint8_t local_40[16];

    v1 = *(uint32_u *)a2;
    if (v1 < *(uint32_u *)a1) {
        v2 = ((char *)(a2)) + 8;
        local_48 = v1;
        *(uint128_u *)local_40 = 0;
        sub_1458f2590(((struct s_14082a380_0 *)(local_40)), ((struct s_14082a380_0 *)(v2)));
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v3 = ((char *)(a1)) + 8;
        sub_145ced400(((struct s_14082a380_0 *)(v2)), ((struct s_14082a380_0 *)(v3)));
        *(uint32_u *)a1 = local_48;
        sub_145ced400(((struct s_14082a380_0 *)(v3)), ((struct s_14082a380_0 *)(local_40)));
        *(uint32_u *)&local_40[4] = 0;
        v4 = *(uint64_u *)&local_40[8];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v5 = *(uint32_u *)a2;
    } else {
        v5 = v1;
    }
    v6 = *(uint32_u *)a3;
    if (v6 >= v5) {
        return;
    }
    v7 = ((char *)(a3)) + 8;
    local_48 = v6;
    *(uint128_u *)local_40 = 0;
    sub_1458f2590(((struct s_14082a380_0 *)(local_40)), ((struct s_14082a380_0 *)(v7)));
    *(uint32_u *)a3 = *(uint32_u *)a2;
    v8 = ((char *)(a2)) + 8;
    sub_145ced400(((struct s_14082a380_0 *)(v7)), ((struct s_14082a380_0 *)(v8)));
    *(uint32_u *)a2 = local_48;
    sub_145ced400(((struct s_14082a380_0 *)(v8)), ((struct s_14082a380_0 *)(local_40)));
    *(uint32_u *)&local_40[4] = 0;
    v9 = *(uint64_u *)&local_40[8];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = *(uint32_u *)a2;
    if (v10 < *(uint32_u *)a1) {
        local_48 = v10;
        *(uint128_u *)local_40 = 0;
        sub_1458f2590(((struct s_14082a380_0 *)(local_40)), ((struct s_14082a380_0 *)(v8)));
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v11 = ((char *)(a1)) + 8;
        sub_145ced400(((struct s_14082a380_0 *)(v8)), ((struct s_14082a380_0 *)(v11)));
        *(uint32_u *)a1 = local_48;
        sub_145ced400(((struct s_14082a380_0 *)(v11)), ((struct s_14082a380_0 *)(local_40)));
        *(uint32_u *)&local_40[4] = 0;
        v12 = *(uint64_u *)&local_40[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_142b20bc0(struct s_141d2c5a0_0 *a1, uint64_t a2, struct s_142b20bc0_2 *a3)
{
    if (a3->f0x2_8 == 1) {
        sub_141d2c5a0(a1); return;
    }
    return;
}

struct class_146325c30 *sub_142b20bd0(struct class_146325c30 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142b20bc0;
    return a1;
}

void sub_142b20be0(struct s_142b20be0_0 *a1, struct s_142b20be0_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v9, v10, v11;
    void *v4, *v12, *v15, *v16, *v18, *v19, *v21;
    bool v5;
    uint64_t v8, v13, v14, v17, v20, v22, v23, v24, v25;
    uint8_t local_88[24];
    uint8_t local_70[48];

    v1 = a1->f0x0_32;
    *(uint32_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = 0;
    v2 = a1->f0xc_32;
    v3 = a1->f0x8_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        *(ptr_u *)&local_88[16] = v4;
        v5 = v4 == NULL;
        if (v5) {
            __trap("bp");
        }
        memcpy(v4, ((void *)(a1->f0x10_64)), (uint64_t)a1->f0xc_32 << 2);
        v6 = a1->f0x8_32;
        v7 = a1->f0xc_32;
        *(uint32_u *)&local_88[8] = v6;
        a1->f0x8_32 = 0;
        *(uint32_u *)&local_88[12] = v7;
        a1->f0xc_32 = 0;
        if (v5) {
            v8 = v7;
            v9 = v6;
        } else {
            sub_144d9c130(((uint64_t)(v4)));
            v8 = v7;
            v9 = v6;
        }
    } else {
        *(uint32_u *)&local_88[8] = v3;
        *(uint32_u *)&local_88[12] = v2;
        a1->f0xc_32 = 0;
        v8 = v2;
        v9 = v3;
    }
    *(uint64_u *)&local_88[16] = a1->f0x10_64;
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    v10 = a1->f0x1c_32;
    v11 = a1->f0x18_32;
    if (((v11 != 0) | (v10 == 0)) != 1) {
        v12 = (void *)sub_144d9c140(4, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 4));
        *(ptr_u *)&local_70[8] = v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = a1->f0x1c_32;
        memcpy(v12, ((void *)(a1->f0x20_64)), (v13 << 2) + (v13 << 4));
        v14 = a1->f0x18_64;
        a1->f0x18_32 = 0;
        *(uint64_u *)local_70 = v14;
        a1->f0x1c_32 = 0;
        sub_144d9c130(((uint64_t)(v12)));
    } else {
        *(uint32_u *)local_70 = v11;
        *(uint32_u *)&local_70[4] = v10;
        a1->f0x1c_32 = 0;
    }
    v15 = ((char *)((void *)a1)) + 40;
    *(uint64_u *)&local_70[8] = a1->f0x20_64;
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)&local_70[29] = a1->f0x35_64;
    *(uint128_u *)&local_70[16] = *(uint128_u *)v15;
    a1->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 != a1) {
        a1->f0xc_32 = 0;
        *(uint64_u *)&local_70[40] = v8;
        v16 = ((char *)((void *)a2)) + 8;
        v17 = a1->f0x10_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        sub_140c4eb90(((struct s_1409cd730_32 *)(((char *)((void *)a1)) + 8)), ((struct s_1409cd730_32 *)(v16)));
        v8 = *(uint64_u *)&local_70[40];
        v9 = v9;
    }
    v18 = ((char *)((void *)a2)) + 24;
    sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)((void *)a1)) + 24)), ((struct s_140058f30_0 *)(v18)));
    v19 = ((char *)((void *)a2)) + 40;
    *(uint128_u *)v15 = *(uint128_u *)v19;
    a1->f0x35_64 = a2->f0x35_64;
    a2->f0x0_32 = v1;
    if ((void *)local_88 != a2) {
        a2->f0xc_32 = 0;
        v20 = a2->f0x10_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
            v8 = *(uint32_u *)&local_88[12];
            v9 = *(uint32_u *)&local_88[8];
        }
        if ((uint32_t)v8 == 0 || v9 != 0) {
            a2->f0x8_32 = v9;
            a2->f0xc_32 = v8;
            *(uint32_u *)&local_88[12] = 0;
        } else {
            a2->f0x10_64 = 0;
            a2->f0x8_32 = 0;
            v21 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v8 << 2);
            a2->f0x10_64 = (uint64_t)v21;
            if (v21 == NULL) {
                __trap("bp");
            }
            a2->f0x8_32 = v8;
            memcpy(v21, ((void *)(*(uint64_u *)&local_88[16])), (uint64_t)*(uint32_u *)&local_88[12] << 2);
            v22 = a2->f0x10_64;
            v23 = *(uint64_u *)&local_88[8];
            *(uint32_u *)&local_88[8] = 0;
            a2->f0x8_64 = v23;
            *(uint32_u *)&local_88[12] = 0;
            if (v22 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 0);
            }
        }
        a2->f0x10_64 = *(uint64_u *)&local_88[16];
        *(uint64_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[8] = 0;
    }
    sub_142b20f50(((struct s_141bc5a80_0 *)(v18)), ((struct s_140058f30_0 *)(local_70)));
    a2->f0x35_64 = *(uint64_u *)&local_70[29];
    *(uint128_u *)v19 = *(uint128_u *)&local_70[16];
    *(uint32_u *)&local_70[4] = 0;
    v24 = *(uint64_u *)&local_70[8];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    *(uint32_u *)&local_88[12] = 0;
    v25 = *(uint64_u *)&local_88[16];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    return;
}

struct s_142b20f50_0 *sub_142b20f50(struct s_142b20f50_0 *a1, struct s_142b20f50_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_142b21030(a1, v2);
        v4 = a2->f0x4_32;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v4 << 2) + (v4 << 4));
        v5 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_142b21030(struct s_142b21030_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(4, (v2 << 2) + (v2 << 4));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_142b21090(void *a1, int64_t a2, uint64_t a3, struct s_142b21090_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v18;
    uint64_t v5, v10, v17, v23, v29;
    void *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v19, *v21, *v22, *v24, *v25, *v26, *v27,
        *v28;
    uint32_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(((char *)(a1)) + (v6 << 6)) >= *(uint32_u *)(((char *)(a1)) + (v3 << 6))) {
                v3 = v6;
            }
            v7 = ((char *)(a1)) + (v3 << 6);
            v8 = ((char *)(a1)) + (v4 << 6);
            *(uint32_u *)v8 = *(uint32_u *)v7;
            if (v3 == v4) goto continue_b8;
            *(uint32_u *)(((char *)(v8)) + 12) = 0;
            v9 = ((char *)(v8)) + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = ((char *)(v8)) + 8;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v11 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v11)), ((struct s_1409cd730_32 *)(((char *)(v7)) + 8)));
        continue_b8:
            sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)(v8)) + 24)), ((struct s_140058f30_0 *)(((char *)(v7)) + 24)));
            *(uint128_u *)(((char *)(v8)) + 40) = *(uint128_u *)(((char *)(v7)) + 40);
            *(uint64_u *)(((char *)(v8)) + 53) = *(uint64_u *)(((char *)(v7)) + 53);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v12 = ((char *)(a1)) + (v2 << 6);
        v13 = ((char *)(a1)) + (v1 << 6);
        *(uint32_u *)v12 = *(uint32_u *)v13;
        if (v1 != v2) {
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            v14 = ((char *)(v12)) + 8;
            v15 = ((char *)(v13)) + 8;
            v16 = ((char *)(v12)) + 16;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint64_u *)v16 = 0;
            *(uint32_u *)v14 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v14)), ((struct s_1409cd730_32 *)(v15)));
        }
        sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)(v12)) + 24)), ((struct s_140058f30_0 *)(((char *)(v13)) + 24)));
        *(uint128_u *)(((char *)(v12)) + 40) = *(uint128_u *)(((char *)(v13)) + 40);
        *(uint64_u *)(((char *)(v12)) + 53) = *(uint64_u *)(((char *)(v13)) + 53);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v18 = (v3 - 1) >> 1;
            v19 = ((char *)(a1)) + (v18 << 6);
            v20 = *(uint32_u *)v19;
            if (v20 >= a4->f0x0_32) break;
            v21 = ((char *)(a1)) + (v3 << 6);
            *(uint32_u *)v21 = v20;
            if (v18 == v3) goto continue_b22;
            *(uint32_u *)(((char *)(v21)) + 12) = 0;
            v22 = ((char *)(v21)) + 16;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            v24 = ((char *)(v21)) + 8;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)v24 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v24)), ((struct s_1409cd730_32 *)(((char *)(v19)) + 8)));
        continue_b22:
            sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)(v21)) + 24)), ((struct s_140058f30_0 *)(((char *)(v19)) + 24)));
            *(uint128_u *)(((char *)(v21)) + 40) = *(uint128_u *)(((char *)(v19)) + 40);
            *(uint64_u *)(((char *)(v21)) + 53) = *(uint64_u *)(((char *)(v19)) + 53);
            if (v18 <= a2) goto L_b25;
            v3 = v18;
        }
    }
    v18 = v3;
L_b25:
    v25 = ((char *)(a1)) + (v18 << 6);
    *(uint32_u *)v25 = a4->f0x0_32;
    if (v25 != a4) {
        *(uint32_u *)(((char *)(v25)) + 12) = 0;
        v26 = ((char *)(v25)) + 8;
        v27 = ((char *)((void *)a4)) + 8;
        v28 = ((char *)(v25)) + 16;
        v29 = *(uint64_u *)v28;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        *(uint64_u *)v28 = 0;
        *(uint32_u *)v26 = 0;
        sub_140c4eb90(((struct s_1409cd730_32 *)(v26)), ((struct s_1409cd730_32 *)(v27)));
    }
    sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)(v25)) + 24)), ((struct s_140058f30_0 *)(((char *)((void *)a4)) + 24)));
    *(uint128_u *)(((char *)(v25)) + 40) = *(uint128_u *)(((char *)((void *)a4)) + 40);
    *(uint64_u *)(((char *)(v25)) + 53) = a4->f0x35_64;
    return;
}
