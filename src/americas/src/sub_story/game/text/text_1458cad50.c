#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cad50.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/text/text_141be4e00.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/audio/audio_141f725f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546f50.h"

void sub_1458cad50(void)
{
    struct s_1458cad50_32 *v1;
    struct s_1458cad50_33 *v2;
    struct s_1458cad50_34 *v3;
    uint64_t v4, v9, v13, v17, v22;
    struct s_144f86e10_0 *v5;
    struct s_144f86e10_0 *v6;
    struct s_144f86e10_0 *v7;
    uint32_t v8, v10, v11, v12, v15, v16, v19, v21, v24, v25;
    struct s_1458cad50_35 *v14;
    struct s_144f86e10_0 *v18;
    struct s_1458cad50_36 *v20;
    struct s_1458cad50_37 *v23;
    uint8_t local_c0[20];
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_88[20];
    uint8_t local_70[20];
    uint8_t local_58[20];

    sub_1458cb1c0();
    *(uint32_u *)&g_149d1a664 = 0;
    *(uint32_u *)&g_149d18e54 = 0;
    *(uint32_u *)&g_149d17644 = 0;
    sub_145271bd0(&g_149d27318, 0xb693bbb5);
    sub_145271bd0(&g_149d27350, 0x5d5428d);
    sub_141c9f780(&g_149d27270, 0xc9ea30ed);
    sub_141c9f780(&g_149d27288, 0xb018f5c);
    sub_145271bd0(&g_149d272a8, 0xffe5db78);
    sub_145271bd0(&g_149d272e0, 0x673bd2eb);
    sub_145271bd0(&g_149d27388, 0xc00f17c9);
    sub_145271bd0(&g_149d273c0, 0x8efc7b54);
    sub_145271bd0(&g_149d273f8, 0x8bc496c);
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    sub_141c9f780(local_58, 0x8ce994c2);
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0xffffffff00000000;
    *(uint32_u *)&local_70[16] = 0;
    sub_141c9f780(local_70, 0x1f5852f8);
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0xffffffff00000000;
    *(uint32_u *)&local_88[16] = 0;
    sub_141c9f780(local_88, 0xe3e2fee1);
    v1 = *(ptr_u *)local_58;
    v2 = *(ptr_u *)local_88;
    v3 = *(ptr_u *)local_70;
    v4 = 0;
    v5 = (struct s_144f86e10_0 *)&g_147590ca0;
    v6 = (struct s_144f86e10_0 *)&g_147590e98;
    v7 = (struct s_144f86e10_0 *)&g_147591090;
    do {
        sub_144f1a7f0(local_c0, (uint8_t)v4);
        v8 = (uint32_t)sub_145546f50(v1, *(uint32_u *)local_c0);
        if ((int32_t)v8 < 0 || v1 == NULL || v1->f0x8_32 <= v8) {
            v9 = 0xffffffff;
        } else {
            v9 = *(uint32_u *)((void *)v1 + ((uint64_t)v8 << 3) + 16);
        }
        sub_144f86e10(v5, v9);
        sub_144f1a7f0(local_c0, (uint8_t)v4);
        v10 = (uint32_t)sub_145546f50(v2, *(uint32_u *)local_c0);
        if ((int32_t)v10 < 0 || v2 == NULL || v2->f0x8_32 <= v10) {
            v11 = 0xffffffff;
        } else {
            v11 = *(uint32_u *)((void *)v2 + ((uint64_t)v10 << 3) + 16);
        }
        sub_144f86e10(v6, v11);
        sub_144f1a7f0(local_c0, (uint8_t)v4);
        v12 = (uint32_t)sub_145546f50(v3, *(uint32_u *)local_c0);
        if ((int32_t)v12 < 0 || v3 == NULL || v3->f0x8_32 <= v12) {
            v13 = 0xffffffff;
        } else {
            v13 = *(uint32_u *)((void *)v3 + ((uint64_t)v12 << 3) + 16);
        }
        sub_144f86e10(v7, v13);
        v4 = v4 + 1;
        v5 = (void *)v5 + 56;
        v6 = (void *)v6 + 56;
        v7 = (void *)v7 + 56;
    } while (v4 != 9);
    *(uint64_u *)local_c0 = 0;
    *(uint64_u *)&local_c0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_c0[16] = 0;
    sub_141c9f780(local_c0, 0xa4dcb1f3);
    v14 = *(ptr_u *)local_c0;
    v15 = (uint32_t)sub_145546f50(v14, 0xefd45a72);
    if ((int32_t)v15 >= 0 && v14 != NULL && v14->f0x8_32 > v15) {
        v16 = *(uint32_u *)((void *)v14 + ((uint64_t)v15 << 3) + 16);
        if (v16 + 2 >= 3) {
            local_a0 = 0;
            sub_141be4e00(&local_a0, (uint64_t)v16 | 0xffffffff00000000);
            if (local_a0 != 0) {
                sub_144f1a7f0(&local_a4, 0);
                sub_145271bd0(&g_147591288, local_a4);
                sub_144f1a7f0(&local_a4, 1);
                sub_145271bd0(&g_1475912c0, local_a4);
                sub_144f1a7f0(&local_a4, 2);
                sub_145271bd0(&g_1475912f8, local_a4);
                sub_144f1a7f0(&local_a4, 3);
                sub_145271bd0(&g_147591330, local_a4);
                sub_144f1a7f0(&local_a4, 4);
                sub_145271bd0(&g_147591368, local_a4);
                sub_144f1a7f0(&local_a4, 5);
                sub_145271bd0(&g_1475913a0, local_a4);
                sub_144f1a7f0(&local_a4, 6);
                sub_145271bd0(&g_1475913d8, local_a4);
                sub_144f1a7f0(&local_a4, 7);
                sub_145271bd0(&g_147591410, local_a4);
                sub_144f1a7f0(&local_a4, 8);
                sub_145271bd0(&g_147591448, local_a4);
            }
        }
    }
    sub_140e12db0(&g_1475914b0, 0x72ef998d, 0.0);
    v17 = 0;
    v18 = (struct s_144f86e10_0 *)&g_149d26eb0;
    do {
        *(uint32_u *)(g_149d26c70 + v17) = 0x3f800000;
        *(uint32_u *)(g_149d26c94 + v17) = 0x3f800000;
        v19 = *(uint32_u *)(g_1461d23f8 + v17);
        v20 = *(ptr_u *)&g_149d27270;
        v21 = (uint32_t)sub_145546f50(v20, v19);
        if ((int32_t)v21 < 0 || v20 == NULL || v20->f0x8_32 <= v21) {
            v22 = 0xffffffff;
        } else {
            v22 = *(uint32_u *)((void *)v20 + ((uint64_t)v21 << 3) + 16);
        }
        sub_144f86e10((void *)v18 - 504, v22);
        v23 = *(ptr_u *)&g_149d27288;
        v24 = (uint32_t)sub_145546f50(v23, v19);
        if ((int32_t)v24 < 0 || v23 == NULL || v23->f0x8_32 <= v24) {
            v25 = 0xffffffff;
        } else {
            v25 = *(uint32_u *)((void *)v23 + ((uint64_t)v24 << 3) + 16);
        }
        sub_144f86e10(v18, v25);
        v17 = v17 + 4;
        v18 = (void *)v18 + 56;
    } while (v17 != 36);
    sub_1417ae840(&g_149d272a0, 0xb65f7661);
    *(uint32_u *)&g_149d27430 = 0x3f800000;
    return;
}

