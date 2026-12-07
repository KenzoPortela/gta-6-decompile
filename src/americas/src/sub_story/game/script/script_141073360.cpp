#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141073360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/network/network_1403db280.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1406d1b00.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee66a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6da0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b40e0.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/physics/physics_1455bc350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141073360(void)
{
    uint64_t v1;
    struct s_141073360_35 *v2;

    if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 7);
    sub_141073620();
    v2 = ((struct s_140219020_34 *)(*(ptr_u *)&g_148d7aad0));
    if (v2 != NULL && v2->f0x108_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_141073460(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v1))); return;
}

void sub_141073460(struct s_1410738c0_1 *a1)
{
    sub_141073490(((struct s_141073490_0 *)(*(uint64_u *)&g_148d7aad0)), a1);
    sub_1410738c0(((struct s_140688af0_0 *)(*(uint64_u *)&g_148d7aad0)), a1); return;
}

void sub_141073490(struct s_141073490_0 *a1, struct s_1453f1950_1 *a2)
{
    uint64_t r8;
    uint64_t v1, v2;
    struct s_141073490_33 *v3;
    struct s_141073490_34 *v4;
    uint32_t v5;
    float v6, v8;
    struct s_141073490_36 *v7;
    uint8_t local_68[61];

    if (a1->f0x124_8 != 1) {
        v1 = 4;
        v2 = (r8 & 0xffffffffffffff00) | 1;
        ((struct class_1463def10 *)(*(uint64_u *)&g_14ab7f990))->sub_1410735d0(v1, v2);
        return;
    }
    sub_1453f1950(((struct s_142373cc0_39 *)(a1->f0xb0_64)), a2);
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint8_t *)&local_68[60] = 1;
    v3 = (struct s_141073490_33 *)a1->f0xb0_64;
    if ((uint8_t)sub_14524dab0(((struct s_1401348f0_32 *)(v3)), ((struct s_140b96f50_2 *)(local_68))) != 0) {
        v4 = (struct s_141073490_34 *)v3->f0x0_64;
        v5 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
        *(uint32_u *)&local_68[12] = v5;
        *(uint32_u *)&local_68[8] = v5;
        v6 = *(float_u *)*(uint64_u *)local_68;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_68)));
        v7 = ((struct s_141073490_36 *)(*(ptr_u *)&g_14ab7f990));
        v8 = v6 - *(float_u *)(((char *)((void *)v7)) + ((uint64_t)v7->f0x18f_8 << 2) + 436);
        a1->f0x12c_f32 = v6;
        v1 = (uint64_t)((uint32_t)(uint8_t)~(uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v8), 0) | v_fcmp_oeq32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32), 0)) & 1) * 3 + 1;
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(0.25f > v6);
        ((struct class_1463def10 *)(*(uint64_u *)&g_14ab7f990))->sub_1410735d0(v1, v2);
        return;
    }
    r8 = __clobbered_r8;
    v1 = 4;
    v2 = (r8 & 0xffffffffffffff00) | 1;
    ((struct class_1463def10 *)(*(uint64_u *)&g_14ab7f990))->sub_1410735d0(v1, v2);
    return;
}

void class_1463def10::sub_1410735d0(uint32_t a2, uint8_t a3)
{
    this->f0x18c_8 = 0;
    if ((uint8_t)sub_1451b40e0() == 0 || this->f0x188_32 == 5) {
        this->f0x180_32 = a2;
        this->f0x18c_8 = a3 & this->f0x1c1_8;
    }
    return;
}

