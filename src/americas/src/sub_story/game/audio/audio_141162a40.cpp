#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141162a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_140747c20.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/audio/audio_14074bb40.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/audio/audio_140c3b8a0.h"
#include "americas/src/sub_story/game/camera/camera_140f60c90.h"
#include "americas/src/sub_story/game/camera/camera_140f60df0.h"
#include "americas/src/sub_story/game/peds/peds_1412d82c0.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/camera/camera_1443bbb60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void sub_141162a40(struct s_141162a40_0 *a1)
{
    struct s_1443bd060_0 *v1;
    struct s_1443bd060_0 *v2;
    void *v3, *v4, *v27, *v32, *v34;
    struct s_141162a40_32 *v5, *v6, *v12;
    struct s_141162a40_33 *v7;
    uint32_t v8, v15, v16, v18, v19, v22, v23, v30, v31, v33, v35, v39, v40, v43, v44, v47, v48, v50,
        v51;
    struct s_141162a40_34 *v9;
    uint64_t v10, v11, v25, v26, v28;
    struct s_141162a40_35 *v13;
    struct s_141162a40_36 *v14;
    struct s_141162a40_37 *v17;
    struct s_141162a40_38 *v20;
    struct s_141162a40_43 *v21;
    struct s_141162a40_39 *v24;
    struct class_1466cc990 *v29, *v36;
    struct s_141162a40_40 *v37;
    struct s_141162a40_44 *v38;
    struct s_141162a40_41 *v41;
    struct s_141162a40_45 *v42;
    struct s_141162a40_42 *v45;
    struct s_141162a40_46 *v46;
    struct class_14633d7c0 *v49;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_1412d8350(a1);
    }
    v1 = (struct s_1443bd060_0 *)a1->f0xa20_64;
    if (v1 != NULL) {
        sub_1443bd100(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        a1->f0xa20_64 = 0;
    }
    v2 = (struct s_1443bd060_0 *)a1->f0xa28_64;
    if (v2 != NULL) {
        sub_1443bd100(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
        a1->f0xa28_64 = 0;
    }
    v3 = (void *)a1->f0xa48_64;
    if (v3 != NULL) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 224);
        a1->f0xa48_64 = 0;
    }
    v5 = (struct s_141162a40_32 *)a1->f0xa50_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        if (a1->f0xa50_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v6 = (struct s_141162a40_32 *)a1->f0xa50_64;
            if (v6 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v6)), ((char *)((void *)a1)) + 2640);
            }
            a1->f0xa50_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v7 = (struct s_141162a40_33 *)a1->f0xa38_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x30_32, 0xffffffff);
        if (v8 == 1) {
            sub_144e3f350(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
        }
    }
    v9 = (struct s_141162a40_34 *)a1->f0xb18_64;
    if (v9 != NULL) {
        v10 = v9->f0xa0_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 168);
    }
    if (a1->f0xaf2_16 != 0) {
        v11 = a1->f0xae8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v12 = (struct s_141162a40_32 *)a1->f0xa50_64;
    if (v12 != NULL) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v12)), ((char *)((void *)a1)) + 2640);
    }
    a1->f0xa50_64 = 0;
    v13 = (struct s_141162a40_35 *)a1->f0xa40_64;
    if (v13 != NULL) {
        sub_144dd1d70(((struct s_1403b4f50_33 *)(v13->f0x30_64)));
    }
    v14 = (struct s_141162a40_36 *)a1->f0xa18_64;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v14, 1)(v14);
            v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v14, 2)(v14);
            }
        }
    }
    v17 = (struct s_141162a40_37 *)a1->f0xa08_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 1)(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v17, 2)(v17);
            }
        }
    }
    sub_1407485e0(((struct class_14633d7c0 *)(a1->f0x9c8_64)));
    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 2416)));
    v20 = (struct s_141162a40_38 *)a1->f0x960_64;
    if (v20 != NULL) {
        v21 = (struct s_141162a40_43 *)v20->f0x18_64;
        v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v20, 0)(v20, 1);
        }
        if (v21 != NULL) {
            v23 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
            if (v23 == 1) {
                VCALL(v21, 0)(v21, 1);
            }
        }
    }
    sub_140f60c90(((struct s_14093d2e0_0 *)(((char *)((void *)a1)) + 1952)));
    sub_14074bb40(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1824)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1808)));
    v24 = (struct s_141162a40_39 *)a1->f0x700_64;
    if (v24 != NULL) {
        v24->f0x134_32 = 0;
        v25 = v24->f0x138_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        v24->f0x130_32 = 0;
        v24->f0x138_64 = 0;
        v24->f0x124_32 = 0;
        v26 = v24->f0x128_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        v24->f0x120_32 = 0;
        v24->f0x128_64 = 0;
        sub_141a0ba60(((struct s_1400056a0_0 *)(((char *)((void *)v24)) + 48)));
        v27 = (void *)v24->f0x40_64;
        if (((v27 == NULL) | ((uint64_t)v24 + 80 == (uint64_t)v27)) == 0) {
            sub_144d9c130(((uint64_t)(v27)));
        }
        v24->f0x40_64 = 0;
        v24->f0x24_32 = 0;
        v28 = v24->f0x28_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 80);
    }
    sub_140f60df0(((struct s_140821290_33 *)(((char *)((void *)a1)) + 1440)));
    v29 = (struct class_1466cc990 *)a1->f0x588_64;
    if (a1->f0x598_8 != 1) {
        if (v29 == NULL) goto L_b47;
        v30 = v29->f0x70_32;
        v31 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v30 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v31 == -1) goto L_b46;
        v32 = *(ptr_u *)&g_14ab3ce78;
        v33 = v31;
        for (;;) {
            v34 = ((char *)(v32)) + (uint64_t)v33 * 12;
            if (*(uint32_u *)v34 == v30) break;
            v35 = *(uint32_u *)(((char *)(v34)) + 8);
            if (v35 == -1) goto L_b45;
            v33 = v35;
        }
        if ((~*(uint32_u *)(((char *)(v34)) + 4) & 0x3fffff) != 0) {
            sub_144fefc30(((char *)((void *)a1)) + 1436);
            v29 = (struct class_1466cc990 *)a1->f0x588_64;
        }
    }
