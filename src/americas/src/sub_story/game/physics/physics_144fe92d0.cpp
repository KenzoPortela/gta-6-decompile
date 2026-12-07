#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fe92d0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_140134cd0.h"
#include "americas/src/sub_story/game/physics/physics_140134d70.h"
#include "americas/src/sub_story/game/stats/stats_140134da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401356b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/audio/audio_144e7d570.h"
#include "americas/src/sub_story/game/audio/audio_145098250.h"
#include "americas/src/sub_story/game/audio/audio_145098300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f490.h"

uint64_t sub_144fe92d0(void *a1, struct s_144fe92d0_1 *a2)
{
    struct s_144fe92d0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v60, v61, v62, v65, v66, v67, v69,
        v70, v71, v72, v73, v74, v76, v77, v78, v80, v81, v82, v83, v84;
    struct s_144e6cf90_0 *v8;
    struct s_144fe92d0_34 *v15;
    struct s_144fe92d0_37 *v19;
    struct s_144fe92d0_38 *v39;
    struct s_144fe92d0_39 *v43;
    struct s_144fe92d0_41 *v55;
    struct s_144fe92d0_43 *v59;
    uint32_t v63;
    struct s_144fe92d0_44 *v64;
    struct s_144fe92d0_45 *v68;
    struct s_144fe92d0_47 *v75;
    struct s_144fe92d0_49 *v79;
    uint8_t local_30[6];

    sub_140134da0(a2);
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_140134e10(a2);
    sub_1401356b0(((struct s_1401356b0_0 *)(((char *)(a1)) + 96)), a2, __noarg, __noarg);
    v1 = (struct s_144fe92d0_32 *)sub_144e6b150();
    if (v1 == NULL) {
        v1 = (struct s_144fe92d0_32 *)sub_14578f490();
    }
    v2 = v1->f0x8_64;
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    if (v3 == 0) {
        *(uint16_u *)&local_30[4] = v1->f0x1c_16;
        *(uint32_u *)local_30 = v1->f0x18_32;
        ((fn_t)v4)(v2, local_30, 1, 1);
    } else {
        *(uint16_u *)&local_30[4] = v1->f0x1c_16;
        ((fn_t)v4)(v3, v2, local_30, 1, 1, v1->f0x18_32);
    }
    v5 = *(uint64_u *)&g_148fdc540;
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    if (v6 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v7)(v5, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v7)(v6, v5, local_30, 1, 1);
    }
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148fdc530));
    v9 = sub_144e6cf90(v8);
    v10 = a2->f0x0_64;
    v11 = a2->f0x8_64;
    v12 = *(uint64_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v9 << 3));
    if (v10 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v11)(v12, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v11)(v10, v12, local_30, 1, 1);
    }
    v13 = a2->f0x0_64;
    v14 = a2->f0x8_64;
    v15 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)&g_148fdc538 + 40)));
    v16 = v15->f0x8_64;
    if (v13 == 0) {
        *(uint16_u *)&local_30[4] = v15->f0x16_16;
        *(uint32_u *)local_30 = v15->f0x12_32;
        ((fn_t)v14)(v16, local_30, 1, 1);
    } else {
        *(uint16_u *)&local_30[4] = v15->f0x16_16;
        ((fn_t)v14)(v13, v16, local_30, 1, 1, v15->f0x12_32);
    }
    v17 = a2->f0x0_64;
    v18 = a2->f0x8_64;
    v19 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc548 + 8) + 40)));
    v20 = v19->f0x8_64;
    if (v17 == 0) {
        *(uint16_u *)&local_30[4] = v19->f0x16_16;
        *(uint32_u *)local_30 = v19->f0x12_32;
        ((fn_t)v18)(v20, local_30, 1, 1);
    } else {
        *(uint16_u *)&local_30[4] = v19->f0x16_16;
        ((fn_t)v18)(v17, v20, local_30, 1, 1, v19->f0x12_32);
    }
    v21 = ((uint64_t)(sub_1450cc3e0(0)));
    v22 = a2->f0x0_64;
    v23 = a2->f0x8_64;
    if (v22 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v23)(v21, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v23)(v22, v21, local_30, 1, 1);
    }
    v24 = sub_140134d70();
    v25 = a2->f0x0_64;
    v26 = a2->f0x8_64;
    if (v25 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v26)(v24, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v26)(v25, v24, local_30, 1, 1);
    }
    if ((uint8_t)sub_140134d00() != 0) {
        v27 = sub_140134cd0();
        if (v27 != 0) {
            v28 = a2->f0x0_64;
            v29 = a2->f0x8_64;
            if (v28 == 0) {
                *(uint32_u *)local_30 = 0xffffffff;
                *(uint16_u *)&local_30[4] = 0xffff;
                ((fn_t)v29)(v27, local_30, 1, 1);
            } else {
                *(uint32_u *)local_30 = 0xffffffff;
                *(uint16_u *)&local_30[4] = 0xffff;
                ((fn_t)v29)(v28, v27, local_30, 1, 1);
            }
        }
        v30 = sub_140134ce0();
        if (v30 != 0) {
            v31 = a2->f0x0_64;
            v32 = a2->f0x8_64;
            if (v31 == 0) {
                *(uint32_u *)local_30 = 0xffffffff;
                *(uint16_u *)&local_30[4] = 0xffff;
                ((fn_t)v32)(v30, local_30, 1, 1);
            } else {
                *(uint32_u *)local_30 = 0xffffffff;
                *(uint16_u *)&local_30[4] = 0xffff;
                ((fn_t)v32)(v31, v30, local_30, 1, 1);
            }
        }
        v33 = sub_140134cf0();
        if (v33 != 0) {
            v34 = a2->f0x0_64;
            v35 = a2->f0x8_64;
            if (v34 == 0) {
                *(uint32_u *)local_30 = 0xffffffff;
                *(uint16_u *)&local_30[4] = 0xffff;
                ((fn_t)v35)(v33, local_30, 7, 1);
            } else {
                *(uint32_u *)local_30 = 0xffffffff;
                *(uint16_u *)&local_30[4] = 0xffff;
                ((fn_t)v35)(v34, v33, local_30, 7, 1);
            }
        }
    }
    v36 = *(uint64_u *)&g_148fcfa98;
    v37 = a2->f0x0_64;
    v38 = a2->f0x8_64;
    if (v37 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v38)(v36, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v38)(v37, v36, local_30, 1, 1);
    }
    v39 = (struct s_144fe92d0_38 *)sub_1450cc790();
    v40 = v39->f0x8_64;
    v41 = a2->f0x0_64;
    v42 = a2->f0x8_64;
    if (v41 == 0) {
        *(uint16_u *)&local_30[4] = v39->f0x16_16;
        *(uint32_u *)local_30 = v39->f0x12_32;
        ((fn_t)v42)(v40, local_30, 1, 1);
    } else {
        *(uint16_u *)&local_30[4] = v39->f0x16_16;
        ((fn_t)v42)(v41, v40, local_30, 1, 1, v39->f0x12_32);
    }
    v43 = (struct s_144fe92d0_39 *)sub_1450cc7c0();
    v44 = v43->f0x8_64;
    v45 = a2->f0x0_64;
    v46 = a2->f0x8_64;
    if (v45 == 0) {
        *(uint16_u *)&local_30[4] = v43->f0x16_16;
        *(uint32_u *)local_30 = v43->f0x12_32;
        ((fn_t)v46)(v44, local_30, 1, 1);
    } else {
        *(uint16_u *)&local_30[4] = v43->f0x16_16;
        ((fn_t)v46)(v45, v44, local_30, 1, 1, v43->f0x12_32);
    }
    v47 = ((uint64_t)(sub_1450cc950()));
    v48 = a2->f0x0_64;
    v49 = a2->f0x8_64;
    if (v48 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v49)(v47, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v49)(v48, v47, local_30, 1, 1);
    }
    v50 = a2->f0x0_64;
    v51 = a2->f0x8_64;
    if (v50 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v51)(&g_148492dd0, local_30, 7, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v51)(v50, &g_148492dd0, local_30, 7, 1);
    }
    v52 = *(uint64_u *)(((char *)(sub_145098300())) + 8);
    v53 = a2->f0x0_64;
    v54 = a2->f0x8_64;
    if (v53 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v54)(v52, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v54)(v53, v52, local_30, 1, 1);
    }
    v55 = (struct s_144fe92d0_41 *)sub_145098250();
    v56 = v55->f0x8_64;
    v57 = a2->f0x0_64;
    v58 = a2->f0x8_64;
    if (v57 == 0) {
        *(uint16_u *)&local_30[4] = v55->f0x1c_16;
        *(uint32_u *)local_30 = v55->f0x18_32;
        ((fn_t)v58)(v56, local_30, 1, 1);
    } else {
        *(uint16_u *)&local_30[4] = v55->f0x1c_16;
        ((fn_t)v58)(v57, v56, local_30, 1, 1, v55->f0x18_32);
    }
    v59 = ((struct s_140035f60_2 *)(*(ptr_u *)(((char *)(sub_1450ccad0())) + 40)));
    v60 = a2->f0x0_64;
    v61 = a2->f0x8_64;
    v62 = v59->f0x8_64;
    if (v60 == 0) {
        *(uint16_u *)&local_30[4] = v59->f0x16_16;
        *(uint32_u *)local_30 = v59->f0x12_32;
        ((fn_t)v61)(v62, local_30, 1, 1);
    } else {
        *(uint16_u *)&local_30[4] = v59->f0x16_16;
        ((fn_t)v61)(v60, v62, local_30, 1, 1, v59->f0x12_32);
    }
    v63 = 0;
    do {
        v64 = (struct s_144fe92d0_44 *)sub_144e7d570(v63);
        if (v64->f0x8_16 == 0) goto continue_b47;
        v65 = 0;
        do {
            v66 = a2->f0x0_64;
            v67 = a2->f0x8_64;
            v68 = ((struct s_1400360a0_35 *)(*(ptr_u *)(v64->f0x0_64 + (v65 << 3))));
            v69 = v68->f0x8_64;
            if (v66 == 0) {
                *(uint16_u *)&local_30[4] = v68->f0x1c_16;
                *(uint32_u *)local_30 = v68->f0x18_32;
                ((fn_t)v67)(v69, local_30, 1, 1);
            } else {
                *(uint16_u *)&local_30[4] = v68->f0x1c_16;
                ((fn_t)v67)(v66, v69, local_30, 1, 1, v68->f0x18_32);
            }
            v65 = v65 + 1;
        } while (v65 < v64->f0x8_16);
    continue_b47:
        v63 = v63 + 1;
    } while (v63 != 12);
    v70 = *(uint64_u *)&g_148fdc528;
    v71 = a2->f0x0_64;
    v72 = a2->f0x8_64;
    if (v71 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v72)(v70, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v72)(v71, v70, local_30, 1, 1);
    }
    v73 = a2->f0x0_64;
    v74 = a2->f0x8_64;
    v75 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)&g_148d422b8 + 40)));
    v76 = v75->f0x8_64;
    if (v73 == 0) {
        *(uint16_u *)&local_30[4] = v75->f0x16_16;
        *(uint32_u *)local_30 = v75->f0x12_32;
        ((fn_t)v74)(v76, local_30, 1, 1);
    } else {
        *(uint16_u *)&local_30[4] = v75->f0x16_16;
        ((fn_t)v74)(v73, v76, local_30, 1, 1, v75->f0x12_32);
    }
    v77 = a2->f0x0_64;
    v78 = a2->f0x8_64;
    v79 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)&g_148d422d8 + 40)));
    v80 = v79->f0x8_64;
    if (v77 == 0) {
        *(uint16_u *)&local_30[4] = v79->f0x16_16;
        *(uint32_u *)local_30 = v79->f0x12_32;
        ((fn_t)v78)(v80, local_30, 1, 1);
    } else {
        *(uint16_u *)&local_30[4] = v79->f0x16_16;
        ((fn_t)v78)(v77, v80, local_30, 1, 1, v79->f0x12_32);
    }
    v81 = ((uint64_t)(sub_1450cc3e0(1)));
    v82 = a2->f0x0_64;
    v83 = a2->f0x8_64;
    if (v82 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v84 = ((fn_t)v83)(v81, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v84 = ((fn_t)v83)(v82, v81, local_30, 1, 1);
    }
    return v84;
}