void sub_141073620(void)
{
    uint64_t v1, v7;
    void *v2, *v6, *v9;
    uint8_t v3, v4, v5;
    uint32_t v8, v10;
    bool v11;

    v1 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    if (!(*(float_u *)&g_14ab4a6f8 > 0.0f) || *(uint32_u *)(g_1484e2c60 + v1) - 13 < 0xfffffffa) {
        v2 = *(ptr_u *)&g_148d7aad0;
        if (v2 == NULL) {
            return;
        }
        v3 = 0;
    } else {
        v4 = *(uint8_t *)(g_1484e2b70 + v1);
        v2 = *(ptr_u *)&g_148d7aad0;
        v5 = v4 & 2;
        v3 = v5 >> 1;
        if (v2 == NULL) {
            if (v5 != 0) goto L_b22;
            return;
        }
    }
    if (*(uint8_t *)(((char *)(v2)) + 264) == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140ee66a0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
        v2 = *(ptr_u *)&g_148d7aad0;
    }
    if (v3 != 0) {
        if (v2 != NULL && *(uint8_t *)(((char *)(v2)) + 264) == 1 && *(uint8_t *)(((char *)(v2)) + 290) == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4776;
            sub_1406d1b00(((struct s_140004430_0 *)(*(uint64_u *)v7)));
            v8 = *(uint32_u *)(g_1484e2b00 + v1);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_143293940(((struct s_140004430_0 *)(*(uint64_u *)v7)), v8 == 3);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1412b6da0(((struct s_140004430_0 *)(*(uint64_u *)v7)));
            goto L_b27;
        }
    L_b22:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint64_u *)v9 + 4776;
        sub_1406d1b00(((struct s_140004430_0 *)(*(uint64_u *)v7)));
        v10 = *(uint32_u *)(g_1484e2b00 + v1);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_143293940(((struct s_140004430_0 *)(*(uint64_u *)v7)), v10 == 3);
    L_b27:
        v11 = *(uint32_u *)(g_1484e2b00 + v1) == 3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_143293c50(((struct s_140004430_0 *)(*(uint64_u *)v7)), v11);
        v2 = *(ptr_u *)&g_148d7aad0;
    }
    if (v2 == NULL || *(uint8_t *)(((char *)(v2)) + 264) != 1) {
        return;
    }
    if (v3 != 0 && *(uint8_t *)(((char *)(v2)) + 290) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1412b6da0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)))); return;
}

