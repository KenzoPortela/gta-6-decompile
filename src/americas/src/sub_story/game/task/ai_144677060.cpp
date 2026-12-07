#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144677060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/stats/stats_141a91a50.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_144677060(struct class_14665d050 *a1)
{
    uint32_t v1, v3, v22, v26, v30, v34, v38, v42, v46, v50;
    struct s_144677060_39 *v2;
    struct s_144677060_32 *v4, *v6, *v53, *v54;
    void *v5;
    bool v7, v55;
    struct s_144677060_33 *v8, *v56;
    struct s_144677060_34 *v9, *v57;
    struct s_144677060_35 *v10, *v11, *v58, *v59;
    struct s_144677060_36 *v12, *v13, *v60, *v61;
    struct s_144677060_37 *v14, *v62;
    struct class_1466600d8 *v15;
    uint64_t v16, v23, v24, v27, v28, v31, v32, v35, v36, v39, v40, v43, v44, v47, v48, v51, v52;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_144d9c190_0 *v21;
    struct s_144d9c190_0 *v25;
    struct s_144d9c190_0 *v29;
    struct s_144d9c190_0 *v33;
    struct s_144d9c190_0 *v37;
    struct s_144d9c190_0 *v41;
    struct s_144d9c190_0 *v45;
    struct s_144d9c190_0 *v49;
    struct s_1450cb0e0_0 *v63;
    struct s_1450cb0e0_0 *v64;
    struct s_1450cb0e0_0 *v65;
    struct s_1450cb0e0_0 *v66;
    struct s_1450cb0e0_0 *v67;
    struct s_1450cb0e0_0 *v68;

    sub_14466c0b0(a1);
    v1 = a1->f0x838_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                a1->f0x838_32 = 0x1ffff;
            }
        }
    }
    v4 = (struct s_144677060_32 *)a1->f0x3e8_64;
    v5 = ((char *)((void *)a1)) + 968;
    if (v4 != NULL) {
        v6 = (struct s_144677060_32 *)atomic_cas64((uint64_t)&a1->f0x3e8_64, (uint64_t)v4, 0);
        v7 = v4 == v6;
        if ((uint64_t)v4 == (v7 ? (uint64_t)v4 : (uint64_t)v6)) {
            v8 = (struct s_144677060_33 *)v4->f0x18_64;
            for (; v8 != NULL; v8 = ((struct s_144672600_37 *)(v8->f0x0_64))) {
                v9 = (struct s_144677060_34 *)v8->f0x8_64;
                if (v9 == v5 && (uint64_t)v9 != v8->f0x18_64) {
                    v8->f0x8_64 = v9->f0x10_64;
                    v8->f0x28_8 = v8->f0x28_8 & 0xfe;
                }
            }
            v10 = (struct s_144677060_35 *)v4->f0x0_64;
            if (v10 == v5) {
                v4->f0x0_64 = v10->f0x10_64;
                a1->f0x3d8_64 = 0;
                v11 = (struct s_144677060_35 *)v4->f0x0_64;
                if (v11 == NULL) {
                    v4->f0x8_64 = 0;
                } else {
                    v11->f0x18_64 = 0;
                }
            } else {
                v12 = (struct s_144677060_36 *)v4->f0x8_64;
                if (v12 == v5) {
                    v4->f0x8_64 = v12->f0x18_64;
                    a1->f0x3e0_64 = 0;
                    v13 = (struct s_144677060_36 *)v4->f0x8_64;
                    if (v13 != NULL) {
                        v13->f0x10_64 = 0;
                    }
                } else {
                    v14 = (struct s_144677060_37 *)a1->f0x3d8_64;
                    *(ptr_u *)(a1->f0x3e0_64 + 16) = v14;
                    v14->f0x18_64 = a1->f0x3e0_64;
                    *(uint128_u *)&a1->f0x3d8_64 = 0;
                }
            }
            v4->f0x10_64 = v4->f0x10_64 - 1;
        }
    }
    v15 = (struct class_1466600d8 *)a1->f0x318_64;
    if (v15 != NULL) {
        v15->vt->vf0_deleting_dtor(v15, 1);
    }
    a1->f0x318_64 = 0;
    v16 = a1->f0x3f0_64;
    if (v16 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
        a1->f0x3f0_64 = 0;
    }
    sub_140c47d70(((struct s_140c47d70_0 *)(((char *)((void *)a1)) + 2184)));
    a1->f0x6d0_64 = (uint64_t)&g_146661800;
    v17 = (struct s_1450cb0e0_0 *)a1->f0x708_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)a1)) + 1800);
    }
    a1->f0x708_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)a1->f0x700_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)a1)) + 1792);
    }
    a1->f0x700_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)&a1->f0x6d0_64))->dtor();
    a1->f0x600_64 = (uint64_t)&g_146661800;
    v19 = (struct s_1450cb0e0_0 *)a1->f0x638_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)a1)) + 1592);
    }
    a1->f0x638_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)a1->f0x630_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)a1)) + 1584);
    }
    a1->f0x630_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)&a1->f0x600_64))->dtor();
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1488)));
    sub_1437c09c0(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1424)));
    sub_1437c09c0(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1360)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1312)));
    v21 = (struct s_144d9c190_0 *)a1->f0x538_64;
    v22 = a1->f0x534_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 4;
        do {
            sub_144d9c180(v21);
            v21 = ((struct s_140003c80_0 *)(((char *)((void *)v21)) + 16));
            v23 = v23 - 16;
        } while (v23 != 0);
        v21 = (struct s_144d9c190_0 *)a1->f0x538_64;
    }
    a1->f0x534_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x530_32 = 0;
    a1->f0x538_64 = 0;
    a1->f0x524_32 = 0;
    v24 = a1->f0x528_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x520_32 = 0;
    a1->f0x528_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1272)));
    v25 = (struct s_144d9c190_0 *)a1->f0x510_64;
    v26 = a1->f0x50c_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 << 4;
        do {
            sub_144d9c180(v25);
            v25 = ((struct s_140003c80_0 *)(((char *)((void *)v25)) + 16));
            v27 = v27 - 16;
        } while (v27 != 0);
        v25 = (struct s_144d9c190_0 *)a1->f0x510_64;
    }
    a1->f0x50c_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    a1->f0x508_32 = 0;
    a1->f0x510_64 = 0;
    a1->f0x4fc_32 = 0;
    v28 = a1->f0x500_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x4f8_32 = 0;
    a1->f0x500_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1232)));
    v29 = (struct s_144d9c190_0 *)a1->f0x4e8_64;
    v30 = a1->f0x4e4_32;
    if (v30 != 0) {
        v31 = (uint64_t)v30 << 4;
        do {
            sub_144d9c180(v29);
            v29 = ((struct s_140003c80_0 *)(((char *)((void *)v29)) + 16));
            v31 = v31 - 16;
        } while (v31 != 0);
        v29 = (struct s_144d9c190_0 *)a1->f0x4e8_64;
    }
    a1->f0x4e4_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(((uint64_t)(v29)));
    }
    a1->f0x4e0_32 = 0;
    a1->f0x4e8_64 = 0;
    a1->f0x4d4_32 = 0;
    v32 = a1->f0x4d8_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x4d0_32 = 0;
    a1->f0x4d8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1192)));
    v33 = (struct s_144d9c190_0 *)a1->f0x4c0_64;
    v34 = a1->f0x4bc_32;
    if (v34 != 0) {
        v35 = (uint64_t)v34 << 4;
        do {
            sub_144d9c180(v33);
            v33 = ((struct s_140003c80_0 *)(((char *)((void *)v33)) + 16));
            v35 = v35 - 16;
        } while (v35 != 0);
        v33 = (struct s_144d9c190_0 *)a1->f0x4c0_64;
    }
    a1->f0x4bc_32 = 0;
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    a1->f0x4b8_32 = 0;
    a1->f0x4c0_64 = 0;
    a1->f0x4ac_32 = 0;
    v36 = a1->f0x4b0_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a1->f0x4a8_32 = 0;
    a1->f0x4b0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1152)));
    v37 = (struct s_144d9c190_0 *)a1->f0x498_64;
    v38 = a1->f0x494_32;
    if (v38 != 0) {
        v39 = (uint64_t)v38 << 4;
        do {
            sub_144d9c180(v37);
            v37 = ((struct s_140003c80_0 *)(((char *)((void *)v37)) + 16));
            v39 = v39 - 16;
        } while (v39 != 0);
        v37 = (struct s_144d9c190_0 *)a1->f0x498_64;
    }
    a1->f0x494_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    a1->f0x490_32 = 0;
    a1->f0x498_64 = 0;
    a1->f0x484_32 = 0;
    v40 = a1->f0x488_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x480_32 = 0;
    a1->f0x488_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1112)));
    v41 = (struct s_144d9c190_0 *)a1->f0x470_64;
    v42 = a1->f0x46c_32;
    if (v42 != 0) {
        v43 = (uint64_t)v42 << 4;
        do {
            sub_144d9c180(v41);
            v41 = ((struct s_140003c80_0 *)(((char *)((void *)v41)) + 16));
            v43 = v43 - 16;
        } while (v43 != 0);
        v41 = (struct s_144d9c190_0 *)a1->f0x470_64;
    }
    a1->f0x46c_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    a1->f0x468_32 = 0;
    a1->f0x470_64 = 0;
    a1->f0x45c_32 = 0;
    v44 = a1->f0x460_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x458_32 = 0;
    a1->f0x460_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1072)));
    v45 = (struct s_144d9c190_0 *)a1->f0x448_64;
    v46 = a1->f0x444_32;
    if (v46 != 0) {
        v47 = (uint64_t)v46 << 4;
        do {
            sub_144d9c180(v45);
            v45 = ((struct s_140003c80_0 *)(((char *)((void *)v45)) + 16));
            v47 = v47 - 16;
        } while (v47 != 0);
        v45 = (struct s_144d9c190_0 *)a1->f0x448_64;
    }
    a1->f0x444_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    a1->f0x440_32 = 0;
    a1->f0x448_64 = 0;
    a1->f0x434_32 = 0;
    v48 = a1->f0x438_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    a1->f0x430_32 = 0;
    a1->f0x438_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1032)));
    v49 = (struct s_144d9c190_0 *)a1->f0x420_64;
    v50 = a1->f0x41c_32;
    if (v50 != 0) {
        v51 = (uint64_t)v50 << 4;
        do {
            sub_144d9c180(v49);
            v49 = ((struct s_140003c80_0 *)(((char *)((void *)v49)) + 16));
            v51 = v51 - 16;
        } while (v51 != 0);
        v49 = (struct s_144d9c190_0 *)a1->f0x420_64;
    }
    a1->f0x41c_32 = 0;
    if (v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    a1->f0x418_32 = 0;
    a1->f0x420_64 = 0;
    a1->f0x40c_32 = 0;
    v52 = a1->f0x410_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    a1->f0x408_32 = 0;
    a1->f0x410_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1016)));
    v53 = (struct s_144677060_32 *)a1->f0x3e8_64;
    if (v53 != NULL) {
        v54 = (struct s_144677060_32 *)atomic_cas64((uint64_t)&a1->f0x3e8_64, (uint64_t)v53, 0);
        v55 = v53 == v54;
        if ((uint64_t)v53 == (v55 ? (uint64_t)v53 : (uint64_t)v54)) {
            v56 = (struct s_144677060_33 *)v53->f0x18_64;
            for (; v56 != NULL; v56 = ((struct s_144672600_37 *)(v56->f0x0_64))) {
                v57 = (struct s_144677060_34 *)v56->f0x8_64;
                if (v57 == v5 && (uint64_t)v57 != v56->f0x18_64) {
                    v56->f0x8_64 = v57->f0x10_64;
                    v56->f0x28_8 = v56->f0x28_8 & 0xfe;
                }
            }
            v58 = (struct s_144677060_35 *)v53->f0x0_64;
            if (v58 == v5) {
                v53->f0x0_64 = v58->f0x10_64;
                a1->f0x3d8_64 = 0;
                v59 = (struct s_144677060_35 *)v53->f0x0_64;
                if (v59 == NULL) {
                    v53->f0x8_64 = 0;
                } else {
                    v59->f0x18_64 = 0;
                }
            } else {
                v60 = (struct s_144677060_36 *)v53->f0x8_64;
                if (v60 == v5) {
                    v53->f0x8_64 = v60->f0x18_64;
                    a1->f0x3e0_64 = 0;
                    v61 = (struct s_144677060_36 *)v53->f0x8_64;
                    if (v61 != NULL) {
                        v61->f0x10_64 = 0;
                    }
                } else {
                    v62 = (struct s_144677060_37 *)a1->f0x3d8_64;
                    *(ptr_u *)(a1->f0x3e0_64 + 16) = v62;
                    v62->f0x18_64 = a1->f0x3e0_64;
                    *(uint128_u *)&a1->f0x3d8_64 = 0;
                }
            }
            v53->f0x10_64 = v53->f0x10_64 - 1;
        }
    }
    sub_144655530(((struct s_144655540_0 *)(((char *)((void *)a1)) + 860)));
    v63 = (struct s_1450cb0e0_0 *)a1->f0x288_64;
    if (v63 != NULL) {
        sub_1450cb0e0(v63, ((char *)((void *)a1)) + 648);
    }
    a1->f0x288_64 = 0;
    v64 = (struct s_1450cb0e0_0 *)a1->f0x280_64;
    if (v64 != NULL) {
        sub_1450cb0e0(v64, ((char *)((void *)a1)) + 640);
    }
    a1->f0x280_64 = 0;
    v65 = (struct s_1450cb0e0_0 *)a1->f0x1f8_64;
    if (v65 != NULL) {
        sub_1450cb0e0(v65, ((char *)((void *)a1)) + 504);
    }
    a1->f0x1f8_64 = 0;
    v66 = (struct s_1450cb0e0_0 *)a1->f0x1f0_64;
    if (v66 != NULL) {
        sub_1450cb0e0(v66, ((char *)((void *)a1)) + 496);
    }
    a1->f0x1f0_64 = 0;
    v67 = (struct s_1450cb0e0_0 *)a1->f0x168_64;
    if (v67 != NULL) {
        sub_1450cb0e0(v67, ((char *)((void *)a1)) + 360);
    }
    a1->f0x168_64 = 0;
    v68 = (struct s_1450cb0e0_0 *)a1->f0x160_64;
    if (v68 != NULL) {
        sub_1450cb0e0(v68, ((char *)((void *)a1)) + 352);
    }
    a1->f0x160_64 = 0;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 328)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 304)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
