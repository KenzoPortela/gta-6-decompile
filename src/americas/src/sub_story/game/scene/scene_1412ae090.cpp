#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412ae090.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140324a60.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/stats/stats_1404ed5b0.h"
#include "americas/src/sub_story/game/scene/scene_140638eb0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140a2f140.h"
#include "americas/src/sub_story/game/network/network_140d46fc0.h"
#include "americas/src/sub_story/game/text/text_1412aeda0.h"
#include "americas/src/sub_story/game/script/script_14154d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_141df3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3cfc0.h"
#include "americas/src/sub_story/game/audio/audio_1420f7ac0.h"
#include "americas/src/sub_story/game/audio/audio_1420f7c50.h"
#include "americas/src/sub_story/game/audio/audio_1420f7ce0.h"
#include "americas/src/sub_story/game/audio/audio_1420f80b0.h"
#include "americas/src/sub_story/game/audio/audio_1420f8240.h"
#include "americas/src/sub_story/game/audio/audio_1420f82c0.h"
#include "americas/src/sub_story/game/audio/audio_1420f8350.h"
#include "americas/src/sub_story/game/audio/audio_1420f83d0.h"
#include "americas/src/sub_story/game/scene/scene_1420f86a0.h"
#include "americas/src/sub_story/game/scene/scene_1420f8910.h"
#include "americas/src/sub_story/game/audio/audio_1420f8a40.h"
#include "americas/src/sub_story/game/audio/audio_1420f8ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/audio/audio_14559bed0.h"

uint64_t class_14662f420::vf31()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (this->f0x68_32 > 109) {
        return ((uint64_t)(sub_1412ae110(this)));
    }
    v1 = (void *)sub_144d9c140(8, 5280);
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(this->f0x70_64)), ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5));
    }
    v3 = this->f0x70_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x70_64 = (uint64_t)v1;
    this->f0x68_32 = 110;
    return ((uint64_t)(sub_1412ae110(this)));
}

