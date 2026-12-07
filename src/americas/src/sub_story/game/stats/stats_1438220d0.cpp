#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1438220d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/peds/peds_140fe6bc0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/audio/audio_14205c4b0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/physics/physics_1424e2bf0.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#include "americas/src/sub_story/game/audio/audio_1443a2440.h"
#include "americas/src/sub_story/game/scene/scene_1445556b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_1452dd6a0.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c4270.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"

struct class_146512010 *class_146512010::ctor(uint64_t a2)
{
    ((struct class_146511e90 *)((struct class_146511e90 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146512010_vtbl *)((void *)&g_146512010));
    return this;
}

int8_t class_146512010__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5593f2be) | (a2 == 0x2270a7ab);
}

void *class_146512010__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2270a7ab;
    return a2;
}

struct class_146512010 *class_146512010::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146512010::vf4(struct s_14205c4b0_42 *a2)
{
    void *v1, *v2, *v12, *v23;
    uint32_t v3, v10, v20, v28, v31, v34, v40, v42, v46, v48;
    uint64_t v4, v8, v9, v18, v19, v27, v39, v41, v43, v47, v50, v54, v55, v57;
    struct s_143822150_33 *v5;
    int8_t v6, v13, v14, v15, v22, v24, v30, v32, v44, v45, v51, v52;
    struct s_143822150_34 *v7;
    struct s_143822150_35 *v11;
    struct class_146194cc0 *v16;
    struct s_144db8640_0 *v17;
    struct s_143822150_37 *v21;
    struct s_143822150_38 *v25;
    struct s_143822150_39 *v26;
    float v29, v33;
    struct s_1407ccb90_0 *v35;
    struct s_143822150_40 *v36;
    struct s_143822150_41 *v37;
    uint128_t v38;
    struct s_143822150_42 *v49;
    struct s_143822150_43 *v53, *v56;
    bool v58;
    uint32_t local_d8;
    uint8_t local_c2;
    uint8_t local_c1;
    uint8_t local_c0[4];
    uint8_t local_b9;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (void *)(*(uint64_u *)(this->f0x8_64 + 8) & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144eb3780(v3);
    v5 = (struct s_143822150_33 *)sub_1450572a0(v3);
    local_b8 = ((uint64_t)(sub_144ec2d10(v3)));
    if (v4 == 0) {
        v6 = 0;
        v7 = NULL;
        v8 = 0;
        v9 = 0;
    } else {
        v7 = (struct s_143822150_34 *)sub_144eb37f0(((void *)(v4 + 64)));
        if (v7 == NULL) {
            v6 = 0;
            v7 = NULL;
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v7->f0x9c_32;
            v8 = sub_144ef6280(v10);
            v11 = (struct s_143822150_35 *)sub_144da10f0(v10);
            v6 = 1;
            if (v11 == NULL) {
                v9 = 0;
            } else {
                v9 = sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 2);
            }
        }
    }
    v12 = ((char *)(v1)) + 250;
    v13 = *(uint8_t *)v12;
    local_c1 = v13;
    if (v13 != 8) {
        v14 = 0;
    } else if ((v6 & (uint8_t)sub_1404e2740()) != 1) {
        v14 = 0;
    } else {
        v14 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v7, 0, 0)))) == 4;
    }
    if (v8 == 0) {
        v15 = 0;
    } else if ((*(uint8_t *)(v8 + 118) & 1) != 0) {
        v15 = 1;
    } else {
        v15 = *(uint8_t *)(v8 + 258) & 1;
    }
    sub_142234020(a2, &local_a0, *(uint8_t *)v12);
    v16 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    *(uint32_u *)&local_b0[12] = *(uint32_u *)(v16->vt->vf9(v16)   + 636);
    if ((v14 | v15) == 0) {
        v17 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_a0)));
        v18 = (__clobbered_rdx & 0xffffffffffffff00) | ((v9 == 0) & (uint8_t)sub_1452d2970(v17, 0, 0.5f, *(uint32_u *)&g_14a9b3f50));
    } else {
        v18 = 0;
    }
    sub_1453c4270(((struct s_1417a9360_37 *)(&g_149e2ff20)), v18, *(uint32_u *)&g_14abbef4c);
    v19 = sub_140564ff0(((struct s_141284f30_0 *)(this->f0x8_64)), 0xed3880e00000000);
    v20 = *(uint32_u *)v2;
    local_c2 = v19;
    v21 = (struct s_143822150_37 *)sub_144e9dbe0(v20);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = (uint8_t)sub_14006d7f0(v21->f0x6c_32, ((void *)(v21->f0x70_64)));
    }
    v23 = (void *)sub_14506c3d0(v20);
    if (v23 == NULL) {
        *(uint32_u *)local_c0 = 0;
        v24 = 0;
    } else {
        v25 = (struct s_143822150_38 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(v23, 44)(v23))), 0xac411d57);
        if (v25 == NULL) {
            *(uint32_u *)local_c0 = 0;
            v24 = 0;
        } else {
            v26 = (struct s_143822150_39 *)v25->f0x10_64;
            if (v26 == NULL) {
                *(uint32_u *)local_c0 = 0;
                v24 = 1;
            } else {
                v27 = sub_144e66270(v26->f0x60_32);
                *(uint32_u *)local_c0 = (v27 & 0xffffffffffffff00) | (((uint32_t)v27 != 0xe38fcf16) & ((uint32_t)v27 != 0));
                v24 = 1;
            }
        }
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_b0, a2->f0x2cbc_16, a2->f0x2cbe_8);
    v28 = *(uint32_u *)&g_14a9b3f50;
    v29 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_b0))))), v28));
    local_b9 = v29 > 0.65f;
    if (!(-0.65f > v29)) {
        v30 = 0;
    } else {
        v31 = *(uint32_u *)local_c0;
        v30 = (uint8_t)v31 & v24;
    }
    sub_144ec35b0(((struct s_1400016d0_33 *)(v1)), 29, v30);
    v32 = 1;
    if (__builtin_expect(!!(v5 != NULL && local_b8 != 0), 1)) {
        if ((v5->f0x10_32 & 4) != 0) {
            v33 = as_f32((uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(local_b8))));
            if (v33 != 0.0f) {
                v32 = (uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(v1)), 18);
            }
        }
    }
    if (local_c2 != 0) {
        v34 = *(uint32_u *)&local_b0[12];
        local_b8 = this->f0x8_64;
        if (v34 == 1) {
            v35 = (struct s_1407ccb90_0 *)local_a0;
            v36 = (struct s_143822150_40 *)sub_14501bc50(v35);
            sub_1443a2440(v36->f0x4_32, v36->f0x8_64, local_b0);
            if ((~*(uint32_u *)local_b0 & 0xf00000) != 0) {
                if ((uint8_t)sub_1407ccb90(v35) != 0) {
                    v37 = (struct s_143822150_41 *)sub_14501bc50(v35);
                    sub_1443a2440(v37->f0x4_32, v37->f0x8_64, &local_94);
                    if ((uint8_t)sub_1452dd6a0(local_94) == 0) goto L_1438224cd;
                }
            }
            if (v32 != 0) {
                *(uint32_u *)local_90 = 0;
                sub_144ec3e30(((struct s_140005030_32 *)(local_90)), 0);
                v38 = *(uint64_u *)local_90;
                v39 = (uint64_t)local_78;
                goto L_b42;
            }
            v40 = *(uint32_u *)&g_14a9b3f50;
            v41 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(v35))), 0, 0.5f, v40);
            sub_144ec2da0(((struct s_14006d010_1 *)(local_b8)), ((struct s_140005030_32 *)(local_b0)), 0xed3880e00000000);
            if ((uint8_t)v41 == 0) goto L_b44;
            v42 = (uint32_t)sub_1450487d0(*(uint32_u *)local_b0, *(uint32_u *)&local_b0[4]);
            *(uint32_u *)local_88 = 0;
            sub_144ec3e30(((struct s_140005030_32 *)(local_88)), v42 == 1 ? 0 : v42 + (v42 == 0));
            local_68 = *(uint64_u *)local_88;
            local_d8 = 0;
            v43 = (uint64_t)&local_68;
            sub_145299a50(((struct s_14006d010_1 *)(local_b8)), 0xed3880e00000000, ((void *)(v43)), 1024, local_d8);
            goto L_b44;
        }
    L_1438224cd:
        v44 = *(uint8_t *)&g_149e2ff2c;
        *(uint32_u *)local_80 = 0;
        sub_144ec3e30(((struct s_140005030_32 *)(local_80)), (v32 ^ 1) & (v44 >> 5));
        v38 = *(uint64_u *)local_80;
        v39 = (uint64_t)local_58;
    L_b42:
        *(uint128_t *)v39 = v38;
        local_d8 = 0;
        sub_145299a50(((struct s_14006d010_1 *)(local_b8)), 0xed3880e00000000, ((void *)(v39)), 1024, local_d8);
    }