void sub_1458cb1c0(void)
{
    struct s_1458cb1c0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26, v29, v30, v32, v35, v36, v38,
        v41, v42, v44, v47, v48, v50, v53, v54, v56, v59, v60, v62, v65, v66, v68, v71, v72, v74, v77,
        v78, v80;
    uint64_t v3, v9, v15, v21, v27, v33, v39, v45, v51, v57, v63, v69, v75, v81;
    struct s_1458cb1c0_33 *v4;
    struct s_1458cb1c0_34 *v7;
    struct s_1458cb1c0_35 *v10;
    struct s_1458cb1c0_36 *v13;
    struct s_1458cb1c0_37 *v16;
    struct s_1458cb1c0_38 *v19;
    struct s_1458cb1c0_39 *v22;
    struct s_1458cb1c0_40 *v25;
    struct s_1458cb1c0_41 *v28;
    struct s_1458cb1c0_42 *v31;
    struct s_1458cb1c0_43 *v34;
    struct s_1458cb1c0_44 *v37;
    struct s_1458cb1c0_45 *v40;
    struct s_1458cb1c0_46 *v43;
    struct s_1458cb1c0_47 *v46;
    struct s_1458cb1c0_48 *v49;
    struct s_1458cb1c0_49 *v52;
    struct s_1458cb1c0_50 *v55;
    struct s_1458cb1c0_51 *v58;
    struct s_1458cb1c0_52 *v61;
    struct s_1458cb1c0_53 *v64;
    struct s_1458cb1c0_54 *v67;
    struct s_1458cb1c0_55 *v70;
    struct s_1458cb1c0_56 *v73;
    struct s_1458cb1c0_57 *v76;
    struct s_1458cb1c0_58 *v79;

    if ((uint8_t)sub_140ac6470(&g_149d270a8, 0x96db5b4b) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149d270a8;
    v2 = (uint32_t)sub_1419c1280(v1, 0xc62a515a);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149d270c0, v3);
    v4 = *(ptr_u *)&g_149d270a8;
    v5 = (uint32_t)sub_1419c1280(v4, 0x62ca3287);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149d270d0, v6);
    v7 = *(ptr_u *)&g_149d270a8;
    v8 = (uint32_t)sub_1419c1280(v7, 0x8dd5a929);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149d270e0, v9);
    v10 = *(ptr_u *)&g_149d270a8;
    v11 = (uint32_t)sub_1419c1280(v10, 0xc2192be9);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_149d270f0, v12);
    v13 = *(ptr_u *)&g_149d270a8;
    v14 = (uint32_t)sub_1419c1280(v13, 0xdebaf358);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27100, v15);
    v16 = *(ptr_u *)&g_149d270a8;
    v17 = (uint32_t)sub_1419c1280(v16, 0xfdbf1e69);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27110, v18);
    v19 = *(ptr_u *)&g_149d270a8;
    v20 = (uint32_t)sub_1419c1280(v19, 0x26af36b2);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27120, v21);
    v22 = *(ptr_u *)&g_149d270a8;
    v23 = (uint32_t)sub_1419c1280(v22, 0x5bfbec3d);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27130, v24);
    v25 = *(ptr_u *)&g_149d270a8;
    v26 = (uint32_t)sub_1419c1280(v25, 0x2fdfdad7);
    if ((int32_t)v26 < 0 || v25 == NULL || v25->f0x8_32 <= v26) {
        v27 = 0xffffffff;
    } else {
        v27 = *(uint32_u *)((void *)v25 + ((uint64_t)v26 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27140, v27);
    v28 = *(ptr_u *)&g_149d270a8;
    v29 = (uint32_t)sub_1419c1280(v28, 0x78187e05);
    if ((int32_t)v29 < 0 || v28 == NULL || v28->f0x8_32 <= v29) {
        v30 = 0xffffffff;
    } else {
        v30 = *(uint32_u *)((void *)v28 + ((uint64_t)v29 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27150, v30);
    v31 = *(ptr_u *)&g_149d270a8;
    v32 = (uint32_t)sub_1419c1280(v31, 0xa79658f2);
    if ((int32_t)v32 < 0 || v31 == NULL || v31->f0x8_32 <= v32) {
        v33 = 0xffffffff;
    } else {
        v33 = *(uint32_u *)((void *)v31 + ((uint64_t)v32 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27160, v33);
    v34 = *(ptr_u *)&g_149d270a8;
    v35 = (uint32_t)sub_1419c1280(v34, 0x43fc502);
    if ((int32_t)v35 < 0 || v34 == NULL || v34->f0x8_32 <= v35) {
        v36 = 0xffffffff;
    } else {
        v36 = *(uint32_u *)((void *)v34 + ((uint64_t)v35 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27170, v36);
    v37 = *(ptr_u *)&g_149d270a8;
    v38 = (uint32_t)sub_1419c1280(v37, 0xd0ca7c70);
    if ((int32_t)v38 < 0 || v37 == NULL || v37->f0x8_32 <= v38) {
        v39 = 0xffffffff;
    } else {
        v39 = *(uint32_u *)((void *)v37 + ((uint64_t)v38 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27180, v39);
    v40 = *(ptr_u *)&g_149d270a8;
    v41 = (uint32_t)sub_1419c1280(v40, 0xc21b94e7);
    if ((int32_t)v41 < 0 || v40 == NULL || v40->f0x8_32 <= v41) {
        v42 = 0xffffffff;
    } else {
        v42 = *(uint32_u *)((void *)v40 + ((uint64_t)v41 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27190, v42);
    v43 = *(ptr_u *)&g_149d270a8;
    v44 = (uint32_t)sub_1419c1280(v43, 0x2b034b03);
    if ((int32_t)v44 < 0 || v43 == NULL || v43->f0x8_32 <= v44) {
        v45 = 0xffffffff;
    } else {
        v45 = *(uint32_u *)((void *)v43 + ((uint64_t)v44 << 3) + 16);
    }
    sub_141ab60f0(&g_149d271a0, v45);
    v46 = *(ptr_u *)&g_149d270a8;
    v47 = (uint32_t)sub_1419c1280(v46, 0x3be1893a);
    if ((int32_t)v47 < 0 || v46 == NULL || v46->f0x8_32 <= v47) {
        v48 = 0xffffffff;
    } else {
        v48 = *(uint32_u *)((void *)v46 + ((uint64_t)v47 << 3) + 16);
    }
    sub_141ab60f0(&g_149d271b0, v48);
    v49 = *(ptr_u *)&g_149d270a8;
    v50 = (uint32_t)sub_1419c1280(v49, 0x9e3848ee);
    if ((int32_t)v50 < 0 || v49 == NULL || v49->f0x8_32 <= v50) {
        v51 = 0xffffffff;
    } else {
        v51 = *(uint32_u *)((void *)v49 + ((uint64_t)v50 << 3) + 16);
    }
    sub_141ab60f0(&g_149d271c0, v51);
    v52 = *(ptr_u *)&g_149d270a8;
    v53 = (uint32_t)sub_1419c1280(v52, 0x4f606e7c);
    if ((int32_t)v53 < 0 || v52 == NULL || v52->f0x8_32 <= v53) {
        v54 = 0xffffffff;
    } else {
        v54 = *(uint32_u *)((void *)v52 + ((uint64_t)v53 << 3) + 16);
    }
    sub_141ab60f0(&g_149d271d0, v54);
    v55 = *(ptr_u *)&g_149d270a8;
    v56 = (uint32_t)sub_1419c1280(v55, 0xf286ac06);
    if ((int32_t)v56 < 0 || v55 == NULL || v55->f0x8_32 <= v56) {
        v57 = 0xffffffff;
    } else {
        v57 = *(uint32_u *)((void *)v55 + ((uint64_t)v56 << 3) + 16);
    }
    sub_141ab60f0(&g_149d271e0, v57);
    v58 = *(ptr_u *)&g_149d270a8;
    v59 = (uint32_t)sub_1419c1280(v58, 0x95fc8d9c);
    if ((int32_t)v59 < 0 || v58 == NULL || v58->f0x8_32 <= v59) {
        v60 = 0xffffffff;
    } else {
        v60 = *(uint32_u *)((void *)v58 + ((uint64_t)v59 << 3) + 16);
    }
    sub_141ab60f0(&g_149d271f0, v60);
    v61 = *(ptr_u *)&g_149d270a8;
    v62 = (uint32_t)sub_1419c1280(v61, 0xf63ff239);
    if ((int32_t)v62 < 0 || v61 == NULL || v61->f0x8_32 <= v62) {
        v63 = 0xffffffff;
    } else {
        v63 = *(uint32_u *)((void *)v61 + ((uint64_t)v62 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27200, v63);
    v64 = *(ptr_u *)&g_149d270a8;
    v65 = (uint32_t)sub_1419c1280(v64, 0x61627812);
    if ((int32_t)v65 < 0 || v64 == NULL || v64->f0x8_32 <= v65) {
        v66 = 0xffffffff;
    } else {
        v66 = *(uint32_u *)((void *)v64 + ((uint64_t)v65 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27210, v66);
    v67 = *(ptr_u *)&g_149d270a8;
    v68 = (uint32_t)sub_1419c1280(v67, 0x3bd8bc1d);
    if ((int32_t)v68 < 0 || v67 == NULL || v67->f0x8_32 <= v68) {
        v69 = 0xffffffff;
    } else {
        v69 = *(uint32_u *)((void *)v67 + ((uint64_t)v68 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27220, v69);
    v70 = *(ptr_u *)&g_149d270a8;
    v71 = (uint32_t)sub_1419c1280(v70, 0x8a7bd677);
    if ((int32_t)v71 < 0 || v70 == NULL || v70->f0x8_32 <= v71) {
        v72 = 0xffffffff;
    } else {
        v72 = *(uint32_u *)((void *)v70 + ((uint64_t)v71 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27230, v72);
    v73 = *(ptr_u *)&g_149d270a8;
    v74 = (uint32_t)sub_1419c1280(v73, 0x8a3d1807);
    if ((int32_t)v74 < 0 || v73 == NULL || v73->f0x8_32 <= v74) {
        v75 = 0xffffffff;
    } else {
        v75 = *(uint32_u *)((void *)v73 + ((uint64_t)v74 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27240, v75);
    v76 = *(ptr_u *)&g_149d270a8;
    v77 = (uint32_t)sub_1419c1280(v76, 0x28de2590);
    if ((int32_t)v77 < 0 || v76 == NULL || v76->f0x8_32 <= v77) {
        v78 = 0xffffffff;
    } else {
        v78 = *(uint32_u *)((void *)v76 + ((uint64_t)v77 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27250, v78);
    v79 = *(ptr_u *)&g_149d270a8;
    v80 = (uint32_t)sub_1419c1280(v79, 0xe7b7a77e);
    if ((int32_t)v80 < 0 || v79 == NULL || v79->f0x8_32 <= v80) {
        v81 = 0xffffffff;
    } else {
        v81 = *(uint32_u *)((void *)v79 + ((uint64_t)v80 << 3) + 16);
    }
    sub_141ab60f0(&g_149d27260, v81); return;
}