L_b45:
    if (v29 != NULL) {
    L_b46:
        v29->vt->vf0_deleting_dtor(v29, 1);
        a1->f0x588_64 = 0;
    }
L_b47:
    sub_144fefc30(((char *)((void *)a1)) + 1436);
    a1->f0x570_64 = (uint64_t)&g_1463545f8;
    v36 = (struct class_1466cc990 *)a1->f0x588_64;
    if (v36 != NULL && a1->f0x590_8 == 1) {
        v36->vt->vf0_deleting_dtor(v36, 1);
        a1->f0x588_64 = 0;
    }
    sub_140747e90(((struct s_140747520_0 *)(((char *)((void *)a1)) + 1216)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1360)));
    v37 = (struct s_141162a40_40 *)a1->f0x4f8_64;
    if (v37 != NULL) {
        v38 = (struct s_141162a40_44 *)v37->f0x18_64;
        v39 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
        if (v39 == 1) {
            VCALL(v37, 0)(v37, 1);
        }
        if (v38 != NULL) {
            v40 = atomic_add32((uint64_t)&v38->f0x10_32, 0xffffffff);
            if (v40 == 1) {
                VCALL(v38, 0)(v38, 1);
            }
        }
    }
    v41 = (struct s_141162a40_41 *)a1->f0x4f0_64;
    if (v41 != NULL) {
        v42 = (struct s_141162a40_45 *)v41->f0x18_64;
        v43 = atomic_add32((uint64_t)&v41->f0x10_32, 0xffffffff);
        if (v43 == 1) {
            VCALL(v41, 0)(v41, 1);
        }
        if (v42 != NULL) {
            v44 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
            if (v44 == 1) {
                VCALL(v42, 0)(v42, 1);
            }
        }
    }
    sub_144fefc30(((char *)((void *)a1)) + 1252);
    sub_144fefc30(((char *)((void *)a1)) + 1248);
    sub_144fefc30(((char *)((void *)a1)) + 1244);
    sub_144fefc30(((char *)((void *)a1)) + 1240);
    v45 = (struct s_141162a40_42 *)a1->f0x4c0_64;
    if (v45 != NULL) {
        v46 = (struct s_141162a40_46 *)v45->f0x18_64;
        v47 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
        if (v47 == 1) {
            VCALL(v45, 0)(v45, 1);
        }
        if (v46 != NULL) {
            v48 = atomic_add32((uint64_t)&v46->f0x10_32, 0xffffffff);
            if (v48 == 1) {
                VCALL(v46, 0)(v46, 1);
            }
        }
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1152)))->dtor_7();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1088)))->dtor_7();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1024)))->dtor_7();
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1000)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 976)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 952)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 928)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 904)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 880)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 856)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 832)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 808)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 784)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 760)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 736)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 712)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 688)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 664)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 640)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 616)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 592)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 568)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 544)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 520)));
    v49 = (struct class_14633d7c0 *)a1->f0x200_64;
    if (v49 != NULL) {
        v50 = atomic_add32((uint64_t)&v49->f0x8_32, 0xffffffff);
        if (v50 == 1) {
            v49->vt->vf1(v49);
            v51 = atomic_add32((uint64_t)&v49->f0xc_32, 0xffffffff);
            if (v51 == 1) {
                v49->vt->vf2(v49);
            }
        }
    }
    a1->f0x168_64 = 4;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
