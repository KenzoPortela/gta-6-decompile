#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14004c8a0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/audio/audio_140a333a0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3ff0.h"
#include "americas/src/sub_story/game/system/system_141e86440.h"
#include "americas/src/sub_story/game/system/system_141f79170.h"
#include "americas/src/sub_story/game/system/system_141f794a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf10.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e6d0a0.h"
#include "americas/src/sub_story/game/audio/audio_144e73f50.h"
#include "americas/src/sub_story/game/system/system_144fd70c0.h"
#include "americas/src/sub_story/game/system/system_1451fb620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6400.h"
#include "americas/src/sub_story/game/camera/camera_1456d09c0.h"
#include "americas/src/sub_story/game/system/system_145eb2be0.h"

void sub_144e6c270(struct s_144e6c270_0 *a1, struct s_144e6c270_1 *a2, struct s_144e6c270_2 *a3, struct s_144e6c270_3 *a4)
{
    struct s_144e6c270_33 *v1;
    uint16_t v2, v12, v22, v30, v41, v52, v65, v75, v90, v99, v108;
    uint64_t v3, v4, v6, v7, v9, v10, v11, v13, v15, v17, v18, v21, v23, v25, v26, v28, v29, v32, v34,
        v35, v36, v38, v39, v40, v43, v45, v46, v47, v49, v50, v51, v54, v56, v57, v58, v60, v61, v62,
        v63, v66, v67, v69, v70, v71, v73, v74, v76, v79, v80, v82, v83, v84, v86, v87, v88, v91, v92,
        v94, v95, v97, v98, v100, v101, v103, v104, v106, v107, v109, v110, v112, v113, v115, v116;
    struct s_144e6c270_34 *v5, *v8, *v14, *v16, *v24, *v27, *v33, *v37, *v44, *v48, *v55, *v59, *v68,
        *v72, *v81, *v85, *v93, *v96, *v102, *v105, *v111, *v114;
    uint32_t v19, v78;
    struct s_144e6ce20_1 *v20;
    struct s_144e6c270_36 *v31;
    struct s_144e6c270_37 *v42;
    struct s_144e6c270_38 *v53;
    struct s_144e6c270_40 *v64;
    struct s_144e6c270_42 *v77;
    uint8_t v89;
    uint8_t local_58[24];

    v1 = (struct s_144e6c270_33 *)a2->f0x90_64;
    v2 = a4->f0x0_16;
    if (v2 != 0) {
        v3 = v1->f0x390_64;
        v4 = *(uint64_u *)(a1->f0x0_64 + 152);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_141f794a0), 0)) {
            if (v4 != (uint64_t)sub_1454b6400) {
                ((fn_t)v4)(a1, v2, v3);
            } else {
                v5 = (struct s_144e6c270_34 *)a1->f0x8_64;
                v6 = (uint32_t)v2 >> 2;
                v7 = (uint64_t)v5 + (v6 << 3) + 0x5540;
                if (*(uint64_u *)v7 != v3) {
                    *(uint64_u *)v7 = v3;
                    v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v2 & 3));
                    sub_144da8e20(v5, v2, 0);
                    *(uint16_u *)((void *)v5 + (v6 << 1) + 0x70c0) = 0;
                }
            }
        } else {
            v8 = (struct s_144e6c270_34 *)a1->f0x8_64;
            v9 = (uint32_t)v2 >> 2;
            v10 = (uint64_t)v8 + (v9 << 3) + 0x5540;
            if (__builtin_expect(!!(*(uint64_u *)v10 != v3), 0)) {
                *(uint64_u *)v10 = v3;
                v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v2 & 3));
                sub_144e6cda0(v8, v2, 0);
                *(uint16_u *)((void *)v8 + (v9 << 1) + 0x70c0) = 0;
            }
        }
    }
    v11 = *(uint64_u *)((void *)a2 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 736);
    if (v11 != 0) {
        v12 = a4->f0x2_16;
        if (v12 != 0) {
            v13 = *(uint64_u *)(a1->f0x0_64 + 192);
            if (__builtin_expect(!!(v13 != (uint64_t)sub_145eb2be0), 0)) {
                if (v13 != (uint64_t)sub_141f79170) {
                    ((fn_t)v13)(a1, v12, v11, 736);
                } else {
                    v14 = (struct s_144e6c270_34 *)a1->f0x8_64;
                    v15 = (uint32_t)v12 >> 2;
                    sub_144da8e30(v14, v12, v11, 736);
                    sub_144da8e20(v14, v12, 0);
                    *(uint16_u *)((void *)v14 + (v15 << 1) + 0x70c0) = 0;
                }
            } else {
                v16 = (struct s_144e6c270_34 *)a1->f0x8_64;
                v17 = (uint32_t)v12 >> 2;
                sub_144e6cdc0(v16, v12, v11, 736);
                sub_144e6cda0(v16, v12, 0);
                *(uint16_u *)((void *)v16 + (v17 << 1) + 0x70c0) = 0;
            }
        }
    }
    if (a4->f0x4_16 != 0) {
        v18 = v1->f0x180_64;
        v19 = (uint32_t)v18 & 0x38000000;
        if (popcnt32(v19) != 1) {
            v20 = NULL;
        } else {
            v20 = *(ptr_u *)(v1->f0x188_64 + (popcnt64(((uint64_t)v19 - 1) & v18) << 3));
        }
        v21 = sub_144e6ce20(*(uint8_t *)(a2->f0x90_64 + 1041), v20);
        v22 = a4->f0x4_16;
        v23 = *(uint64_u *)(a1->f0x0_64 + 152);
        if (__builtin_expect(!!(v23 != (uint64_t)sub_141f794a0), 0)) {
            if (v23 != (uint64_t)sub_1454b6400) {
                ((fn_t)v23)(a1, v22, v21);
            } else if (v22 != 0) {
                v24 = (struct s_144e6c270_34 *)a1->f0x8_64;
                v25 = (uint32_t)v22 >> 2;
                v26 = (uint64_t)v24 + (v25 << 3) + 0x5540;
                if (*(uint64_u *)v26 != v21) {
                    *(uint64_u *)v26 = v21;
                    v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v22 & 3));
                    sub_144da8e20(v24, v22, 0);
                    *(uint16_u *)((void *)v24 + (v25 << 1) + 0x70c0) = 0;
                }
            }
        } else if (v22 != 0) {
            v27 = (struct s_144e6c270_34 *)a1->f0x8_64;
            v28 = (uint32_t)v22 >> 2;
            v29 = (uint64_t)v27 + (v28 << 3) + 0x5540;
            if (__builtin_expect(!!(*(uint64_u *)v29 != v21), 0)) {
                *(uint64_u *)v29 = v21;
                v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v22 & 3));
                sub_144e6cda0(v27, v22, 0);
                *(uint16_u *)((void *)v27 + (v28 << 1) + 0x70c0) = 0;
            }
        }
    }
    v30 = a3->f0x6_16;
    if (v30 != 0) {
        v31 = (struct s_144e6c270_36 *)v1->f0x388_64;
        v32 = *(uint64_u *)(a1->f0x0_64 + 320);
        if (__builtin_expect(!!(v32 != (uint64_t)sub_1451fb620), 0)) {
            if (v32 != (uint64_t)sub_140a333a0) {
                ((fn_t)v32)(a1, v30, v31);
            } else {
                v33 = (struct s_144e6c270_34 *)a1->f0x8_64;
                if (__builtin_expect(!!(v31 == NULL), 0)) {
                    v34 = 0;
                } else {
                    v34 = v31->f0x28_64;
                }
                v35 = (uint32_t)v30 >> 2;
                v36 = (uint64_t)v33 + (v35 << 3) + 64;
                if (*(uint64_u *)v36 != v34) {
                    *(uint64_u *)v36 = v34;
                    v33->f0x20_64 = v33->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
                    sub_144d9dcb0(v33, v30, 0);
                    *(uint16_u *)((void *)v33 + (v35 << 1) + 0x6200) = 0;
                }
            }
        } else {
            v37 = (struct s_144e6c270_34 *)a1->f0x8_64;
            if (__builtin_expect(!!(v31 == NULL), 0)) {
                v38 = 0;
            } else {
                v38 = v31->f0x28_64;
            }
            v39 = (uint32_t)v30 >> 2;
            v40 = (uint64_t)v37 + (v39 << 3) + 64;
            if (*(uint64_u *)v40 != v38) {
                *(uint64_u *)v40 = v38;
                v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
                sub_144e2f870(v37, v30, 0);
                *(uint16_u *)((void *)v37 + (v39 << 1) + 0x6200) = 0;
            }
        }
    }
    v41 = a3->f0x8_16;
    if (v41 != 0) {
        v42 = (struct s_144e6c270_37 *)sub_144e6ce90(v1);
        v43 = *(uint64_u *)(a1->f0x0_64 + 200);
        if (v43 != (uint64_t)sub_144fd70c0) {
            if (__builtin_expect(!!(v43 != (uint64_t)sub_1456d09c0), 0)) {
                ((fn_t)v43)(a1, v41, v42);
            } else {
                v44 = (struct s_144e6c270_34 *)a1->f0x8_64;
                if (v42 == NULL) {
                    v45 = 0;
                } else {
                    v45 = v42->f0x28_64;
                }
                v46 = (uint32_t)v41 >> 2;
                v47 = (uint64_t)v44 + (v46 << 3) + 64;
                if (__builtin_expect(!!(*(uint64_u *)v47 != v45), 0)) {
                    *(uint64_u *)v47 = v45;
                    v44->f0x20_64 = v44->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
                    sub_144d9dcb0(v44, v41, 0);
                    *(uint16_u *)((void *)v44 + (v46 << 1) + 0x6200) = 0;
                }
            }
        } else {
            v48 = (struct s_144e6c270_34 *)a1->f0x8_64;
            if (__builtin_expect(!!(v42 == NULL), 0)) {
                v49 = 0;
            } else {
                v49 = v42->f0x28_64;
            }
            v50 = (uint32_t)v41 >> 2;
            v51 = (uint64_t)v48 + (v50 << 3) + 64;
            if (*(uint64_u *)v51 != v49) {
                *(uint64_u *)v51 = v49;
                v48->f0x20_64 = v48->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
                sub_144e2f870(v48, v41, 0);
                *(uint16_u *)((void *)v48 + (v50 << 1) + 0x6200) = 0;
            }
        }
    }
    v52 = a3->f0xa_16;
    if (v52 != 0) {
        v53 = *(ptr_u *)&g_14a92c430;
        v54 = *(uint64_u *)(a1->f0x0_64 + 200);
        if (__builtin_expect(!!(v54 != (uint64_t)sub_144fd70c0), 0)) {
            if (v54 != (uint64_t)sub_1456d09c0) {
                ((fn_t)v54)(a1, v52, v53);
            } else {
                v55 = (struct s_144e6c270_34 *)a1->f0x8_64;
                if (__builtin_expect(!!(v53 == NULL), 0)) {
                    v56 = 0;
                } else {
                    v56 = v53->f0x28_64;
                }
                v57 = (uint32_t)v52 >> 2;
                v58 = (uint64_t)v55 + (v57 << 3) + 64;
                if (*(uint64_u *)v58 != v56) {
                    *(uint64_u *)v58 = v56;
                    v55->f0x20_64 = v55->f0x20_64 | ((uint64_t)1 << ((uint8_t)v52 & 3));
                    sub_144d9dcb0(v55, v52, 0);
                    *(uint16_u *)((void *)v55 + (v57 << 1) + 0x6200) = 0;
                }
            }
        } else {
            v59 = (struct s_144e6c270_34 *)a1->f0x8_64;
            if (v53 == NULL) {
                v60 = 0;
            } else {
                v60 = v53->f0x28_64;
            }
            v61 = (uint32_t)v52 >> 2;
            v62 = (uint64_t)v59 + (v61 << 3) + 64;
            if (__builtin_expect(!!(*(uint64_u *)v62 != v60), 0)) {
                *(uint64_u *)v62 = v60;
                v59->f0x20_64 = v59->f0x20_64 | ((uint64_t)1 << ((uint8_t)v52 & 3));
                sub_144e2f870(v59, v52, 0);
                *(uint16_u *)((void *)v59 + (v61 << 1) + 0x6200) = 0;
            }
        }
    }
    if (a3->f0xc_16 != 0) {
        v63 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 248);
        if (v63 != (uint64_t)sub_144e6cdd0) {
            v64 = (struct s_144e6c270_40 *)((fn_t)v63)(*(uint64_u *)&g_14a924830);
        } else {
            v64 = (struct s_144e6c270_40 *)((void * (*)(FD_ANYARGS))sub_144e6cdd0)(208);
        }
        v65 = a3->f0xc_16;
        v66 = *(uint64_u *)(a1->f0x0_64 + 200);
        if (v66 != (uint64_t)sub_144fd70c0) {
            if (__builtin_expect(!!(v66 != (uint64_t)sub_1456d09c0), 0)) {
                ((fn_t)v66)(a1, v65, v64);
            } else {
                if (__builtin_expect(!!(v64 == NULL), 0)) {
                    v67 = 0;
                } else {
                    v67 = v64->f0x28_64;
                }
                if (v65 != 0) {
                    v68 = (struct s_144e6c270_34 *)a1->f0x8_64;
                    v69 = (uint32_t)v65 >> 2;
                    v70 = (uint64_t)v68 + (v69 << 3) + 64;
                    if (__builtin_expect(!!(*(uint64_u *)v70 != v67), 0)) {
                        *(uint64_u *)v70 = v67;
                        v68->f0x20_64 = v68->f0x20_64 | ((uint64_t)1 << ((uint8_t)v65 & 3));
                        sub_144d9dcb0(v68, v65, 0);
                        *(uint16_u *)((void *)v68 + (v69 << 1) + 0x6200) = 0;
                    }
                }
            }
        } else {
            if (__builtin_expect(!!(v64 == NULL), 0)) {
                v71 = 0;
            } else {
                v71 = v64->f0x28_64;
            }
            if (v65 != 0) {
                v72 = (struct s_144e6c270_34 *)a1->f0x8_64;
                v73 = (uint32_t)v65 >> 2;
                v74 = (uint64_t)v72 + (v73 << 3) + 64;
                if (*(uint64_u *)v74 != v71) {
                    *(uint64_u *)v74 = v71;
                    v72->f0x20_64 = v72->f0x20_64 | ((uint64_t)1 << ((uint8_t)v65 & 3));
                    sub_144e2f870(v72, v65, 0);
                    *(uint16_u *)((void *)v72 + (v73 << 1) + 0x6200) = 0;
                }
            }
        }
    }
    v75 = a3->f0xe_16;
    if (v75 != 0) {
        v76 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 256);
        if (v76 != (uint64_t)sub_144e6cdb0) {
            v77 = (struct s_144e6c270_42 *)((fn_t)v76)(*(uint64_u *)&g_14a924830);
            v78 = a3->f0xe_16;
        } else {
            v77 = (struct s_144e6c270_42 *)((void * (*)(FD_ANYARGS))sub_144e6cdb0)(176);
            v78 = v75;
        }
        v79 = *(uint64_u *)(a1->f0x0_64 + 200);
        if (v79 != (uint64_t)sub_144fd70c0) {
            if (__builtin_expect(!!(v79 != (uint64_t)sub_1456d09c0), 0)) {
                ((fn_t)v79)(a1, v78, v77);
            } else {
                if (v77 == NULL) {
                    v80 = 0;
                } else {
                    v80 = v77->f0x28_64;
                }
                if ((uint16_t)v78 != 0) {
                    v81 = (struct s_144e6c270_34 *)a1->f0x8_64;
                    v82 = (uint32_t)(uint16_t)v78 >> 2;
                    v83 = (uint64_t)v81 + (v82 << 3) + 64;
                    if (__builtin_expect(!!(*(uint64_u *)v83 != v80), 0)) {
                        *(uint64_u *)v83 = v80;
                        v81->f0x20_64 = v81->f0x20_64 | ((uint64_t)1 << ((uint8_t)v78 & 3));
                        sub_144d9dcb0(v81, (uint16_t)v78, 0);
                        *(uint16_u *)((void *)v81 + (v82 << 1) + 0x6200) = 0;
                    }
                }
            }
        } else {
            if (__builtin_expect(!!(v77 == NULL), 0)) {
                v84 = 0;
            } else {
                v84 = v77->f0x28_64;
            }
            if (__builtin_expect(!!((uint16_t)v78 != 0), 0)) {
                v85 = (struct s_144e6c270_34 *)a1->f0x8_64;
                v86 = (uint32_t)(uint16_t)v78 >> 2;
                v87 = (uint64_t)v85 + (v86 << 3) + 64;
                if (*(uint64_u *)v87 != v84) {
                    *(uint64_u *)v87 = v84;
                    v85->f0x20_64 = v85->f0x20_64 | ((uint64_t)1 << ((uint8_t)v78 & 3));
                    sub_144e2f870(v85, (uint16_t)v78, 0);
                    *(uint16_u *)((void *)v85 + (v86 << 1) + 0x6200) = 0;
                }
            }
        }
    }
    v88 = *(uint64_u *)(a2->f0x0_64 + 80);
    if (v88 != (uint64_t)class_1466d0d20__vf10) {
        v89 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4736);
        if (v88 != (uint64_t)class_1466d0cb0__vf10) {
            ((fn_t)v88)(a2, local_58, v89);
        } else {
            class_1466d0cb0__vf10((struct class_1466d0cb0 *)(uint64_t)16, local_58, v89);
        }
    } else {
        class_1466d0d20__vf10((struct class_1466d0d20 *)(uint64_t)96, local_58);
    }
    v90 = a3->f0x0_16;
    if (v90 != 0) {
        v91 = *(uint64_u *)local_58;
        v92 = *(uint64_u *)(a1->f0x0_64 + 208);
        if (v92 != (uint64_t)sub_1452dff30) {
            if (__builtin_expect(!!(v92 != (uint64_t)sub_1452dff90), 0)) {
                ((fn_t)v92)(a1, v90, v91);
            } else {
                v93 = (struct s_144e6c270_34 *)a1->f0x8_64;
                v94 = (uint32_t)v90 >> 2;
                v95 = (uint64_t)v93 + (v94 << 3) + 64;
                if (*(uint64_u *)v95 != v91) {
                    *(uint64_u *)v95 = v91;
                    v93->f0x20_64 = v93->f0x20_64 | ((uint64_t)1 << ((uint8_t)v90 & 3));
                    sub_144d9dcb0(v93, v90, 0);
                    *(uint16_u *)((void *)v93 + (v94 << 1) + 0x6200) = 0;
                }
            }
        } else {
            v96 = (struct s_144e6c270_34 *)a1->f0x8_64;
            v97 = (uint32_t)v90 >> 2;
            v98 = (uint64_t)v96 + (v97 << 3) + 64;
            if (*(uint64_u *)v98 != v91) {
                *(uint64_u *)v98 = v91;
                v96->f0x20_64 = v96->f0x20_64 | ((uint64_t)1 << ((uint8_t)v90 & 3));
                sub_144e2f870(v96, v90, 0);
                *(uint16_u *)((void *)v96 + (v97 << 1) + 0x6200) = 0;
            }
        }
    }
    v99 = a3->f0x2_16;
    if (v99 != 0) {
        v100 = *(uint64_u *)local_58;
        v101 = *(uint64_u *)(a1->f0x0_64 + 208);
        if (v101 != (uint64_t)sub_1452dff30) {
            if (__builtin_expect(!!(v101 != (uint64_t)sub_1452dff90), 0)) {
                ((fn_t)v101)(a1, v99, v100);
            } else {
                v102 = (struct s_144e6c270_34 *)a1->f0x8_64;
                v103 = (uint32_t)v99 >> 2;
                v104 = (uint64_t)v102 + (v103 << 3) + 64;
                if (__builtin_expect(!!(*(uint64_u *)v104 != v100), 0)) {
                    *(uint64_u *)v104 = v100;
                    v102->f0x20_64 = v102->f0x20_64 | ((uint64_t)1 << ((uint8_t)v99 & 3));
                    sub_144d9dcb0(v102, v99, 0);
                    *(uint16_u *)((void *)v102 + (v103 << 1) + 0x6200) = 0;
                }
            }
        } else {
            v105 = (struct s_144e6c270_34 *)a1->f0x8_64;
            v106 = (uint32_t)v99 >> 2;
            v107 = (uint64_t)v105 + (v106 << 3) + 64;
            if (*(uint64_u *)v107 != v100) {
                *(uint64_u *)v107 = v100;
                v105->f0x20_64 = v105->f0x20_64 | ((uint64_t)1 << ((uint8_t)v99 & 3));
                sub_144e2f870(v105, v99, 0);
                *(uint16_u *)((void *)v105 + (v106 << 1) + 0x6200) = 0;
            }
        }
    }
    v108 = a3->f0x4_16;
    if (v108 == 0) {
        return;
    }
    v109 = *(uint64_u *)&local_58[16];
    v110 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (__builtin_expect(!!(v110 != (uint64_t)sub_1452dff30), 0)) {
        if (v110 != (uint64_t)sub_1452dff90) {
            ((fn_t)v110)(a1, v108, v109);
        } else {
            v111 = (struct s_144e6c270_34 *)a1->f0x8_64;
            v112 = (uint32_t)v108 >> 2;
            v113 = (uint64_t)v111 + (v112 << 3) + 64;
            if (*(uint64_u *)v113 != v109) {
                *(uint64_u *)v113 = v109;
                v111->f0x20_64 = v111->f0x20_64 | ((uint64_t)1 << ((uint8_t)v108 & 3));
                sub_144d9dcb0(v111, v108, 0);
                *(uint16_u *)((void *)v111 + (v112 << 1) + 0x6200) = 0;
            }
        }
    } else {
        v114 = (struct s_144e6c270_34 *)a1->f0x8_64;
        v115 = (uint32_t)v108 >> 2;
        v116 = (uint64_t)v114 + (v115 << 3) + 64;
        if (*(uint64_u *)v116 != v109) {
            *(uint64_u *)v116 = v109;
            v114->f0x20_64 = v114->f0x20_64 | ((uint64_t)1 << ((uint8_t)v108 & 3));
            sub_144e2f870(v114, v108, 0);
            *(uint16_u *)((void *)v114 + (v115 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_144e6cda0(struct s_14004c8a0_0 *a1, uint16_t a2, uint64_t a3)
{
    sub_14004c8a0(a1, (uint32_t)a2 >> 2, a3, 1); return;
}

void *sub_144e6cdb0(void)
{
    return *(ptr_u *)&g_149dd7fc0;
}

void sub_144e6cdc0(void *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    sub_144e6cdf0(a1 + 0x12300, a2, a3, a4); return;
}

void *sub_144e6cdd0(void)
{
    struct s_144e6cf90_0 *v1;

    v1 = *(ptr_u *)&g_149df71d8;
    return *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
}

void sub_144e6cdf0(void *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475df140;
    sub_144e6d0a0(a1, a2, v1, a3 - (uint32_t)v1, a4);
    return;
}

uint64_t sub_144e6ce20(uint8_t a1, struct s_144e6ce20_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(a1 != 2), 1)) {
            v1 = 0;
        } else {
            v1 = a2->f0x80_32;
        }
    } else {
        v1 = a2->f0x4c_32;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 240))(*(uint64_u *)&g_14a924830, v1);
}

