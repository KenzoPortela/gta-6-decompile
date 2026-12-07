#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_140570e60.h"
#include "americas/src/sub_story/game/network/network_1407dbb20.h"
#include "americas/src/sub_story/game/animation/animation_1407ec3a0.h"
#include "americas/src/sub_story/game/physics/physics_140873120.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/animation/animation_140a63f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a62a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"
#include "americas/src/sub_story/game/text/text_141895a70.h"
#include "americas/src/sub_story/game/peds/peds_14194ef50.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a1f500.h"
#include "americas/src/sub_story/game/network/network_141a5fc60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87fc0.h"
#include "americas/src/sub_story/game/network/network_141de0ad0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/audio/audio_144cbe140.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf080.h"
#include "americas/src/sub_story/game/audio/audio_144ce3650.h"
#include "americas/src/sub_story/game/audio/audio_144cf6530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143400120(void)
{
    sub_143400150();
    sub_1434008a0();
    sub_144cbe140();
    sub_144cbf080();
    sub_144cfad60();
    sub_144ce6dc0(); return;
}

void sub_143400150(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;
    struct s_1421b9400_0 *v8;
    struct s_1421b9400_0 *v9;
    struct s_1421b9400_0 *v10;
    struct s_1421b9400_0 *v11;
    struct s_1421b9400_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;
    struct s_1421b9400_0 *v17;
    struct s_1421b9400_0 *v18;
    struct s_1421b9400_0 *v19;
    struct s_1421b9400_0 *v20;
    struct s_1421b9400_0 *v21;
    struct s_1421b9400_0 *v22;
    struct s_1421b9400_0 *v23;
    struct s_1421b9400_0 *v24;
    struct s_1421b9400_0 *v25;
    struct s_1421b9400_0 *v26;
    struct s_1421b9400_0 *v27;
    struct s_1421b9400_0 *v28;
    struct s_1421b9400_0 *v29;
    struct s_1421b9400_0 *v30;
    struct s_1421b9400_0 *v31;
    struct s_1421b9400_0 *v32;
    struct s_1421b9400_0 *v33;
    struct s_1421b9400_0 *v34;
    struct s_1421b9400_0 *v35;
    struct s_1421b9400_0 *v36;
    struct s_1421b9400_0 *v37;
    struct s_1421b9400_0 *v38;
    struct s_1421b9400_0 *v39;
    struct s_1421b9400_0 *v40;
    struct s_1421b9400_0 *v41;
    struct s_1421b9400_0 *v42;

    v1 = *(ptr_u *)&g_14abbce60;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_14abbce68;
    *(uint64_u *)&g_14abbce60 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_14abbe960;
    *(uint64_u *)&g_14abbce68 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = *(ptr_u *)&g_14abbe978;
    *(uint64_u *)&g_14abbe960 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = *(ptr_u *)&g_14abbe9b8;
    *(uint64_u *)&g_14abbe978 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = *(ptr_u *)&g_14abbcf48;
    *(uint64_u *)&g_14abbe9b8 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = *(ptr_u *)&g_14abbcf50;
    *(uint64_u *)&g_14abbcf48 = 0;
    if (v7 != NULL) {
        sub_1421b9400(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = *(ptr_u *)&g_14abbcf90;
    *(uint64_u *)&g_14abbcf50 = 0;
    if (v8 != NULL) {
        sub_1421b9400(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    v9 = *(ptr_u *)&g_14abbcf98;
    *(uint64_u *)&g_14abbcf90 = 0;
    if (v9 != NULL) {
        sub_1421b9400(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
    }
    v10 = *(ptr_u *)&g_14abbcfa0;
    *(uint64_u *)&g_14abbcf98 = 0;
    if (v10 != NULL) {
        sub_1421b9400(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
    }
    v11 = *(ptr_u *)&g_14abbd3f0;
    *(uint64_u *)&g_14abbcfa0 = 0;
    if (v11 != NULL) {
        sub_1421b9400(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 56);
    }
    v12 = *(ptr_u *)&g_14abbec08;
    *(uint64_u *)&g_14abbd3f0 = 0;
    if (v12 != NULL) {
        sub_1421b9400(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
    }
    v13 = *(ptr_u *)&g_14abbd408;
    *(uint64_u *)&g_14abbec08 = 0;
    if (v13 != NULL) {
        sub_1421b9400(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
    }
    v14 = *(ptr_u *)&g_14abbec20;
    *(uint64_u *)&g_14abbd408 = 0;
    if (v14 != NULL) {
        sub_1421b9400(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
    }
    v15 = *(ptr_u *)&g_14abbec80;
    *(uint64_u *)&g_14abbec20 = 0;
    if (v15 != NULL) {
        sub_1421b9400(v15);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
    }
    v16 = *(ptr_u *)&g_14abbec98;
    *(uint64_u *)&g_14abbec80 = 0;
    if (v16 != NULL) {
        sub_1421b9400(v16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
    }
    v17 = *(ptr_u *)&g_14abbecb0;
    *(uint64_u *)&g_14abbec98 = 0;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
    }
    v18 = *(ptr_u *)&g_14abbd518;
    *(uint64_u *)&g_14abbecb0 = 0;
    if (v18 != NULL) {
        sub_1421b9400(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = *(ptr_u *)&g_14abbd870;
    *(uint64_u *)&g_14abbd518 = 0;
    if (v19 != NULL) {
        sub_1421b9400(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    v20 = *(ptr_u *)&g_14abbd520;
    *(uint64_u *)&g_14abbd870 = 0;
    if (v20 != NULL) {
        sub_1421b9400(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
    }
    v21 = *(ptr_u *)&g_14abbecc8;
    *(uint64_u *)&g_14abbd520 = 0;
    if (v21 != NULL) {
        sub_1421b9400(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
    }
    v22 = *(ptr_u *)&g_14abbece0;
    *(uint64_u *)&g_14abbecc8 = 0;
    if (v22 != NULL) {
        sub_1421b9400(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 56);
    }
    v23 = *(ptr_u *)&g_14abbed10;
    *(uint64_u *)&g_14abbece0 = 0;
    if (v23 != NULL) {
        sub_1421b9400(v23);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 56);
    }
    v24 = *(ptr_u *)&g_14abbed28;
    *(uint64_u *)&g_14abbed10 = 0;
    if (v24 != NULL) {
        sub_1421b9400(v24);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 56);
    }
    v25 = *(ptr_u *)&g_14abbd420;
    *(uint64_u *)&g_14abbed28 = 0;
    if (v25 != NULL) {
        sub_1421b9400(v25);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 56);
    }
    v26 = *(ptr_u *)&g_14abbd498;
    *(uint64_u *)&g_14abbd420 = 0;
    if (v26 != NULL) {
        sub_1421b9400(v26);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 56);
    }
    v27 = *(ptr_u *)&g_14abbed78;
    *(uint64_u *)&g_14abbd498 = 0;
    if (v27 != NULL) {
        sub_1421b9400(v27);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 56);
    }
    v28 = *(ptr_u *)&g_14abbedd8;
    *(uint64_u *)&g_14abbed78 = 0;
    if (v28 != NULL) {
        sub_1421b9400(v28);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 56);
    }
    v29 = *(ptr_u *)&g_14abbd4b0;
    *(uint64_u *)&g_14abbedd8 = 0;
    if (v29 != NULL) {
        sub_1421b9400(v29);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 56);
    }
    v30 = *(ptr_u *)&g_14abbd4c8;
    *(uint64_u *)&g_14abbd4b0 = 0;
    if (v30 != NULL) {
        sub_1421b9400(v30);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 56);
    }
    v31 = *(ptr_u *)&g_14abbedf0;
    *(uint64_u *)&g_14abbd4c8 = 0;
    if (v31 != NULL) {
        sub_1421b9400(v31);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 56);
    }
    v32 = *(ptr_u *)&g_14abbd4e0;
    *(uint64_u *)&g_14abbedf0 = 0;
    if (v32 != NULL) {
        sub_1421b9400(v32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 56);
    }
    v33 = *(ptr_u *)&g_14abbd4f8;
    *(uint64_u *)&g_14abbd4e0 = 0;
    if (v33 != NULL) {
        sub_1421b9400(v33);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 56);
    }
    v34 = *(ptr_u *)&g_14abbd500;
    *(uint64_u *)&g_14abbd4f8 = 0;
    if (v34 != NULL) {
        sub_1421b9400(v34);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 56);
    }
    v35 = *(ptr_u *)&g_14abbee80;
    *(uint64_u *)&g_14abbd500 = 0;
    if (v35 != NULL) {
        sub_1421b9400(v35);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 56);
    }
    v36 = *(ptr_u *)&g_14abbe9f8;
    *(uint64_u *)&g_14abbee80 = 0;
    if (v36 != NULL) {
        sub_1421b9400(v36);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 56);
    }
    v37 = *(ptr_u *)&g_14abbea00;
    *(uint64_u *)&g_14abbe9f8 = 0;
    if (v37 != NULL) {
        sub_1421b9400(v37);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 56);
    }
    v38 = *(ptr_u *)&g_14abbebd8;
    *(uint64_u *)&g_14abbea00 = 0;
    if (v38 != NULL) {
        sub_1421b9400(v38);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 56);
    }
    v39 = *(ptr_u *)&g_14abbebf0;
    *(uint64_u *)&g_14abbebd8 = 0;
    if (v39 != NULL) {
        sub_1421b9400(v39);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 56);
    }
    v40 = *(ptr_u *)&g_14abbf340;
    *(uint64_u *)&g_14abbebf0 = 0;
    if (v40 != NULL) {
        sub_1421b9400(v40);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 56);
    }
    v41 = *(ptr_u *)&g_14abc3b10;
    *(uint64_u *)&g_14abbf340 = 0;
    if (v41 != NULL) {
        sub_1421b9400(v41);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 56);
    }
    v42 = *(ptr_u *)&g_14abbee98;
    *(uint64_u *)&g_14abc3b10 = 0;
    if (v42 != NULL) {
        sub_1421b9400(v42);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 56);
    }
    *(uint64_u *)&g_14abbee98 = 0;
    return;
}

void sub_1434008a0(void)
{
    struct class_146402000 *v1;

    v1 = *(ptr_u *)&g_14875f6d0;
    *(uint64_u *)&g_149fe6508 = 0;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    *(uint64_u *)&g_14875f6d0 = 0;
    return;
}