void *sub_1412ae110(struct class_14662f420 *a1)
{
    uint32_t v1, v8, v14, v20, v26, v32, v38, v44, v50, v56, v62, v68, v74, v80, v86, v92, v98, v104,
        v110, v116, v122, v128;
    struct s_144dd3550_0 *v2;
    void *v3;
    uint8_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124;
    bool v5, v11, v17, v23, v29, v35, v41, v47, v53, v59, v65, v71, v77, v83, v89, v95, v101, v107, v113,
        v119, v125;
    uint64_t v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60,
        v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93, v96, v99, v102, v105, v108, v111, v114,
        v117, v120, v123, v126, v129;
    struct s_1412ae110_34 *v7, *v13, *v19, *v25, *v31, *v37, *v43, *v49, *v55, *v61, *v67, *v73, *v79,
        *v85, *v91, *v97, *v103, *v109, *v115, *v121, *v127;
    uint32_t local_24;

    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 156);
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v1)), &local_24);
    v3 = (void *)sub_144dd3550(v2, local_24, 122);
    if (v3 == NULL) {
        return v3;
    }
    v4 = *(uint8_t *)(((char *)(v3)) + 4);
    v5 = v4 == 1;
    v6 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v5;
    if (!v5) {
        v7 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v7->f0x120_8 & 1) != 0) {
            if (v4 == 0) {
                v8 = *(uint32_u *)(sub_144da3240(v7) + 156);
                v9 = sub_144efb330(v8);
                v6 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
            } else {
                v6 = 0;
            }
        }
    }
    sub_1412ae880(a1, 0, v6);
    v10 = *(uint8_t *)(((char *)(v3)) + 6);
    v11 = v10 == 1;
    v12 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v11;
    if (!v11) {
        v13 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v13->f0x120_8 & 1) != 0) {
            if (v10 == 0) {
                v14 = *(uint32_u *)(sub_144da3240(v13) + 156);
                v15 = sub_144efb330(v14);
                v12 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ 1);
            } else {
                v12 = 0;
            }
        }
    }
    sub_1412ae880(a1, 1, v12);
    v16 = *(uint8_t *)(((char *)(v3)) + 5);
    v17 = v16 == 1;
    v18 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v17;
    if (!v17) {
        v19 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v19->f0x120_8 & 1) != 0) {
            if (v16 == 0) {
                v20 = *(uint32_u *)(sub_144da3240(v19) + 156);
                v21 = sub_144efb330(v20);
                v18 = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
            } else {
                v18 = 0;
            }
        }
    }
    sub_1412ae880(a1, 2, v18);
    v22 = *(uint8_t *)(((char *)(v3)) + 7);
    v23 = v22 == 1;
    v24 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v23;
    if (!v23) {
        v25 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v25->f0x120_8 & 1) != 0) {
            if (v22 != 0) {
                v24 = 0;
            } else {
                v26 = *(uint32_u *)(sub_144da3240(v25) + 156);
                v27 = sub_144efb330(v26);
                v24 = ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 ^ 1);
            }
        }
    }
    sub_1412ae880(a1, 3, v24);
    v28 = *(uint8_t *)(((char *)(v3)) + 8);
    v29 = v28 == 1;
    v30 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v29;
    if (!v29) {
        v31 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v31->f0x120_8 & 1) != 0) {
            if (v28 != 0) {
                v30 = 0;
            } else {
                v32 = *(uint32_u *)(sub_144da3240(v31) + 156);
                v33 = sub_144efb330(v32);
                v30 = ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
            }
        }
    }
    sub_1412ae880(a1, 4, v30);
    v34 = *(uint8_t *)(((char *)(v3)) + 9);
    v35 = v34 == 1;
    v36 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v35;
    if (!v35) {
        v37 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v37->f0x120_8 & 1) != 0) {
            if (v34 == 0) {
                v38 = *(uint32_u *)(sub_144da3240(v37) + 156);
                v39 = sub_144efb330(v38);
                v36 = ((uint64_t)(uint32_t)v39 & 0xffffffffffffff00) | ((uint8_t)v39 ^ 1);
            } else {
                v36 = 0;
            }
        }
    }
    sub_1412ae880(a1, 5, v36);
    v40 = *(uint8_t *)(((char *)(v3)) + 10);
    v41 = v40 == 1;
    v42 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v41;
    if (!v41) {
        v43 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v43->f0x120_8 & 1) != 0) {
            if (v40 == 0) {
                v44 = *(uint32_u *)(sub_144da3240(v43) + 156);
                v45 = sub_144efb330(v44);
                v42 = ((uint64_t)(uint32_t)v45 & 0xffffffffffffff00) | ((uint8_t)v45 ^ 1);
            } else {
                v42 = 0;
            }
        }
    }
    sub_1412ae880(a1, 6, v42);
    v46 = *(uint8_t *)(((char *)(v3)) + 11);
    v47 = v46 == 1;
    v48 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v47;
    if (!v47) {
        v49 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v49->f0x120_8 & 1) != 0) {
            if (v46 == 0) {
                v50 = *(uint32_u *)(sub_144da3240(v49) + 156);
                v51 = sub_144efb330(v50);
                v48 = ((uint64_t)(uint32_t)v51 & 0xffffffffffffff00) | ((uint8_t)v51 ^ 1);
            } else {
                v48 = 0;
            }
        }
    }
    sub_1412ae880(a1, 7, v48);
    v52 = *(uint8_t *)(((char *)(v3)) + 12);
    v53 = v52 == 1;
    v54 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v53;
    if (!v53) {
        v55 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v55->f0x120_8 & 1) != 0) {
            if (v52 == 0) {
                v56 = *(uint32_u *)(sub_144da3240(v55) + 156);
                v57 = sub_144efb330(v56);
                v54 = ((uint64_t)(uint32_t)v57 & 0xffffffffffffff00) | ((uint8_t)v57 ^ 1);
            } else {
                v54 = 0;
            }
        }
    }
    sub_1412ae880(a1, 8, v54);
    v58 = *(uint8_t *)(((char *)(v3)) + 13);
    v59 = v58 == 1;
    v60 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v59;
    if (!v59) {
        v61 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v61->f0x120_8 & 1) != 0) {
            if (v58 != 0) {
                v60 = 0;
            } else {
                v62 = *(uint32_u *)(sub_144da3240(v61) + 156);
                v63 = sub_144efb330(v62);
                v60 = ((uint64_t)(uint32_t)v63 & 0xffffffffffffff00) | ((uint8_t)v63 ^ 1);
            }
        }
    }
    sub_1412ae880(a1, 9, v60);
    v64 = *(uint8_t *)(((char *)(v3)) + 14);
    v65 = v64 == 1;
    v66 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v65;
    if (!v65) {
        v67 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v67->f0x120_8 & 1) != 0) {
            if (v64 == 0) {
                v68 = *(uint32_u *)(sub_144da3240(v67) + 156);
                v69 = sub_144efb330(v68);
                v66 = ((uint64_t)(uint32_t)v69 & 0xffffffffffffff00) | ((uint8_t)v69 ^ 1);
            } else {
                v66 = 0;
            }
        }
    }
    sub_1412ae880(a1, 10, v66);
    v70 = *(uint8_t *)(((char *)(v3)) + 15);
    v71 = v70 == 1;
    v72 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v71;
    if (!v71) {
        v73 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v73->f0x120_8 & 1) != 0) {
            if (v70 != 0) {
                v72 = 0;
            } else {
                v74 = *(uint32_u *)(sub_144da3240(v73) + 156);
                v75 = sub_144efb330(v74);
                v72 = ((uint64_t)(uint32_t)v75 & 0xffffffffffffff00) | ((uint8_t)v75 ^ 1);
            }
        }
    }
    sub_1412ae880(a1, 11, v72);
    v76 = *(uint8_t *)(((char *)(v3)) + 16);
    v77 = v76 == 1;
    v78 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v77;
    if (!v77) {
        v79 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v79->f0x120_8 & 1) != 0) {
            if (v76 != 0) {
                v78 = 0;
            } else {
                v80 = *(uint32_u *)(sub_144da3240(v79) + 156);
                v81 = sub_144efb330(v80);
                v78 = ((uint64_t)(uint32_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 ^ 1);
            }
        }
    }
    sub_1412ae880(a1, 12, v78);
    v82 = *(uint8_t *)(((char *)(v3)) + 17);
    v83 = v82 == 1;
    v84 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v83;
    if (!v83) {
        v85 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v85->f0x120_8 & 1) != 0) {
            if (v82 != 0) {
                v84 = 0;
            } else {
                v86 = *(uint32_u *)(sub_144da3240(v85) + 156);
                v87 = sub_144efb330(v86);
                v84 = ((uint64_t)(uint32_t)v87 & 0xffffffffffffff00) | ((uint8_t)v87 ^ 1);
            }
        }
    }
    sub_1412ae880(a1, 13, v84);
    v88 = *(uint8_t *)(((char *)(v3)) + 18);
    v89 = v88 == 1;
    v90 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v89;
    if (!v89) {
        v91 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v91->f0x120_8 & 1) != 0) {
            if (v88 == 0) {
                v92 = *(uint32_u *)(sub_144da3240(v91) + 156);
                v93 = sub_144efb330(v92);
                v90 = ((uint64_t)(uint32_t)v93 & 0xffffffffffffff00) | ((uint8_t)v93 ^ 1);
            } else {
                v90 = 0;
            }
        }
    }
    sub_1412ae880(a1, 14, v90);
    v94 = *(uint8_t *)(((char *)(v3)) + 19);
    v95 = v94 == 1;
    v96 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v95;
    if (!v95) {
        v97 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v97->f0x120_8 & 1) != 0) {
            if (v94 == 0) {
                v98 = *(uint32_u *)(sub_144da3240(v97) + 156);
                v99 = sub_144efb330(v98);
                v96 = ((uint64_t)(uint32_t)v99 & 0xffffffffffffff00) | ((uint8_t)v99 ^ 1);
            } else {
                v96 = 0;
            }
        }
    }
    sub_1412ae880(a1, 15, v96);
    v100 = *(uint8_t *)(((char *)(v3)) + 20);
    v101 = v100 == 1;
    v102 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v101;
    if (!v101) {
        v103 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v103->f0x120_8 & 1) != 0) {
            if (v100 == 0) {
                v104 = *(uint32_u *)(sub_144da3240(v103) + 156);
                v105 = sub_144efb330(v104);
                v102 = ((uint64_t)(uint32_t)v105 & 0xffffffffffffff00) | ((uint8_t)v105 ^ 1);
            } else {
                v102 = 0;
            }
        }
    }
    sub_1412ae880(a1, 16, v102);
    v106 = *(uint8_t *)(((char *)(v3)) + 21);
    v107 = v106 == 1;
    v108 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v107;
    if (!v107) {
        v109 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v109->f0x120_8 & 1) != 0) {
            if (v106 != 0) {
                v108 = 0;
            } else {
                v110 = *(uint32_u *)(sub_144da3240(v109) + 156);
                v111 = sub_144efb330(v110);
                v108 = ((uint64_t)(uint32_t)v111 & 0xffffffffffffff00) | ((uint8_t)v111 ^ 1);
            }
        }
    }
    sub_1412ae880(a1, 17, v108);
    v112 = *(uint8_t *)(((char *)(v3)) + 22);
    v113 = v112 == 1;
    v114 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v113;
    if (!v113) {
        v115 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v115->f0x120_8 & 1) != 0) {
            if (v112 != 0) {
                v114 = 0;
            } else {
                v116 = *(uint32_u *)(sub_144da3240(v115) + 156);
                v117 = sub_144efb330(v116);
                v114 = ((uint64_t)(uint32_t)v117 & 0xffffffffffffff00) | ((uint8_t)v117 ^ 1);
            }
        }
    }
    sub_1412ae880(a1, 18, v114);
    sub_1412ae880(a1, 19, 0);
    v118 = *(uint8_t *)(((char *)(v3)) + 23);
    v119 = v118 == 1;
    v120 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v119;
    if (!v119) {
        v121 = (struct s_1412ae110_34 *)a1->f0x40_64;
        if ((v121->f0x120_8 & 1) != 0) {
            if (v118 == 0) {
                v122 = *(uint32_u *)(sub_144da3240(v121) + 156);
                v123 = sub_144efb330(v122);
                v120 = ((uint64_t)(uint32_t)v123 & 0xffffffffffffff00) | ((uint8_t)v123 ^ 1);
            } else {
                v120 = 0;
            }
        }
    }
    sub_1412ae880(a1, 20, v120);
    v124 = *(uint8_t *)(((char *)(v3)) + 24);
    v125 = v124 == 1;
    v126 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v125;
    if (v125) {
        return ((void *)(sub_1412ae880(a1, 21, v126)));
    }
    v127 = (struct s_1412ae110_34 *)a1->f0x40_64;
    if ((v127->f0x120_8 & 1) != 0) {
        if (v124 == 0) {
            v128 = *(uint32_u *)(sub_144da3240(v127) + 156);
            v129 = sub_144efb330(v128);
            v126 = ((uint64_t)(uint32_t)v129 & 0xffffffffffffff00) | ((uint8_t)v129 ^ 1);
        } else {
            v126 = 0;
        }
    }
    return ((void *)(sub_1412ae880(a1, 21, v126)));
}