L_b44:
    if ((v22 | v24) == 1) {
        v45 = local_b9 & *(uint8_t *)local_c0;
        if (v24 != 0) {
            sub_144ec35b0(((struct s_1400016d0_33 *)(v1)), 30, v45);
            sub_142234020(a2, local_b0, *(uint8_t *)v12);
            v46 = *(uint32_u *)&g_14a9b3f50;
            v47 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_b0))))), 0, 0.5f, v46);
            sub_144ec35b0(((struct s_1400016d0_33 *)(v1)), 31, (uint8_t)v47);
        }
        v48 = *(uint32_u *)v2;
        v49 = (struct s_143822150_42 *)sub_144e9dbe0(v48);
        if (__builtin_expect(!!(v49 == NULL), 0)) {
            return;
        }
        v50 = sub_144555880(v48);
        if (*(uint8_t *)local_c0 == 0) {
            if (v30 == 0) {
                v51 = *(uint8_t *)&g_149e2ff2c;
                goto L_b64;
            }
        } else {
            v52 = *(uint8_t *)&g_149e2ff2c;
            v51 = v52;
            if ((v30 | ((v52 & 2) >> 1)) == 0) goto L_b64;
        }
        v53 = ((struct s_14006bfa0_0 *)(*(ptr_u *)(((char *)(v1)) + 32)));
        if ((uint8_t)sub_14506c670(v53, *(uint32_u *)v2) != 0) {
            v54 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        } else {
            v54 = (uint32_t)sub_1424e2c10(v53->f0x5c_32);
        }
        sub_1419b8030(v49, 3, (__clobbered_r8 & 0xffffffffffffff00) | 1, v54);
        goto L_b69;
    L_b64:
        if ((uint32_t)v50 != 7 && (v51 & 1) != 0) {
            v55 = sub_1451ba590(v49->f0x60_8);
            v56 = ((struct s_14006bfa0_0 *)(*(ptr_u *)(((char *)(v1)) + 32)));
            if ((uint8_t)sub_14506c670(v56, *(uint32_u *)v2) != 0) {
                v57 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            } else {
                v57 = (uint32_t)sub_1424e2c10(v56->f0x5c_32);
            }
            sub_1419b8030(v49, 3, ((uint64_t)(uint32_t)v55 & 0xffffffffffffff00) | ((uint8_t)v55 ^ 1), v57);
            *(uint8_t *)&g_149e2ff2c = *(uint8_t *)&g_149e2ff2c & 0xfe;
        }
    L_b69:
        if (__builtin_expect(!!(v45 == 0), 1)) {
            if (*(uint8_t *)local_c0 != 0 || (v32 | (local_c2 ^ 1)) != 1 || (*(uint8_t *)&g_149e2ff2c & 2) == 0) goto L_b72;
        } else if ((v32 | (local_c2 ^ 1)) != 1) goto L_b72;
        v58 = local_c1 == 8;
        sub_144ec35b0(((struct s_1400016d0_33 *)(v1)), 18, 1);
        sub_143822800(((struct s_1400016d0_33 *)(v1)), v58);
        return;
    }
    if ((v32 | (local_c2 ^ 1)) == 1 && (*(uint8_t *)&g_149e2ff2c & 0x20) != 0) {
        if ((uint8_t)sub_144ec33c0(((struct s_1400016d0_33 *)(v1))) == 0) {
            sub_143822800(((struct s_1400016d0_33 *)(v1)), local_c1 == 8);
        }
        sub_144ec35b0(((struct s_1400016d0_33 *)(v1)), 18, 1);
        return;
    }
L_b72:
    sub_144ec35b0(((struct s_1400016d0_33 *)(v1)), 18, 0);
    sub_14158b360(((struct s_1400016d0_33 *)(v1)), 0);
    return;
}

void sub_143822800(struct s_140fe6e70_0 *a1, uint8_t a2)
{
    if ((uint8_t)sub_140fe6e70(a1) == 0 || a2 != 0) {
        sub_1456c7140(a1, -1.0f, 1); return;
    }
    return;
}

void class_146512010::dtor()
{
    this->vt = ((struct class_146512010_vtbl *)((void *)&g_146512010));
    sub_144ec35b0(((struct s_1400016d0_33 *)(sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8)))), 18, 0);
    sub_14158b360(((struct s_1400016d0_33 *)(sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8)))), 0); return;
}
