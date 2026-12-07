#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142550630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/stats/stats_1413c3c90.h"
#include "americas/src/sub_story/game/peds/peds_141baa100.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4230.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145ebc4d0.h"

uint64_t sub_142550630(struct s_142550630_0 *a1, struct s_142550630_1 *a2, uint32_t a3, struct s_142550630_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v9, v10, v11, v12, v14, v15, v26, v32, v35, v42, v44, v47, v50, v51, v53;
    struct s_142550630_33 *v2;
    uint64_t v4, v5, v19, v20, v22, v23, v27, v28, v31, v48, v54;
    struct s_142550630_34 *v6;
    uint8_t v7, v17, v21, v40, v45, v52;
    void *v8;
    struct s_142550630_43 *v13;
    struct s_142550630_35 *v16;
    struct s_142550630_37 *v18;
    struct s_142550630_39 *v24;
    uint128_t v25;
    struct s_142550630_40 *v29;
    struct s_142550630_42 *v30, *v34;
    uint16_t v33;
    struct class_1462b03e0 *v36;
    v256_t v37, v38, v39;
    struct s_142550630_44 *v41;
    bool v43;
    struct s_142550630_45 *v46;
    struct s_142550630_3 *v49;
    struct s_1427f4230_0 *v55;
    uint128_t local_248;
    uint8_t local_230[8];
    uint64_t local_228;
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[20];
    uint8_t local_158[138];
    uint8_t local_c8[128];

    v1 = a1->f0x4_32;
    v2 = (struct s_142550630_33 *)sub_140b7d930(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a2->f0x9c_32;
    local_220 = sub_145049640(v3);
    v4 = sub_144e71090(v3);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = sub_144e3fa30(v3);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = (struct s_142550630_34 *)v2->f0x28_64;
    v7 = 1;
    local_228 = (uint64_t)a2;
    v8 = (void *)v6->f0x10_64;
    if ((*(uint8_t *)(((char *)(v8)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v8)) + 844) & 0x20) == 0) {
        v7 = (uint8_t)sub_1450e1330(v2, 16);
    }
    v9 = a1->f0x0_32;
    *(uint64_u *)local_230 = 0;
    v10 = (uint32_t)sub_1452f70d0(v9, v1, 0, 0) - 2;
    if (v10 > 15) {
        v11 = v9;
        v12 = v1;
    } else {
        switch ((uint64_t)v10) {
        case 15:
            if ((uint8_t)a3 != 0) {
                v11 = v9;
                v12 = v1;
                break;
            }
        case 0:
            v13 = (struct s_142550630_43 *)sub_144eda820(v3);
            if (v13 == NULL) {
                v11 = v9;
                v12 = v1;
            } else {
                v14 = v13->f0x134_32;
                v15 = (v14 + 1) & 0x7fff;
                v13->f0x134_32 = (v14 & 0xffff8000) | v15;
                v11 = a1->f0x0_32;
                v12 = a1->f0x4_32;
                v7 = v7 | (v15 >= *(uint32_u *)&g_149e3f61c);
            }
            break;
        case 1: case 2: case 4: case 5: case 6:
            v11 = v9;
            v12 = v1;
            v7 = 1;
            break;
        case 3: case 7: case 10: case 11: case 12: case 13: case 14:
            v11 = v9;
            v12 = v1;
            break;
        case 8:
            v11 = v9;
            v12 = v1;
            v7 = (uint8_t)a3 ^ 1;
            break;
        case 9:
            *(uint64_u *)local_230 = 0x800000;
            v11 = v9;
            v12 = v1;
            v7 = 1;
            break;
        default:
            __unreachable();
        }
    }
    v16 = (struct s_142550630_35 *)sub_1452f7100(v11, v12);
    if (v16 == NULL) {
        v17 = 1;
    } else {
        v17 = *(uint32_u *)(v16->f0x10_64 + 28) != 5;
    }
    v18 = (struct s_142550630_37 *)local_228;
    v19 = sub_1450e1330(v2, 45);
    if ((uint8_t)v19 != 0) {
        return v19;
    }
    v20 = sub_1450e1330(v2, 44);
    v21 = (uint8_t)v20 ^ 1;
    if ((v7 & v17 & v21) != 1) {
        return (v20 & 0xffffffffffffff00) | v21;
    }
    v22 = a5;
    sub_141fc7960(v18, 0);
    v23 = local_220 + 16;
    *(uint32_u *)v23 = (*(uint32_u *)v23 & 0xff7fffff) | *(uint32_u *)local_230;
    v24 = (struct s_142550630_39 *)sub_141fc7a40(v18);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v24)) + 16)), a4);
    v25 = *(uint128_u *)a1;
    v24->f0x30_64 = a1->f0x10_64;
    *(uint128_u *)(((char *)((void *)v24)) + 32) = v25;
    v26 = (uint32_t)sub_144fd53c0();
    v24->f0x40_32 = v26 + (v26 == 0);
    local_218 = *(uint128_t *)(((char *)((void *)v18)) + 112);
    sub_144dc3790(&local_218, &local_208);
    *(uint128_t *)v24 = local_208;
    v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
    if (*(uint16_u *)(v27 + 8) != (uint16_t)(v22 >> 16)) {
        v28 = 0;
    } else {
        v29 = ((struct s_142550630_40 *)(*(ptr_u *)v27));
        if (v29 == NULL) {
            v28 = 0;
        } else {
            v30 = ((struct s_142550630_42 *)(*(ptr_u *)(v29->f0x8_64 + 32)));
            if (v30 == NULL) {
                v28 = 0;
            } else {
                v31 = v22 >> 32;
                if ((((uint16_t)(v22 >> 32) == 0xfffe) | (v30->f0x10_8 != 6)) != 0) {
                    v32 = v22 >> 48;
                    v28 = VCALL(v30, 9)(v30, v32 != 0xffff ? v32 : 0);
                } else {
                    v33 = (uint16_t)sub_1403dc2f0(v29, v31);
                    if (v33 == 0xffff) {
                        v28 = 0;
                    } else if (v33 >= v30->f0x9a_16) {
                        v28 = 0;
                    } else {
                        v34 = ((struct s_142550630_42 *)(*(ptr_u *)(v30->f0x70_64 + ((uint64_t)v33 << 3))));
                        if (v34 == NULL) {
                            v28 = 0;
                        } else {
                            v35 = v22 >> 48;
                            v28 = VCALL(v34, 9)(v34, v35 != 0xffff ? v35 : 0);
                        }
                    }
                }
            }
        }
    }
    local_248 = 0;
    sub_14111f240(((struct s_14111f430_0 *)(local_c8)), a1, 0.0f, v28, 0, 0, __unset(stack_38), __unset(stack_40));
    v36 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_1f8))->ctor();
    v37 = *(v256_u *)&local_c8[32];
    v38 = *(v256_u *)&local_c8[64];
    v39 = *(v256_u *)&local_c8[96];
    *(v256_u *)local_158 = *(v256_u *)local_c8;
    *(v256_u *)&local_158[32] = v37;
    *(v256_u *)&local_158[64] = v38;
    *(v256_u *)&local_158[96] = v39;
    *(uint32_u *)&local_1f8[16] = 277;
    *(ptr_u *)local_1f8 = (void *)&g_1466e4250;
    *(uint32_u *)&local_158[128] = 0x1ffff;
    v40 = v18->f0x30_8;
    v41 = ((struct s_142550630_44 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
    v42 = (uint32_t)(((uint64_t)v18 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_158[128] = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_158[132] = 0x1ffff;
    v43 = a4 == NULL;
    if (v43) {
        v44 = 0x1ffff;
    } else {
        v45 = a4->f0x30_8;
        v46 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v45 << 3))));
        v47 = (uint32_t)(((uint64_t)a4 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
        v44 = (((uint32_t)v45 & 0x1f) << 17) | v47 | ((*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_158[132] = v44;
    *(uint16_u *)&local_158[136] = 257;
    sub_1410c8590(((struct s_1410c8590_0 *)(local_158)), v18);
    v36->vt->vf1(v36, local_1f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_1f8))->dtor();
    sub_1451acce0(((struct s_14012ea30_0 *)(local_1f8)));
    sub_140e4fdb0(local_1f8);
    v48 = sub_145351dc0(((struct s_14012ea30_0 *)(local_1f8)), 1970);
    sub_142b83ef0(v18, (uint32_t)v48);
    if (v43) {
        v49 = NULL;
    } else {
        v49 = a4->f0x30_8 == 3 ? a4 : NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v50 = a1->f0x0_32;
    v51 = a1->f0x4_32;
    v2 = (struct s_142550630_33 *)sub_140f177d0(v50, v51);
    if (v2 == NULL) {
        v52 = 0;
    } else {
        v2 = ((struct s_142550630_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 16)));
        v52 = (*(uint8_t *)(((char *)((void *)v2)) + 365) & 4) >> 2;
    }
    if (v49 != NULL) {
        v53 = v49->f0x9c_32;
        v2 = (struct s_142550630_33 *)sub_144da28f0(v53);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v54 = sub_1452f70d0(v50, v51, 0, 0);
            v2 = (struct s_142550630_33 *)sub_1413c3c90(v53, (uint32_t)v54, v52);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v55 = (struct s_1427f4230_0 *)sub_140353470();
                sub_1427f4230(v55, v49->f0x9c_32, v18, a1->f0x0_32, a1->f0x4_32);
                v2 = (struct s_142550630_33 *)sub_140353470();
                sub_145ebc4d0(((struct s_14128f420_37 *)(v2)), 1);
            }
        }
    }
    return (uint64_t)v2;
}