uint64_t class_1466d0d20__vf10(uint64_t a1, struct s_144e6ce60_1 *a2)
{
    uint64_t v1;

    a2->f0x0_64 = *(uint64_u *)(*(uint64_u *)&g_14a9253c8 + 40);
    a2->f0x8_64 = *(uint64_u *)&g_14a9253d0;
    v1 = *(uint64_u *)(*(uint64_u *)&g_14a92d4b0 + 40);
    a2->f0x10_64 = v1;
    return v1;
}

void *sub_144e6ce90(struct s_144e6ce90_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_144e6ce90_32 *v4;

    if (__builtin_expect(!!(a1->f0x411_8 != 0), 0)) {
        v1 = NULL;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144e73f50(a1->f0x370_64, a1->f0x378_16) != 0), 0)) {
            v2 = (void *)&g_14a92d858;
        } else {
            v3 = a1->f0x180_64;
            if ((v3 & 0x8000000) != 0) {
                v4 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v3 & 0x7ffffff) << 3));
                if (v4 != NULL && v4->f0x3a_8 != 0) {
                    v2 = (void *)&g_14a92d850;
                    return *(ptr_u *)v2;
                }
            }
            v2 = (void *)&g_14a92d848;
        }
        v1 = *(ptr_u *)v2;
    }
    return v1;
}