uint64_t sub_1412ae880(struct class_14662f420 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v7, *v9, *v14, *v27, *v29, *v34;
    uint32_t v2, v11, v15, v17, v21, v22, v31, v35, v38, v41, v42;
    uint64_t v3, v4, v5, v6, v8, v12, v13, v16, v19, v23, v24, v25, v26, v28, v32, v33, v37, v40, v44;
    v256_t v10, v30;
    struct s_144da31b0_0 *v18, *v39;
    struct s_1412ae880_33 *v20;
    uint8_t v36, v43;

    v1 = (void *)a1->f0x70_64;
    v2 = a1->f0x6c_32;
    v3 = (uint64_t)v2 * 48 + (uint64_t)v1;
    if (a3 != 0) {
        if (v2 != 0) {
            v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
            v5 = v4 - 48;
            v6 = 0;
            for (;;) {
                v7 = ((char *)(v1)) + v6;
                if (*(uint32_u *)v7 != a2) goto continue_1412ae947;
                if (*(uint32_u *)(((char *)(v7)) + 4) != -1) goto continue_1412ae947;
                if (v5 == v6) {
                    v1 = v7;
                    break;
                }
                v8 = v6 + 48;
                do {
                    v9 = ((char *)(v1)) + v8;
                    if (*(uint32_u *)v9 != a2 || *(uint32_u *)(((char *)(v9)) + 4) != -1) {
                        v10 = *(v256_u *)v9;
                        *(v256_u *)(((char *)(v7)) + 16) = *(v256_u *)(((char *)(v9)) + 16);
                        *(v256_u *)v7 = v10;
                        v7 = ((char *)(v7)) + 48;
                    }
                    v8 = v8 + 48;
                } while (v4 != v8);
                v1 = v7;
                break;
            continue_1412ae947:
                v6 = v6 + 48;
                if (v4 == v6) goto L_b13;
            }
        }
        if ((uint64_t)v1 != v3) {
            v11 = ((int64_t)(v3 - (uint64_t)v1) >> 4) * -6148914691236517205;
            v12 = (uint64_t)a1->f0x6c_32 * 48 + a1->f0x70_64;
            v13 = (((-(uint64_t)v11 << 1) - v11) << 4) + v12;
            v14 = (void *)(v13 < v3 ? v3 : v13);
            memmove(v1, v14, v12 - (uint64_t)v14);
            a1->f0x6c_32 = a1->f0x6c_32 - v11;
        }
    L_b13:
        sub_1412aec20(a1, ((struct s_1412aec20_1 *)(((char *)((void *)a1)) + 528)), a2);
        sub_1412aec20(a1, ((struct s_1412aec20_1 *)(((char *)((void *)a1)) + 3344)), a2);
        sub_1412aec20(a1, ((struct s_1412aec20_1 *)(((char *)((void *)a1)) + 6160)), a2);
        sub_1412aec20(a1, ((struct s_1412aec20_1 *)(((char *)((void *)a1)) + 8976)), a2);
        v15 = (uint32_t)1 << ((uint8_t)a2 & 7);
        v16 = (uint64_t)a1 + (a2 >> 3) + 512;
        *(uint8_t *)v16 = *(uint8_t *)v16 | (uint8_t)v15;
        v17 = a1->f0x14_32;
        if (v17 == 0) {
            return v15;
        }
        v18 = (struct s_144da31b0_0 *)a1->f0x18_64;
        v19 = (uint64_t)v17 << 3;
        for (;;) {
            v20 = (struct s_1412ae880_33 *)sub_144da31b0(v18);
            if (v20 != NULL) {
                v21 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0) + v20->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1512);
                v22 = ((v21 >> 24) ^ a2) | (~v21 & 0xff0000);
                if (v22 != 0) {
                    v20 = (struct s_1412ae880_33 *)(uint64_t)v22;
                } else {
                    v20 = (struct s_1412ae880_33 *)sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(v18))), 1, 0x7585d45d);
                }
            }
            v18 = ((struct s_140837590_37 *)(((char *)((void *)v18)) + 8));
            v23 = v19 - 8;
            if (v19 == 8) break;
            v19 = v23;
        }
    } else {
        if (v2 != 0) {
            v24 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
            v25 = v24 - 48;
            v26 = 0;
            for (;;) {
                v27 = ((char *)(v1)) + v26;
                if (*(uint32_u *)v27 != a2) goto continue_1412ae8ce;
                if (*(uint32_u *)(((char *)(v27)) + 4) == -1) goto continue_1412ae8ce;
                if (v25 == v26) {
                    v1 = v27;
                    break;
                }
                v28 = v26 + 48;
                do {
                    v29 = ((char *)(v1)) + v28;
                    if (*(uint32_u *)v29 != a2 || *(uint32_u *)(((char *)(v29)) + 4) == -1) {
                        v30 = *(v256_u *)v29;
                        *(v256_u *)(((char *)(v27)) + 16) = *(v256_u *)(((char *)(v29)) + 16);
                        *(v256_u *)v27 = v30;
                        v27 = ((char *)(v27)) + 48;
                    }
                    v28 = v28 + 48;
                } while (v24 != v28);
                v1 = v27;
                break;
            continue_1412ae8ce:
                v26 = v26 + 48;
                if (v24 == v26) goto L_b6;
            }
        }
        if ((uint64_t)v1 != v3) {
            v31 = ((int64_t)(v3 - (uint64_t)v1) >> 4) * -6148914691236517205;
            v32 = (uint64_t)a1->f0x6c_32 * 48 + a1->f0x70_64;
            v33 = (((-(uint64_t)v31 << 1) - v31) << 4) + v32;
            v34 = (void *)(v33 < v3 ? v3 : v33);
            memmove(v1, v34, v32 - (uint64_t)v34);
            a1->f0x6c_32 = a1->f0x6c_32 - v31;
        }
    L_b6:
        sub_1412aec20(a1, ((struct s_1412aec20_1 *)(((char *)((void *)a1)) + 0x2e10)), a2);
        v35 = (uint32_t)1 << ((uint8_t)a2 & 7);
        v36 = ~(uint8_t)v35;
        v37 = (uint64_t)a1 + (a2 >> 3) + 512;
        *(uint8_t *)v37 = *(uint8_t *)v37 & v36;
        v38 = a1->f0x14_32;
        if (v38 == 0) {
            return ((uint64_t)v35 & 0xffffffffffffff00) | v36;
        }
        v39 = (struct s_144da31b0_0 *)a1->f0x18_64;
        v40 = (uint64_t)v38 << 3;
        for (;;) {
            v20 = (struct s_1412ae880_33 *)sub_144da31b0(v39);
            if (v20 != NULL) {
                v41 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0) + v20->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1512);
                v42 = v41 >> 24;
                v43 = (v42 != a2) | ((~v41 & 0xff0000) == 0);
                if (v43 != 0) {
                    v20 = (struct s_1412ae880_33 *)(((uint64_t)v42 & 0xffffffffffffff00) | v43);
                } else {
                    v20 = (struct s_1412ae880_33 *)sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(v39))), 1, 0x7585d45d);
                }
            }
            v39 = ((struct s_140837590_37 *)(((char *)((void *)v39)) + 8));
            v44 = v40 - 8;
            if (v40 == 8) break;
            v40 = v44;
        }
    }
    return (uint64_t)v20;
}