void sub_1410738c0(struct s_1410738c0_0 *a1, struct s_1410738c0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6, v8, v9, v11, v14, v16, v38, v39, v41, v43, v44, v45, v47, v48, v49, v52, v53, v54, v56,
        v57, v58, v60, v61, v62, v66, v69, v71, v78;
    uint16_t v7, v12, v15, v18, v23, v24, v37, v40, v42, v46, v51, v55, v59;
    struct s_140004430_0 *v10, *v13;
    struct s_1410738c0_36 *v17;
    uint32_t v19, v20, v64, v65, v81, v82;
    uint8_t v21;
    struct s_1410738c0_37 *v22;
    bool v25;
    struct s_1410738c0_38 *v26;
    struct s_1410738c0_39 *v27;
    struct s_1410738c0_40 *v28;
    struct s_1410738c0_41 *v29;
    struct s_1410738c0_42 *v30;
    struct s_1410738c0_43 *v31;
    struct s_1410738c0_44 *v32;
    struct s_1410738c0_45 *v33;
    struct s_1410738c0_46 *v34;
    struct s_1410738c0_48 *v35;
    struct s_1410738c0_49 *v36;
    struct s_1410738c0_54 *v50;
    struct s_1410738c0_59 *v63;
    struct s_1410738c0_60 *v67, *v68;
    void *v70, *v72, *v73, *v74, *v75, *v76, *v77, *v79, *v83;
    struct s_1410738c0_61 *v80;
    uint8_t local_4d58[16];
    uint8_t local_4d48[16];
    uint8_t local_4d38[48];
    uint8_t local_4d08[48];
    uint8_t local_4cd8[2800];
    uint8_t local_41e8[16808];

    __chkstk();
    sub_140688af0(a1);
    sub_140f66b90();
    *(ptr_u *)&local_4d58[8] = local_4cd8;
    *(uint64_u *)local_4d48 = 1400;
    *(ptr_u *)&local_4d48[8] = local_41e8;
    *(uint64_u *)local_4d58 = 700;
    sub_143285e30(local_4d08);
    v1 = *(uint128_t *)local_4d08;
    v2 = *(uint128_t *)&local_4d08[32];
    v3 = *(uint128_t *)&local_4d08[16];
    v4 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    *(uint128_t *)local_4d38 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    *(uint128_t *)&local_4d38[16] = v_shuffle32x4(v4, v5, 2, 6, 3, 7);
    *(uint128_t *)&local_4d38[32] = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v6 = sub_1455bc350(local_4d38, ((struct s_140003fc0_0 *)(local_4d48)), ((struct s_140003fc0_0 *)(local_4d58)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = a1->f0xac_16;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v7 != 0) {
        v9 = *(uint32_u *)&local_4d48[4];
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
        v11 = (uint32_t)v7 >> 2;
        sub_144d9dcb0(v10, v7, sub_144e51990(v10, v7, ((void *)(*(uint64_u *)&local_4d48[8])), (v9 << 2) + (v9 << 3), 0, 6));
        *(uint16_u *)(((char *)((void *)v10)) + (v11 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = a1->f0xae_16;
    if (v12 != 0) {
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
        v14 = (uint32_t)v12 >> 2;
        sub_144d9dcb0(v13, v12, sub_144e51990(v13, v12, ((void *)(*(uint64_u *)&local_4d58[8])), (uint64_t)*(uint32_u *)&local_4d58[4] << 2, 0, 42));
        *(uint16_u *)(((char *)((void *)v13)) + (v14 << 1) + 0x6200) = 0;
    }
    a1->f0x100_32 = v6;
    v15 = a1->f0xa2_16;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        sub_144da8e20(a2, v15, sub_144e3d460(a2, v15, ((char *)((void *)a1)) + 184, 80));
        *(uint16_u *)(((char *)((void *)a2)) + (v16 << 1) + 0x70c0) = 0;
    }
    v17 = (struct s_1410738c0_36 *)a1->f0x28_64;
    v18 = *(uint16_u *)&g_14a943ab8;
    v19 = *(uint32_u *)&g_1499fecf8;
    v20 = *(uint32_u *)&g_1499fecfc;
    v21 = (*(uint64_u *)&g_148d59c48 != 0) & a1->f0x10e_8;
    *(uint16_u *)&local_4d08[4] = v17->f0x16_16;
    *(uint32_u *)local_4d08 = v17->f0x12_32;
    v22 = (struct s_1410738c0_37 *)v17->f0x8_64;
    if (v22 == NULL || (uint16_t)(v22->f0x12_16 - 1) >= v18) {
        v23 = v18;
    } else {
        a2->f0x121a4_8 = 1;
        v24 = *(uint16_u *)&local_4d08[4];
        *(uint32_u *)local_4d38 = *(uint32_u *)local_4d08;
        *(uint16_u *)&local_4d38[4] = v24;
        sub_144dbce00(a2, 1, v22, ((struct s_140037f30_1 *)(local_4d38)), 261);
        v23 = *(uint16_u *)&g_14a943ab8;
    }
    v25 = v21 == 0;
    if (!v25) {
        v26 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d59c48));
        v27 = (struct s_1410738c0_39 *)v26->f0x8_64;
        if ((uint16_t)((uint32_t)v27->f0x12_16 - 1) < v23) {
            *(uint16_u *)&local_4d38[4] = v26->f0x1c_16;
            *(uint32_u *)local_4d38 = v26->f0x18_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 0, v27, ((struct s_140037f30_1 *)(local_4d38)), 259);
            v23 = *(uint16_u *)&g_14a943ab8;
        }
        v28 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1485644d8));
        if (v28 != NULL) {
            v29 = (struct s_1410738c0_41 *)v28->f0x8_64;
            if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) < v23) {
                *(uint16_u *)&local_4d38[4] = v28->f0x16_16;
                *(uint32_u *)local_4d38 = v28->f0x12_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 1, v29, ((struct s_140037f30_1 *)(local_4d38)), 261);
                v23 = *(uint16_u *)&g_14a943ab8;
            }
        }
    }
    v30 = (struct s_1410738c0_42 *)a1->f0x40_64;
    if (v30 != NULL) {
        v31 = (struct s_1410738c0_43 *)v30->f0x8_64;
        if ((uint16_t)((uint32_t)v31->f0x12_16 - 1) < v23) {
            *(uint16_u *)&local_4d38[4] = v30->f0x16_16;
            *(uint32_u *)local_4d38 = v30->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v31, ((struct s_140037f30_1 *)(local_4d38)), 261);
            v23 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v32 = (struct s_1410738c0_44 *)sub_1401a5170();
    if (v32 != NULL) {
        v33 = (struct s_1410738c0_45 *)v32->f0x8_64;
        if ((uint16_t)((uint32_t)v33->f0x12_16 - 1) < v23) {
            *(uint16_u *)&local_4d38[4] = v32->f0x16_16;
            *(uint32_u *)local_4d38 = v32->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v33, ((struct s_140037f30_1 *)(local_4d38)), 259);
            v23 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v34 = (struct s_1410738c0_46 *)sub_1403db280();
    if ((uint16_t)((uint32_t)v34->f0x12_16 - 1) < v23) {
        a2->f0x121a4_8 = 1;
        *(uint32_u *)local_4d38 = 0xffffffff;
        *(uint16_u *)&local_4d38[4] = 0xffff;
        sub_144dbce00(a2, 0, v34, ((struct s_140037f30_1 *)(local_4d38)), 259);
    }
    v35 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148fdc570 + 624)));
    if (v35 != NULL) {
        v36 = (struct s_1410738c0_49 *)v35->f0x8_64;
        if ((uint16_t)((uint32_t)v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_4d38[4] = v35->f0x16_16;
            *(uint32_u *)local_4d38 = v35->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v36, ((struct s_140037f30_1 *)(local_4d38)), 261);
        }
    }
    v37 = a1->f0x70_16;
    if (v37 != 0) {
        v38 = a1->f0x40_64;
        v39 = (uint64_t)a2 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v39 != v38) {
            *(uint64_u *)v39 = v38;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    v40 = a1->f0xa4_16;
    if (v40 != 0) {
        v41 = (uint32_t)v40 >> 2;
        sub_144d9dcb0(a2, v40, sub_144e51990(a2, v40, &g_1484d5f80, (uint64_t)*(uint32_u *)&g_1484db700 << 6, 16, 0));
        *(uint16_u *)(((char *)((void *)a2)) + (v41 << 1) + 0x6200) = 0;
    }
    v42 = a1->f0x98_16;
    if (v42 != 0) {
        v43 = (uint32_t)v42 >> 2;
        v44 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7aac8 + 8) + 40);
        v45 = (uint64_t)a2 + (v43 << 3) + 64;
        if (*(uint64_u *)v45 != v44) {
            *(uint64_u *)v45 = v44;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(a2, v42, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v43 << 1) + 0x6200) = 0;
        }
    }
    v46 = a1->f0x8c_16;
    if (v46 != 0) {
        v47 = (uint32_t)v46 >> 2;
        v48 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a9a8 + 8) + 40);
        v49 = (uint64_t)a2 + (v47 << 3) + 64;
        if (*(uint64_u *)v49 != v48) {
            *(uint64_u *)v49 = v48;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v46 & 3));
            sub_144d9dcb0(a2, v46, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v47 << 1) + 0x6200) = 0;
        }
    }
    v50 = (struct s_1410738c0_54 *)sub_1403db280();
    v51 = a1->f0x94_16;
    if (v51 != 0) {
        v52 = v50->f0x28_64;
        v53 = (uint32_t)v51 >> 2;
        v54 = (uint64_t)a2 + (v53 << 3) + 64;
        if (*(uint64_u *)v54 != v52) {
            *(uint64_u *)v54 = v52;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v51 & 3));
            sub_144d9dcb0(a2, v51, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v53 << 1) + 0x6200) = 0;
        }
    }
    v55 = a1->f0x96_16;
    if (v55 != 0) {
        v56 = (uint32_t)v55 >> 2;
        v57 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b60 + 8) + 40);
        v58 = (uint64_t)a2 + (v56 << 3) + 64;
        if (*(uint64_u *)v58 != v57) {
            *(uint64_u *)v58 = v57;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v55 & 3));
            sub_144d9dcb0(a2, v55, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v56 << 1) + 0x6200) = 0;
        }
    }
    if (!v25) {
        v59 = a1->f0x9a_16;
        if (v59 != 0) {
            v60 = (uint32_t)v59 >> 2;
            v61 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c48 + 8) + 40);
            v62 = (uint64_t)a2 + (v60 << 3) + 64;
            if (*(uint64_u *)v62 != v61) {
                *(uint64_u *)v62 = v61;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v59 & 3));
                sub_144d9dcb0(a2, v59, 0);
                *(uint16_u *)(((char *)((void *)a2)) + (v60 << 1) + 0x6200) = 0;
            }
        }
    }
    v63 = (struct s_1410738c0_59 *)a1->f0x0_64;
    v64 = v19 + 15;
    v65 = v20 + 15;
    v66 = v63->f0xc70_64 + (uint64_t)((*(uint32_u *)(v63->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) * 24;
    a2->f0x12298_64 = v66;
    v67 = ((struct s_140004430_0 *)(*(ptr_u *)(v63->f0xc60_64 + ((uint64_t)*(uint8_t *)(v66 + 5) << 3))));
    v68 = (struct s_1410738c0_60 *)a2->f0x10_64;
    if (v68 != v67) {
        if (v67 == NULL || v68 == NULL) {
            v69 = 0x700002f0ff;
        } else {
            v70 = (void *)v68->f0xe8_64;
            if (v70 == NULL) {
                v71 = 4113;
            } else {
                v72 = (void *)v67->f0xe8_64;
                if (v72 == NULL) {
                    v71 = 4113;
                } else if (*(uint64_u *)v70 != *(uint64_u *)v72) {
                    v71 = 4113;
                } else if (v67->f0x108_8 != v68->f0x108_8) {
                    v71 = 4113;
                } else {
                    v71 = 0;
                }
            }
            v73 = (void *)v68->f0xf0_64;
            if (v73 == NULL) {
                v71 = v71 | 0x2022;
            } else {
                v74 = (void *)v67->f0xf0_64;
                if (v74 == NULL) {
                    v71 = v71 | 0x2022;
                } else if (*(uint64_u *)v73 != *(uint64_u *)v74) {
                    v71 = v71 | 0x2022;
                } else if (v67->f0x109_8 != v68->f0x109_8) {
                    v71 = v71 | 0x2022;
                }
            }
            v75 = (void *)v68->f0xf8_64;
            if (v75 == NULL) {
                v71 = v71 | 0x4044;
            } else {
                v76 = (void *)v67->f0xf8_64;
                if (v76 == NULL) {
                    v71 = v71 | 0x4044;
                } else if (*(uint64_u *)v75 != *(uint64_u *)v76) {
                    v71 = v71 | 0x4044;
                } else if (v67->f0x10a_8 != v68->f0x10a_8) {
                    v71 = v71 | 0x4044;
                }
            }
            v77 = (void *)v68->f0x100_64;
            if (v77 == NULL) {
                v78 = v71 | 0x8088;
                v69 = v78 | 0x20000;
            } else {
                v79 = (void *)v67->f0x100_64;
                if (v79 == NULL) {
                    v71 = v71 | 0x8088;
                } else if (*(uint64_u *)v77 != *(uint64_u *)v79) {
                    v71 = v71 | 0x8088;
                } else if (v67->f0x10b_8 != v68->f0x10b_8) {
                    v71 = v71 | 0x8088;
                }
                v69 = v71 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v67;
        a2->f0x20_64 = a2->f0x20_64 | v69;
    }
    v80 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v81 = v64 >> 4;
    v82 = v65 >> 4;
    if ((uint8_t)sub_144fd1a30(v80->f0x8_32, ((struct class_1461e0498 *)(v80->f0x248_64))) != 0) {
        sub_1435d7510();
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, (v81 + 7) >> 3, ((uint64_t)(v82 + 5) * 0x2aaaaaab) >> 32, 1);
    if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a2) == 0) {
        return;
    }
    v83 = (void *)a2->f0x12198_64;
    while ((*(uint32_u *)v83 & 0xe000000) != 0x2000000) {
        sub_140037a50(v83, 0, 1);
    }
    sub_140056cb0(a2, __noarg, __noarg);
    return;
}
