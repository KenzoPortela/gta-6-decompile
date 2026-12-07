#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140009590.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/task/ai_1407d21b0.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_140cef7e0.h"
#include "americas/src/sub_story/game/audio/audio_140d30dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9eca0.h"
#include "americas/src/sub_story/game/task/ai_140ed9aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429249b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144dbbf50(uint8_t a1)
{
    uint16_t v1, v33, v38, v43, v47, v55, v60, v65, v70, v77, v83, v87, v92, v97, v102, v107, v112, v117,
        v121, v125, v129, v134, v140, v147;
    uint64_t v2, v31, v32, v35, v36, v37, v40, v41, v42, v44, v45, v46, v48, v49, v50, v52, v54, v57,
        v58, v59, v61, v62, v63, v64, v66, v67, v73, v74, v75, v79, v80, v81, v84, v85, v86, v88, v89,
        v90, v93, v94, v95, v98, v99, v100, v103, v104, v105, v108, v109, v110, v113, v114, v115, v118,
        v119, v120, v122, v123, v124, v126, v127, v128, v130, v131, v132, v135, v136, v137, v138, v141,
        v142, v143, v144, v146, v149, v150;
    struct s_144dbbf50_35 *v3, *v30, *v148;
    struct s_144dbbf50_37 *v4;
    struct s_144dbbf50_65 *v5;
    struct s_144dbbf50_67 *v6;
    struct s_144dbbf50_68 *v7;
    struct s_144dbbf50_70 *v8;
    struct s_144dbbf50_71 *v9;
    struct s_144dbbf50_74 *v10;
    struct s_144dbbf50_75 *v11;
    struct s_144dbbf50_78 *v12;
    struct s_144dbbf50_79 *v13;
    struct s_144dbbf50_82 *v14, *v17, *v19, *v21;
    struct s_144dbbf50_83 *v15;
    struct s_144dbbf50_86 *v16;
    struct s_144dbbf50_89 *v18;
    struct s_144dbbf50_92 *v20;
    struct s_144dbbf50_93 *v22;
    struct s_144dbbf50_94 *v23;
    void *v24, *v26, *v133, *v139;
    struct s_144dbbf50_95 *v25;
    struct s_144dbbf50_96 *v27;
    struct s_144e6cf90_0 *v28;
    struct s_144dbbf50_97 *v29;
    struct s_144dbbf50_38 *v34;
    struct s_144dbbf50_39 *v39;
    int8_t v51;
    struct s_144dbbf50_44 *v53;
    struct s_144dbbf50_45 *v56;
    struct s_144dbbf50_46 *v68, *v69, *v72, *v76, *v78;
    bool v71;
    struct s_144dbbf50_47 *v82;
    struct s_144dbbf50_50 *v91;
    struct s_144dbbf50_51 *v96;
    struct s_144dbbf50_52 *v101;
    struct s_144dbbf50_53 *v106;
    struct s_144dbbf50_54 *v111;
    struct s_144dbbf50_55 *v116;
    struct s_144e6cf90_0 *v145;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147b9a27c;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = *(ptr_u *)(sub_144dbcd60(0) + 40);
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (v4 != NULL) {
            v5 = (struct s_144dbbf50_65 *)v4->f0x8_64;
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v4->f0x16_16;
                *(uint32_u *)local_38 = v4->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v5, local_38, 257);
            }
        }
        v6 = *(ptr_u *)(sub_144dbcd60(1) + 40);
        if (v6 != NULL) {
            v7 = (struct s_144dbbf50_68 *)v6->f0x8_64;
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v6->f0x16_16;
                *(uint32_u *)local_38 = v6->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v7, local_38, 257);
            }
        }
        v8 = *(ptr_u *)(sub_144dbcd60(2) + 40);
        if (v8 != NULL) {
            v9 = (struct s_144dbbf50_71 *)v8->f0x8_64;
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v8->f0x16_16;
                *(uint32_u *)local_38 = v8->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v9, local_38, 257);
            }
        }
        v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d020 + 8) + 40);
        if (v10 != NULL) {
            v11 = (struct s_144dbbf50_75 *)v10->f0x8_64;
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v10->f0x16_16;
                *(uint32_u *)local_38 = v10->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v11, local_38, 257);
            }
        }
        v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d0b0 + 8) + 40);
        if (v12 != NULL) {
            v13 = (struct s_144dbbf50_79 *)v12->f0x8_64;
            if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v12->f0x16_16;
                *(uint32_u *)local_38 = v12->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v13, local_38, 257);
            }
        }
        v14 = *(ptr_u *)(*(uint64_u *)&g_147b99660 + 8);
        v15 = *(ptr_u *)(*(uint64_u *)&g_147b99560 + 8);
        if (v14 != NULL) {
            if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v14, local_38, 257);
            }
        }
        if (v15 != NULL) {
            if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v15, local_38, 257);
            }
        }
        v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d030 + 8) + 40);
        if (v16 != NULL) {
            v17 = (struct s_144dbbf50_82 *)v16->f0x8_64;
            if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v16->f0x16_16;
                *(uint32_u *)local_38 = v16->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v17, local_38, 257);
            }
        }
        v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d0c0 + 8) + 40);
        if (v18 != NULL) {
            v19 = (struct s_144dbbf50_82 *)v18->f0x8_64;
            if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v18->f0x16_16;
                *(uint32_u *)local_38 = v18->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v19, local_38, 257);
            }
        }
        v20 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d150 + 8) + 40);
        if (v20 != NULL) {
            v21 = (struct s_144dbbf50_82 *)v20->f0x8_64;
            if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v20->f0x16_16;
                *(uint32_u *)local_38 = v20->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v21, local_38, 257);
            }
        }
        v22 = (struct s_144dbbf50_93 *)sub_14000a040(&g_14a6fc7e0, 0, 1);
        if (v22 != NULL) {
            if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v22, local_38, 257);
            }
        }
        v23 = (struct s_144dbbf50_94 *)sub_144dbcdb0();
        if (v23 != NULL) {
            if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v23, local_38, 259);
            }
        }
        v24 = *(ptr_u *)&g_14a9228d0;
        v25 = *(ptr_u *)(v24 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v24 + 8);
        if (v25 != NULL) {
            if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v25, local_38, 257);
            }
        }
        v26 = *(ptr_u *)&g_14a9228e0;
        v27 = *(ptr_u *)(v26 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v26 + 8);
        if (v27 != NULL) {
            if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v27, local_38, 257);
            }
        }
        v28 = *(ptr_u *)&g_147b9a2e0;
        v29 = *(ptr_u *)((void *)v28 + ((uint64_t)(uint32_t)sub_144e6cf90(v28) << 3));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (v29 != NULL) {
            if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v30 = *(ptr_u *)v2;
                v30->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v30, 0, v29, local_38, 263);
            }
        }
    } else {
        if (v1 != 0) {
            v31 = (uint32_t)v1 >> 2;
            v32 = (uint64_t)v3 + (v31 << 3) + 64;
            if (*(uint64_u *)v32 != (uint64_t)v4) {
                *(ptr_u *)v32 = v4;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
                sub_144d9dcb0(v3, v1, 0);
                *(uint16_u *)((void *)v3 + (v31 << 1) + 0x6200) = 0;
            }
        }
        v33 = *(uint16_u *)&g_147b9a27e;
        v34 = (struct s_144dbbf50_38 *)sub_144dbcd60(1);
        if (v33 != 0) {
            v35 = v34->f0x28_64;
            v36 = (uint32_t)v33 >> 2;
            v37 = (uint64_t)v3 + (v36 << 3) + 64;
            if (*(uint64_u *)v37 != v35) {
                *(uint64_u *)v37 = v35;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
                sub_144d9dcb0(v3, v33, 0);
                *(uint16_u *)((void *)v3 + (v36 << 1) + 0x6200) = 0;
            }
        }
        v38 = *(uint16_u *)&g_147b9a280;
        v39 = (struct s_144dbbf50_39 *)sub_144dbcd60(2);
        if (v38 != 0) {
            v40 = v39->f0x28_64;
            v41 = (uint32_t)v38 >> 2;
            v42 = (uint64_t)v3 + (v41 << 3) + 64;
            if (*(uint64_u *)v42 != v40) {
                *(uint64_u *)v42 = v40;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
                sub_144d9dcb0(v3, v38, 0);
                *(uint16_u *)((void *)v3 + (v41 << 1) + 0x6200) = 0;
            }
        }
        v43 = *(uint16_u *)&g_147b9a28c;
        if (v43 != 0) {
            v44 = (uint32_t)v43 >> 2;
            v45 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d020 + 8) + 40);
            v46 = (uint64_t)v3 + (v44 << 3) + 64;
            if (*(uint64_u *)v46 != v45) {
                *(uint64_u *)v46 = v45;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v43 & 3));
                sub_144d9dcb0(v3, v43, 0);
                *(uint16_u *)((void *)v3 + (v44 << 1) + 0x6200) = 0;
            }
        }
        v47 = *(uint16_u *)&g_147b9a28e;
        if (v47 != 0) {
            v48 = (uint32_t)v47 >> 2;
            v49 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d0b0 + 8) + 40);
            v50 = (uint64_t)v3 + (v48 << 3) + 64;
            if (*(uint64_u *)v50 != v49) {
                *(uint64_u *)v50 = v49;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v47 & 3));
                sub_144d9dcb0(v3, v47, 0);
                *(uint16_u *)((void *)v3 + (v48 << 1) + 0x6200) = 0;
            }
        }
        if ((uint8_t)sub_144dbcd50() == 0) {
            v51 = 0;
        } else {
            v51 = *(uint32_u *)&g_14a91d728;
        }
        v52 = sub_144dbcd50();
        v53 = *(ptr_u *)((uint8_t)v52 == 0 ? (uint64_t)&g_14a958670 : *(uint64_u *)&g_147b99660 + 8);
        v54 = sub_144dbcd50();
        v55 = *(uint16_u *)&g_147b9a284;
        v56 = *(ptr_u *)((uint8_t)v54 == 0 ? (uint64_t)&g_14a958670 : *(uint64_u *)&g_147b99560 + 8);
        if (v55 != 0) {
            v58 = (uint32_t)v55 >> 2;
            v57 = v53->f0x28_64;
            v59 = (uint64_t)v3 + (v58 << 3) + 64;
            if (*(uint64_u *)v59 != v57) {
                *(uint64_u *)v59 = v57;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v55 & 3));
                sub_144d9dcb0(v3, v55, 0);
                *(uint16_u *)((void *)v3 + (v58 << 1) + 0x6200) = 0;
            }
        }
        v60 = *(uint16_u *)&g_147b9a286;
        if (v60 != 0) {
            v62 = (uint32_t)v60 >> 2;
            v61 = v56->f0x28_64;
            v63 = (uint64_t)v3 + (v62 << 3) + 64;
            if (*(uint64_u *)v63 != v61) {
                *(uint64_u *)v63 = v61;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v60 & 3));
                sub_144d9dcb0(v3, v60, 0);
                *(uint16_u *)((void *)v3 + (v62 << 1) + 0x6200) = 0;
            }
        }
        v64 = sub_1400095a0(1);
        v65 = *(uint16_u *)&g_147b9a288;
        if (v65 != 0) {
            v66 = (uint32_t)v65 >> 2;
            v67 = (uint64_t)v3 + (v66 << 3) + 64;
            if (*(uint64_u *)v67 != v64) {
                *(uint64_u *)v67 = v64;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v65 & 3));
                sub_144d9dcb0(v3, v65, 0);
                *(uint16_u *)((void *)v3 + (v66 << 1) + 0x6200) = 0;
            }
        }
        v68 = (struct s_144dbbf50_46 *)sub_14000a040(&g_14a6fc7e0, 0, 1);
        v69 = *(ptr_u *)&g_14a958670;
        v70 = *(uint16_u *)&g_147b9a28a;
        v71 = (v51 & 4) == 0;
        v72 = v71 ? v69 : v68;
        if (v70 != 0) {
            v73 = v72->f0x28_64;
            v74 = (uint32_t)v70 >> 2;
            v75 = (uint64_t)v3 + (v74 << 3) + 64;
            if (*(uint64_u *)v75 != v73) {
                *(uint64_u *)v75 = v73;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v70 & 3));
                sub_144d9dcb0(v3, v70, 0);
                *(uint16_u *)((void *)v3 + (v74 << 1) + 0x6200) = 0;
                v69 = *(ptr_u *)&g_14a958670;
            }
        }
        v76 = (struct s_144dbbf50_46 *)sub_140009590();
        v77 = *(uint16_u *)&g_147b9a29a;
        v78 = v71 ? v69 : v76;
        if (v77 != 0) {
            v79 = v78->f0x28_64;
            v80 = (uint32_t)v77 >> 2;
            v81 = (uint64_t)v3 + (v80 << 3) + 64;
            if (*(uint64_u *)v81 != v79) {
                *(uint64_u *)v81 = v79;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v77 & 3));
                sub_144d9dcb0(v3, v77, 0);
                *(uint16_u *)((void *)v3 + (v80 << 1) + 0x6200) = 0;
            }
        }
        v82 = (struct s_144dbbf50_47 *)sub_144dbcdb0();
        v83 = *(uint16_u *)&g_147b9a2d0;
        if (v83 != 0) {
            v84 = v82->f0x28_64;
            v85 = (uint32_t)v83 >> 2;
            v86 = (uint64_t)v3 + (v85 << 3) + 64;
            if (*(uint64_u *)v86 != v84) {
                *(uint64_u *)v86 = v84;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v83 & 3));
                sub_144d9dcb0(v3, v83, 0);
                *(uint16_u *)((void *)v3 + (v85 << 1) + 0x6200) = 0;
            }
        }
        v87 = *(uint16_u *)&g_147b9a282;
        if (v87 != 0) {
            v88 = (uint32_t)v87 >> 2;
            v89 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d418 + 8) + 40);
            v90 = (uint64_t)v3 + (v88 << 3) + 64;
            if (*(uint64_u *)v90 != v89) {
                *(uint64_u *)v90 = v89;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v87 & 3));
                sub_144d9dcb0(v3, v87, 0);
                *(uint16_u *)((void *)v3 + (v88 << 1) + 0x6200) = 0;
            }
        }
        v91 = (struct s_144dbbf50_50 *)sub_144dbcda0();
        v92 = *(uint16_u *)&g_147b9a29c;
        if (v92 != 0) {
            v93 = v91->f0x28_64;
            v94 = (uint32_t)v92 >> 2;
            v95 = (uint64_t)v3 + (v94 << 3) + 64;
            if (*(uint64_u *)v95 != v93) {
                *(uint64_u *)v95 = v93;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v92 & 3));
                sub_144d9dcb0(v3, v92, 0);
                *(uint16_u *)((void *)v3 + (v94 << 1) + 0x6200) = 0;
            }
        }
        v96 = (struct s_144dbbf50_51 *)sub_144dbcd80(0);
        v97 = *(uint16_u *)&g_147b9a290;
        if (v97 != 0) {
            v98 = v96->f0x28_64;
            v99 = (uint32_t)v97 >> 2;
            v100 = (uint64_t)v3 + (v99 << 3) + 64;
            if (*(uint64_u *)v100 != v98) {
                *(uint64_u *)v100 = v98;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v97 & 3));
                sub_144d9dcb0(v3, v97, 0);
                *(uint16_u *)((void *)v3 + (v99 << 1) + 0x6200) = 0;
            }
        }
        v101 = (struct s_144dbbf50_52 *)sub_144dbcd80(1);
        v102 = *(uint16_u *)&g_147b9a292;
        if (v102 != 0) {
            v103 = v101->f0x28_64;
            v104 = (uint32_t)v102 >> 2;
            v105 = (uint64_t)v3 + (v104 << 3) + 64;
            if (*(uint64_u *)v105 != v103) {
                *(uint64_u *)v105 = v103;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v102 & 3));
                sub_144d9dcb0(v3, v102, 0);
                *(uint16_u *)((void *)v3 + (v104 << 1) + 0x6200) = 0;
            }
        }
        v106 = (struct s_144dbbf50_53 *)sub_144dbcd80(2);
        v107 = *(uint16_u *)&g_147b9a294;
        if (v107 != 0) {
            v108 = v106->f0x28_64;
            v109 = (uint32_t)v107 >> 2;
            v110 = (uint64_t)v3 + (v109 << 3) + 64;
            if (*(uint64_u *)v110 != v108) {
                *(uint64_u *)v110 = v108;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v107 & 3));
                sub_144d9dcb0(v3, v107, 0);
                *(uint16_u *)((void *)v3 + (v109 << 1) + 0x6200) = 0;
            }
        }
        if (__builtin_expect(!!((v51 & 2) != 0), 0)) {
            v111 = (struct s_144dbbf50_54 *)sub_144dbcde0(1);
        } else {
            v111 = *(ptr_u *)&g_14a958670;
        }
        v112 = *(uint16_u *)&g_147b9a296;
        if (v112 != 0) {
            v113 = v111->f0x28_64;
            v114 = (uint32_t)v112 >> 2;
            v115 = (uint64_t)v3 + (v114 << 3) + 64;
            if (*(uint64_u *)v115 != v113) {
                *(uint64_u *)v115 = v113;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v112 & 3));
                sub_144d9dcb0(v3, v112, 0);
                *(uint16_u *)((void *)v3 + (v114 << 1) + 0x6200) = 0;
            }
        }
        if ((v51 & 1) != 0) {
            v116 = (struct s_144dbbf50_55 *)sub_144dbcde0(0);
        } else {
            v116 = *(ptr_u *)&g_14a958670;
        }
        v117 = *(uint16_u *)&g_147b9a298;
        if (v117 != 0) {
            v118 = v116->f0x28_64;
            v119 = (uint32_t)v117 >> 2;
            v120 = (uint64_t)v3 + (v119 << 3) + 64;
            if (*(uint64_u *)v120 != v118) {
                *(uint64_u *)v120 = v118;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v117 & 3));
                sub_144d9dcb0(v3, v117, 0);
                *(uint16_u *)((void *)v3 + (v119 << 1) + 0x6200) = 0;
            }
        }
        v121 = *(uint16_u *)&g_147b9a2a2;
        if (v121 != 0) {
            v122 = (uint32_t)v121 >> 2;
            v123 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d030 + 8) + 40);
            v124 = (uint64_t)v3 + (v122 << 3) + 64;
            if (*(uint64_u *)v124 != v123) {
                *(uint64_u *)v124 = v123;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v121 & 3));
                sub_144d9dcb0(v3, v121, 0);
                *(uint16_u *)((void *)v3 + (v122 << 1) + 0x6200) = 0;
            }
        }
        v125 = *(uint16_u *)&g_147b9a2a4;
        if (v125 != 0) {
            v126 = (uint32_t)v125 >> 2;
            v127 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d0c0 + 8) + 40);
            v128 = (uint64_t)v3 + (v126 << 3) + 64;
            if (*(uint64_u *)v128 != v127) {
                *(uint64_u *)v128 = v127;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v125 & 3));
                sub_144d9dcb0(v3, v125, 0);
                *(uint16_u *)((void *)v3 + (v126 << 1) + 0x6200) = 0;
            }
        }
        v129 = *(uint16_u *)&g_147b9a2a6;
        if (v129 != 0) {
            v130 = (uint32_t)v129 >> 2;
            v131 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d150 + 8) + 40);
            v132 = (uint64_t)v3 + (v130 << 3) + 64;
            if (*(uint64_u *)v132 != v131) {
                *(uint64_u *)v132 = v131;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v129 & 3));
                sub_144d9dcb0(v3, v129, 0);
                *(uint16_u *)((void *)v3 + (v130 << 1) + 0x6200) = 0;
            }
        }
        v133 = *(ptr_u *)&g_14a9228d0;
        v134 = *(uint16_u *)&g_147b9a29e;
        v135 = v133 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v133 + 8;
        if (v134 != 0) {
            v136 = (uint32_t)v134 >> 2;
            v137 = *(uint64_u *)(*(uint64_u *)v135 + 40);
            v138 = (uint64_t)v3 + (v136 << 3) + 64;
            if (*(uint64_u *)v138 != v137) {
                *(uint64_u *)v138 = v137;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v134 & 3));
                sub_144d9dcb0(v3, v134, 0);
                *(uint16_u *)((void *)v3 + (v136 << 1) + 0x6200) = 0;
            }
        }
        v139 = *(ptr_u *)&g_14a9228e0;
        v140 = *(uint16_u *)&g_147b9a2a0;
        v141 = v139 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v139 + 8;
        if (v140 != 0) {
            v142 = (uint32_t)v140 >> 2;
            v143 = *(uint64_u *)(*(uint64_u *)v141 + 40);
            v144 = (uint64_t)v3 + (v142 << 3) + 64;
            if (*(uint64_u *)v144 != v143) {
                *(uint64_u *)v144 = v143;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v140 & 3));
                sub_144d9dcb0(v3, v140, 0);
                *(uint16_u *)((void *)v3 + (v142 << 1) + 0x6200) = 0;
            }
        }
        v145 = *(ptr_u *)&g_147b9a2e0;
        v146 = *(uint64_u *)((void *)v145 + ((uint64_t)(uint32_t)sub_144e6cf90(v145) << 3));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v147 = *(uint16_u *)&g_147b9a2d4;
        if (v147 != 0) {
            v148 = *(ptr_u *)v2;
            v149 = (uint32_t)v147 >> 2;
            v150 = (uint64_t)v148 + (v149 << 3) + 0x5540;
            if (*(uint64_u *)v150 != v146) {
                *(uint64_u *)v150 = v146;
                v148->f0x20_64 = v148->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v147 & 3));
                sub_144da8e20(v148, v147, 0);
                *(uint16_u *)((void *)v148 + (v149 << 1) + 0x70c0) = 0;
            }
        }
    }
    return;
}

int8_t sub_144dbcd50(void)
{
    return *(uint8_t *)&g_1476aaab6 & *(uint8_t *)&g_1476aaab4;
}

void *sub_144dbcd60(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)(g_1476b4390 + ((uint64_t)a1 << 3)) + 8);
}

void *sub_144dbcd80(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)(g_1476b4400 + ((uint64_t)a1 << 3)) + 8);
}

void *sub_144dbcda0(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_1476b4448 + 8);
}

void *sub_144dbcdb0(void)
{
    return *(ptr_u *)(*(uint8_t *)&g_1476b4592 != 0 ? *(uint64_u *)&g_1476b4508 + 8 : (uint64_t)&g_14a958670);
}

void *sub_144dbcde0(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)(g_1476b4470 + ((uint64_t)a1 << 3)) + 8);
}