void sub_1412aec20(struct class_14662f420 *a1, struct s_1412aec20_1 *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_40[40];

    v1 = a1->f0x6c_32;
    if (v1 == a1->f0x68_32) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    a1->f0x6c_32 = v1 + 1;
    v3 = (uint64_t)v1 * 48 + (uint64_t)v2;
    if (v2 != NULL) {
        sub_144e72fd0(((struct s_14242bfd0_0 *)(v3 + 8)));
    }
    *(uint32_u *)(v3 + 4) = a2->f0xa28_32;
    *(uint32_u *)v3 = a3;
    if (a3 > 21) {
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        v4 = (uint64_t)sub_1404ed5b0;
        break;
    case 1:
        v4 = (uint64_t)sub_1420f7ac0;
        break;
    case 2:
        v4 = (uint64_t)sub_1420f7c50;
        break;
    case 3:
        v4 = (uint64_t)sub_140d46fc0;
        break;
    case 4:
        v4 = (uint64_t)sub_1420f7ce0;
        break;
    case 5:
        v4 = (uint64_t)sub_1420f80b0;
        break;
    case 6:
        v4 = (uint64_t)sub_141df3aa0;
        break;
    case 7:
        v4 = (uint64_t)sub_1420f8240;
        break;
    case 8:
        v4 = (uint64_t)sub_1420f82c0;
        break;
    case 9:
        v4 = (uint64_t)sub_140a2f140;
        break;
    case 10:
        v4 = (uint64_t)sub_1420f83d0;
        break;
    case 11:
        v4 = (uint64_t)sub_140324a60;
        break;
    case 12:
        v4 = (uint64_t)sub_1420f86a0;
        break;
    case 13:
        v4 = (uint64_t)sub_14559bed0;
        break;
    case 14:
        v4 = (uint64_t)sub_141c0d010;
        break;
    case 15:
        v4 = (uint64_t)sub_140638eb0;
        break;
    case 16:
        v4 = (uint64_t)sub_1420f8910;
        break;
    case 17:
        v4 = (uint64_t)sub_1420f8350;
        break;
    case 18:
        v4 = (uint64_t)sub_14154d830;
        break;
    case 19:
        v4 = (uint64_t)sub_1420f8a40;
        break;
    case 20:
        v4 = (uint64_t)sub_1420f8ac0;
        break;
    case 21:
        v4 = (uint64_t)sub_141e3cfc0;
        break;
    default:
        __unreachable();
    }
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_40)), v4, a2);
    *(v256_u *)(v3 + 8) = *(v256_u *)local_40;
    *(uint64_u *)(v3 + 40) = *(uint64_u *)&local_40[32];
    return;
}
