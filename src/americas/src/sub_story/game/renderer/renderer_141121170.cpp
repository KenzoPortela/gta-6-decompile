#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14044be00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140487a40.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_140754e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141489630.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/stats/stats_141d79250.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda710.h"
#include "americas/src/sub_story/game/animation/animation_1431b2160.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/script/script_144887750.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1452f16a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

uint64_t class_1466854c0::vf75(void *a2, uint8_t a3)
{
    uint64_t rbx;
    uint32_t v1, v4, v6, v7, v9, v11, v25, v32, v38, v40, v42, v44, v49, v60, v62, v64, v65;
    struct s_141121170_32 *v2;
    struct s_141121170_33 *v3;
    uint64_t v5, v8, v10, v13, v14, v15, v16, v24, v26, v27, v28, v30, v51, v52, v53, v58, v69;
    void *v12, *v17, *v21, *v23, *v55, *v57, *v59, *v68;
    uint8_t v18;
    struct s_141121170_35 *v19;
    struct s_141121170_36 *v20, *v48, *v67;
    struct s_141121170_52 *v22;
    struct s_141121170_37 *v29;
    struct s_141121170_38 *v31;
    struct s_141121170_45 *v33;
    struct s_141121170_46 *v34;
    struct s_141121170_47 *v35;
    struct s_141121170_40 *v36;
    struct s_141121170_48 *v37;
    struct s_1418bb740_0 *v39;
    struct s_141489630_0 *v41;
    struct s_141121170_49 *v43;
    struct s_141121170_50 *v45;
    struct s_14015f550_0 *v46;
    struct s_141121170_39 *v47;
    struct s_1418bb740_0 *v50;
    struct s_141121170_42 *v54, *v56;
    struct s_141121170_43 *v61;
    struct s_141121170_53 *v63;
    struct s_141121170_44 *v66;
    uint64_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[8];
    uint8_t local_60[32];

    if (__builtin_expect(!!((int8_t)this->f0x6c_8 < 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1406619b0(((struct s_14023dde0_0 *)(this))) != 0) {
        return 0;
    }
    v1 = this->f0x110_32;
    v2 = (struct s_141121170_32 *)sub_144eae890(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_14006a130_0 *)(*(ptr_u *)a2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x9c_32;
    if ((uint8_t)sub_144eacc20(v4) == 0) {
        return 0;
    }
    v5 = ((uint64_t)(sub_1406663a0(v4)));
    *(uint64_u *)&local_80[16] = v5;
    if (v5 == 0) {
        return 0;
    }
    local_88 = (uint64_t)a2;
    *(ptr_u *)&local_80[8] = v2;
    if (a3 != 0) {
        v6 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v7 = v3->f0xd0_32 & 0x7ff;
        if (v7 != 1) {
            if (v7 != 141) {
                v6 = 0;
            } else {
                v8 = 548;
                v9 = 1;
                v6 = (rbx & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)v3)) + v8) & v9) != 0);
            }
        } else {
            v10 = 1296;
            v11 = 0x100001;
            v6 = (rbx & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)v3)) + v10) & v11) != 0);
        }
    }
    v12 = (void *)this->f0x8_64;
    v13 = sub_1453597b0(v12, 2);
    v14 = sub_1453597b0(v12, 38);
    v15 = sub_144f8be40(v4, 0, 0);
    if (__builtin_expect(!!((uint8_t)v14 == 0 || (uint8_t)v15 == 0), 1)) {
        v16 = sub_1453597b0(v12, 39);
        v17 = (void *)local_88;
        v18 = v6;
        if (__builtin_expect(!!(((uint8_t)v13 & (uint8_t)v16) == 0), 0)) {
            *(uint32_u *)local_80 = 1;
            v19 = (struct s_141121170_35 *)sub_1411219b0(((struct s_140007de0_32 *)(this->f0x48_64)), v1, v3, (uint8_t)v6);
            v20 = ((struct s_141121170_36 *)(*(ptr_u *)v17));
            if (__builtin_expect(!!(v19 == NULL), 0)) {
                v21 = (void *)sub_141121f30(((struct s_140007de0_32 *)(this->f0x48_64)), this->f0x110_32, local_80, v20);
                if (v21 != NULL) {
                    v22 = (struct s_141121170_52 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)&local_80[8] + 156));
                    v23 = (void *)v22->f0x650_64;
                    VCALL(v23, 8)(v23, v21, *(uint32_u *)local_80);
                    VCALL(&v22->f0x640_64, 5)(((char *)((void *)v22)) + 1600);
                    v24 = VCALL(v21, 83)(v21, *(uint64_u *)v17);
                    return v24;
                }
            } else {
                if ((v20->f0xd0_32 & 0x7ff) != 1 || (v20->f0xb2d_8 & 4) == 0) {
                    v24 = VCALL(v19, 83)(v19, v20);
                    return v24;
                }
                v25 = v19->f0xd0_32;
                if ((v25 & 0x7ff) == 348) {
                    v26 = sub_140754e80(((struct s_140754e20_0 *)(v19->f0x150_64)));
                    v17 = (void *)local_88;
                    if ((uint8_t)v26 == 0) {
                        v24 = VCALL(v19, 83)(v19, v20);
                        return v24;
                    }
                    v27 = v19->f0x7f0_64;
                    if (!((v27 >> 46) & 1)) {
                        v19->f0x7f0_64 = v27 | 0x400000000000;
                    }
                } else {
                    v17 = (void *)local_88;
                    if (__builtin_expect(!!((int32_t)(v25 << 21) >> 21 != 7), 0)) {
                        v24 = VCALL(v19, 83)(v19, v20);
                        return v24;
                    }
                    v28 = v19->f0x130_64;
                    if ((int8_t)v28 > -1) {
                        v24 = VCALL(v19, 83)(v19, v20);
                        return v24;
                    }
                    if (!((v28 >> 33) & 1)) {
                        v19->f0x130_64 = v28 | 0x200000000;
                    }
                }
            }
        }
    } else {
        if ((uint8_t)v13 == 0) {
            sub_140ce9b50(this, 2);
            this->vt->vf32(this, 2);
            return 0;
        }
        v18 = v6;
        v17 = (void *)local_88;
    }
    v29 = ((struct s_140080b90_33 *)(*(ptr_u *)&local_80[16]));
    if (v18 == 0) {
        v30 = sub_141121d60(((struct s_141121d60_0 *)(this->f0x48_64)), (uint8_t)v13);
        if ((uint8_t)sub_141121d20(((struct s_140674770_0 *)(v29)), (uint8_t)v30) == 0) {
            return 0;
        }
    }
    v31 = ((struct s_140001440_32 *)(*(ptr_u *)&local_80[8]));
    v29->f0x128_32 = *(uint32_u *)(this->f0x48_64 + 96);
    v32 = v31->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
        v33 = (struct s_141121170_45 *)sub_144da10f0(v32);
        sub_141121d40(((void *)(v33->f0x650_64)), 0);
        sub_141121d40(((void *)(v33->f0x650_64)), 2);
        sub_141121d40(((void *)(v33->f0x650_64)), 1);
        sub_1454f86a0(((struct s_140005030_32 *)(local_80)), *(uint32_u *)(this->f0x48_64 + 96), 0);
        v34 = (struct s_141121170_46 *)v33->f0x658_64;
        v35 = (struct s_141121170_47 *)v34->f0x20_64;
        if (__builtin_expect(!!(v35 != NULL), 0)) {
            if ((v35->f0xd0_32 & 0x7ff) == 354) {
                v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_80[8]));
            } else {
                VCALL(v35, 82)(v35, local_68);
                v34 = (struct s_141121170_46 *)v33->f0x658_64;
                if (*(uint32_u *)local_80 != *(uint32_u *)local_68 || *(uint32_u *)&local_80[4] != *(uint32_u *)&local_68[4]) {
                    sub_141121d40(v34, 0);
                    v34 = (struct s_141121170_46 *)v33->f0x658_64;
                }
                v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_80[8]));
                v18 = v6;
                v17 = (void *)local_88;
                v29 = ((struct s_140080b90_33 *)(*(ptr_u *)&local_80[16]));
            }
        } else {
            v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_80[8]));
        }
        v37 = (struct s_141121170_48 *)v34->f0x28_64;
        if (__builtin_expect(!!(v37 != NULL && (v37->f0xd0_32 & 0x7ff) != 354), 0)) {
            VCALL(v37, 82)(v37, local_68);
            v17 = (void *)local_88;
            if (*(uint32_u *)local_80 != *(uint32_u *)local_68 || *(uint32_u *)&local_80[4] != *(uint32_u *)&local_68[4]) {
                sub_141121d40(((void *)(v33->f0x658_64)), 1);
            }
        }
        v38 = v36->f0x9c_32;
        v39 = (struct s_1418bb740_0 *)sub_144fdf400(v38);
        if (v39 != NULL) {
            sub_1418bb740(v39);
            v40 = v36->f0x9c_32;
        } else {
            v40 = v38;
        }
        v41 = (struct s_141489630_0 *)sub_141223540(v40, 0);
        if (v41 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140a38440(v41) != 0), 0)) {
                sub_141489630(v41);
            }
        }
        v42 = v36->f0x9c_32;
        v43 = (struct s_141121170_49 *)sub_144d9f7c0(v42);
        if (v43 == NULL) {
            v44 = v42;
        } else if ((~(uint8_t)v15 & (v43->f0x1f40_32 == 18)) == 0) {
            sub_141fda710(v42, 3);
            v44 = v36->f0x9c_32;
        } else {
            v44 = v42;
        }
        v45 = (struct s_141121170_50 *)sub_144f12500(v44);
        if (v45 != NULL) {
            sub_141375920(((struct class_1463d0f80 *)(sub_144f124c0(((void *)(v45->f0x30_64)), 0))), 0.0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v44 = v36->f0x9c_32;
        }
        v46 = (struct s_14015f550_0 *)sub_145049640(v44);
        if (v46 != NULL) {
            sub_14015f550(v46);
            sub_14015f5d0(((struct s_14012f0c0_34 *)(v46)));
        }
    } else {
        v47 = (struct s_141121170_39 *)sub_1450f21c0(v32);
        if (__builtin_expect(!!(v47 != NULL && ((uint32_t)((int32_t)(v47->f0x4ac_32 << 28) >> 28) | 2) == 6), 1)) {
            sub_140ce9b50(this, 2);
            this->vt->vf32(this, 2);
            v24 = 0;
            v29->f0x128_32 = 0;
            return v24;
        }
        v48 = ((struct s_141121170_36 *)(*(ptr_u *)v17));
        v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_80[8]));
        if (__builtin_expect(!!((v48->f0xd0_32 & 0x7ff) != 1), 1)) {
            v49 = v32;
            v17 = (void *)local_88;
        } else {
            v50 = (struct s_1418bb740_0 *)sub_144fdf400(v32);
            if (v50 == NULL) {
                v49 = v32;
                v17 = (void *)local_88;
            } else if ((v48->f0x500_32 & 0x100) == 0) {
                v49 = v32;
                v17 = (void *)local_88;
            } else {
                v51 = sub_141121c80(v50, 56);
                v17 = (void *)local_88;
                if ((uint8_t)v51 != 0) {
                    v52 = ((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v32, 56)   + 1616;
                    sub_141121d40(((void *)(*(uint64_u *)v52)), 0);
                    sub_141121d40(((void *)(*(uint64_u *)v52)), 2);
                    sub_141121d40(((void *)(*(uint64_u *)v52)), 1);
                    sub_1418bb740(v50);
                    v49 = v36->f0x9c_32;
                } else {
                    v49 = v32;
                }
            }
        }
        v53 = sub_144da10f0(v49) + 1616;
        v54 = ((struct s_14016fd00_40 *)(*(ptr_u *)v53));
        v55 = (void *)v54->f0x30_64;
        if (v55 != NULL) {
            if ((uint8_t)sub_143c84b60(v55, ((void *)(*(uint64_u *)v17))) == 0) {
                v56 = ((struct s_14016fd00_40 *)(*(ptr_u *)v53));
                sub_141121d40(v56, 2);
            }
        } else {
            sub_141121d40(v54, 2);
        }
        v57 = *(ptr_u *)(*(uint64_u *)v53 + 40);
        if (v57 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v57, 80))(v57)   != 0) {
                if ((uint8_t)sub_143c84b60(v57, ((void *)(*(uint64_u *)v17))) == 0) {
                    sub_141121d40(((void *)(*(uint64_u *)v53)), 1);
                }
            }
        }
    }
    v58 = ((uint64_t)(sub_144e371c0(v36->f0x9c_32)));
    *(uint8_t *)(v58 + 98) = 1;
    v59 = (void *)(v58 + 20);
    *(uint8_t *)v59 = *(uint8_t *)v59 | 8;
    v60 = v36->f0x9c_32;
    v61 = (struct s_141121170_43 *)sub_14501d140(v60);
    if (v61 == NULL || v61->f0x10_8 == 0) {
        v62 = v60;
    } else {
        v63 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v64 = (uint32_t)(((uint64_t)v36 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
        v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) & 0xfffe0000;
        *(ptr_u *)local_60 = local_80;
        *(uint32_u *)local_80 = v65 | v64;
        *(ptr_u *)&local_60[8] = (void *)sub_144887750;
        *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_140242550(local_60);
        v62 = v36->f0x9c_32;
    }
    *(uint8_t *)&g_149fd6619 = 1;
    v66 = (struct s_141121170_44 *)sub_144da10f0(v62);
    v67 = ((struct s_141121170_36 *)(*(ptr_u *)v17));
    if (__builtin_expect(!!(v18 != 0), 1)) {
        v68 = (void *)v66->f0x658_64;
        v69 = 1;
    } else {
        if ((v67->f0xd0_32 & 0x7ff) != 1 || (v67->f0x511_8 & 2) == 0) {
            v69 = 3;
        } else {
            v67->f0xc4_8 = v67->f0xc4_8 | 8;
            v69 = 2;
        }
        v68 = (void *)v66->f0x650_64;
    }
    VCALL(v68, 8)(v68, v67, v69);
    v24 = (VCALL(&v66->f0x640_64, 5)(((char *)((void *)v66)) + 1600)   & 0xffffffffffffff00) | 1;
    v29->f0x128_32 = 0;
    return v24;
}

void *sub_1411219b0(struct s_1411219b0_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct s_1411219b0_32 *v1;
    uint32_t v2, v3;
    struct s_1411219b0_33 *v4;
    struct s_1411219b0_34 *v5;
    uint32_t v6;
    struct s_1411219b0_35 *v7, *v8;
    uint64_t local_30;

    v1 = (struct s_1411219b0_32 *)sub_144eae890(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144eacc20(v2) == 0 || a1 == NULL) {
        return NULL;
    }
    v3 = a1->f0x60_32;
    v4 = (struct s_1411219b0_33 *)sub_144da10f0(v2);
    if (a4 != 0) {
        v5 = (struct s_1411219b0_34 *)v4->f0x658_64;
    } else {
        v5 = (struct s_1411219b0_34 *)v4->f0x650_64;
    }
    v6 = v5->f0x10_32;
    if (v6 < 0) {
        return NULL;
    }
    v7 = ((struct s_1411219b0_35 *)(*(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 3) + 32)));
    if (v7 == NULL) {
        return NULL;
    }
    while (v7->f0x68_32 != 0) {
        v8 = (struct s_1411219b0_35 *)v7->f0x20_64;
        if (v8 == NULL) break;
        v7 = v8;
    }
    sub_1454f86a0(((struct s_140005030_32 *)(&local_30)), v3, 0);
    do {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 81))(v7, local_30, a3)   != 0) {
            return (void *)v7;
        }
        v7 = (struct s_1411219b0_35 *)v7->f0x18_64;
    } while (v7 != NULL);
    return NULL;
}

int8_t class_1463fc300::vf81(uint64_t a2, struct s_14006a130_0 *a3)
{
    uint32_t v1;
    struct s_141121a80_32 *v2;
    uint64_t v3, v5, v7, v9;
    struct s_141121a80_33 *v4;
    struct s_141121a80_34 *v6;
    struct s_141121a80_35 *v8;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0xd0_32;
    if ((v1 & 0x7ff) == 7 || (int32_t)(v1 << 21) >> 21 == 348) {
        return 0;
    }
    v2 = (struct s_141121a80_32 *)this->f0x740_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x90_64;
        if (__builtin_expect(!!((uint32_t)v3 == (uint32_t)a2), 0)) {
            if ((uint32_t)(v3 >> 32) == (uint32_t)(a2 >> 32)) {
                return 1;
            }
        }
    }
    v4 = (struct s_141121a80_33 *)this->f0x748_64;
    if (v4 != NULL) {
        v5 = v4->f0x90_64;
        if (__builtin_expect(!!((((uint32_t)v5 == (uint32_t)a2) & ((uint32_t)(v5 >> 32) == (uint32_t)(a2 >> 32))) != 0), 0)) {
            return 1;
        }
    }
    v6 = (struct s_141121a80_34 *)this->f0x750_64;
    if (v6 != NULL) {
        v7 = v6->f0x90_64;
        if ((uint32_t)v7 == (uint32_t)a2) {
            if (__builtin_expect(!!((uint32_t)(v7 >> 32) == (uint32_t)(a2 >> 32)), 0)) {
                return 1;
            }
        }
    }
    v8 = (struct s_141121a80_35 *)this->f0x768_64;
    if (v8 != NULL) {
        v9 = v8->f0x90_64;
        if (__builtin_expect(!!((((uint32_t)v9 == (uint32_t)a2) & ((uint32_t)(v9 >> 32) == (uint32_t)(a2 >> 32))) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1463fc300::vf83(struct s_1400016d0_33 *a2, uint64_t a3)
{
    uint32_t v1, v4;
    void *v2;
    struct s_141121b70_32 *v3;
    struct s_141121b70_33 *v5;
    uint8_t local_20[8];

    if (__builtin_expect(!!(this->f0x774_32 == 0), 0)) {
        sub_140e239c0(((struct s_140321750_0 *)(this)), local_20, (a3 & 0xffffffffffffff00) | 1);
        this->f0x774_64 = *(uint64_u *)local_20;
    }
    if (a2 == NULL) {
        return 0;
    }
    VCALL(a2, 82)(a2, local_20);
    v1 = this->f0x774_32;
    if ((v1 != *(uint32_u *)local_20 || this->f0x778_32 != *(uint32_u *)&local_20[4]) && v1 != 0) {
        return 0;
    }
    v2 = (void *)this->f0x6d0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        sub_1454d6430(((char *)((void *)this)) + 1744, 0);
    }
    this->f0xb70_8 = this->f0xb70_8 | 0x40;
    sub_1454d6430(((char *)((void *)this)) + 1744, ((struct class_1463ca1c0 *)(a2)));
    v3 = (struct s_141121b70_32 *)this->f0x10_64;
    v4 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_141121b70_33 *)sub_144e371c0(v3->f0x9c_32);
    if (v5 == NULL) {
        return v4;
    }
    v5->f0x62_8 = 1;
    return v4;
}

void *class_1466cb1e0::vf82(void *a2)
{
    *(uint64_u *)a2 = this->f0xa70_64;
    return a2;
}

void *class_1466cad90::vf82(void *a2)
{
    *(uint64_u *)a2 = this->f0x190_64;
    return a2;
}

int8_t sub_141121c80(void *a1, uint32_t a2)
{
    return sub_141121c90(((struct s_141121c90_0 *)(((char *)(a1)) + 880)), a2);
}

int8_t sub_141121c90(struct s_141121c90_0 *a1, uint32_t a2)
{
    struct s_141121c90_32 *v1;
    uint8_t v2;
    struct s_141121c90_33 *v3;
    struct s_141121c90_34 *v4;

    v1 = (struct s_141121c90_32 *)a1->f0x80_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = 1;
        if (v1 == NULL && a1->f0x50_64 == 0 && a1->f0x40_64 == 0 && a1->f0x60_64 == 0) {
            v2 = a1->f0x70_64 != 0;
        }
    } else {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = 1;
            if (v1->f0x10_32 == a2) {
                return v2;
            }
        }
        v3 = (struct s_141121c90_33 *)a1->f0x50_64;
        if (__builtin_expect(!!(v3 != NULL && v3->f0x10_32 == a2), 0)) {
            return 1;
        }
        v3 = (struct s_141121c90_33 *)a1->f0x40_64;
        if (__builtin_expect(!!(v3 != NULL && v3->f0x10_32 == a2), 0)) {
            return 1;
        }
        v3 = (struct s_141121c90_33 *)a1->f0x60_64;
        if (__builtin_expect(!!(v3 == NULL || v3->f0x10_32 != a2), 1)) {
            v4 = (struct s_141121c90_34 *)a1->f0x70_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v2 = 1;
                if (v4->f0x10_32 == a2) {
                    return v2;
                }
            }
            return 0;
        }
        v2 = 1;
    }
    return v2;
}

int8_t sub_141121d20(struct s_141121d20_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x12c_8;
    if (v1 <= a2) {
        a1->f0x12c_8 = a2;
    }
    return v1 <= a2;
}

uint64_t sub_141121d40(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    if (__builtin_expect(!!(*(uint64_u *)(((char *)(a1)) + (v1 << 3) + 32) != 0), 0)) {
        return VCALL(a1, 8)(a1, 0, v1);
    }
    return v1;
}

int32_t sub_141121d60(struct s_141121d60_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a1->f0x4e_8 & 1) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x78_32 - 1;
    if (v1 > 9) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(g_14668a238 + v1);
    }
    return a2 == 0 ? (uint32_t)v2 : (uint32_t)(v2 | 0x80);
}

void class_1465f5c80::vf8(struct s_1400535c0_34 *a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    bool v2;
    struct s_141121d90_32 *v3;

    if (this->f0x8_64 == 0) {
        return;
    }
    v1 = this->f0x188_32;
    v2 = v1 < 0;
    if ((((uint32_t)v1 != (uint32_t)a3) | v2) != 0) {
        sub_140481720(((struct class_1465f5ad0 *)(this)), ((struct class_1463ca1c0 *)(a2)), (uint32_t)a3); return;
    }
    v3 = ((struct s_14036c0e0_0 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)a3 << 3) + 32)));
    if (v3 == NULL) {
        sub_140481720(((struct class_1465f5ad0 *)(this)), ((struct class_1463ca1c0 *)(a2)), (uint32_t)a3); return;
    }
    if (this->f0x14_32 != (uint32_t)a3 && (v3->f0xc0_8 & 0x20) == 0) {
        sub_140481720(((struct class_1465f5ad0 *)(this)), ((struct class_1463ca1c0 *)(a2)), (uint32_t)a3); return;
    }
    if (a2 != NULL) {
        VCALL(a2, 0)(a2, 1, a3, v2); return;
    }
    return;
}

uint64_t class_146685a80::vf75(void *a2, uint8_t a3)
{
    int32_t v1, v4, v8, v9;
    struct s_141121df0_32 *v2;
    uint64_t v3, v6, v11;
    void *v5;
    struct s_141121df0_33 *v7;
    struct s_141121d20_0 *v10;
    uint8_t local_60[17];
    uint8_t local_48[32];

    v1 = this->f0x110_32;
    v2 = (struct s_141121df0_32 *)sub_1453d5d80(v1);
    v3 = *(uint64_u *)a2;
    if (((v2 == NULL) | (v3 == 0)) != 0) {
        v4 = 0;
    } else {
        v5 = (void *)sub_141d79250(((struct s_140007de0_32 *)(this->f0x48_64)), v1, v3);
        if (v5 != NULL) {
            return VCALL(v5, 83)(v5, *(uint64_u *)a2);
        }
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v7 = ((struct s_141121df0_33 *)(*(ptr_u *)a2));
            v8 = v7->f0xd0_32;
            v9 = v8 & 0x7ff;
            if (v9 == 141) {
                if ((v7->f0x224_8 & 1) != 0) goto L_b15;
            } else if ((int32_t)(v8 << 21) >> 21 == 1 && (v7->f0x510_8 & 1) != 0) goto L_b15;
            if ((uint8_t)sub_144882580(__noarg, v9) == 0) {
                v6 = 0;
            } else {
                v10 = (struct s_141121d20_0 *)sub_1406663a0(v2->f0x9c_32);
                if (v10 == NULL) {
                    v6 = 0;
                } else {
                    v11 = sub_141121d60(((struct s_141121d60_0 *)(this->f0x48_64)), 0);
                    if ((uint8_t)sub_141121d20(v10, (uint8_t)v11) == 0) {
                        return 0;
                    }
                    v6 = 0;
                }
            }
        }
    L_b15:
        *(ptr_u *)local_60 = v2;
        *(uint64_u *)&local_60[8] = *(uint64_u *)a2;
        *(uint8_t *)&local_60[16] = v6;
        *(ptr_u *)local_48 = local_60;
        *(ptr_u *)&local_48[8] = (void *)sub_144882590;
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_140242550(local_48);
        v4 = (v6 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

void *sub_141121f30(struct s_141121f30_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_141121f30_32 *v1;
    uint32_t v2, v13;
    struct s_1431b2330_0 *v3;
    void *v4, *v7, *v9, *v18, *v22;
    struct s_141121f30_34 *v5;
    uint64_t v6, v10, v11, v12, v14, v16, v17, v20, v21;
    int32_t v8, v15;
    uint16_t v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141121f30_32 *)sub_144eae890(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144eacc20(v2) == 0) {
        return NULL;
    }
    if (((a1 != NULL) & (uint8_t)sub_1452f16a0(v2)) != 1) {
        return NULL;
    }
    sub_1454f86a0(((struct s_140005030_32 *)(&local_48)), a1->f0x60_32, 0);
    v3 = ((struct s_1431b2330_0 *)(*(ptr_u *)(((char *)(sub_144f12500(v2))) + 2000)));
    if (v3 == NULL) {
        return NULL;
    }
    local_50 = 0;
    v4 = (void *)sub_1431b2330(v3, &local_50, a3);
    if (v4 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 81))(v4, local_48, a4)   != 0) {
        return v4;
    }
    v5 = (struct s_141121f30_34 *)sub_144fdf400(v1->f0x9c_32);
    v6 = local_50;
    if (((v6 != 0) & (v5 != NULL)) != 1) {
        VCALL(v4, 0)(v4, 1);
        return NULL;
    }
    v7 = ((char *)((void *)v5)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v7)));
    v8 = v5->f0x2fc_32;
    if (v8 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
    } else {
        v9 = ((char *)((void *)v5)) + 440;
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v9)) + ((uint32_t)v5->f0x2dc_16 << 4) + 8) != v6), 0)) {
            v10 = (int64_t)v8 - 1;
            v11 = 0;
            for (;;) {
                if (v10 == v11) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
                    VCALL(v4, 0)(v4, 1);
                    return NULL;
                }
                v12 = v11 + 1;
                if (*(uint64_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v11 << 1) + 734) << 4) + 8) != v6) {
                    v11 = v12;
                } else {
                    break;
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
            if (v12 >= (uint64_t)v8) {
                VCALL(v4, 0)(v4, 1);
                return NULL;
            }
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
        }
        sub_140004b40(((struct s_140004b40_0 *)(v7)));
        sub_140004b40(((struct s_140004b40_0 *)(v7)));
        v13 = v5->f0x2fc_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
        if (v13 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
        } else {
            v14 = 0;
            while (*(uint64_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v14 << 1) + 732) << 4) + 8) != v6) {
                v14 = v14 + 1;
                if (v13 == v14) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
                    VCALL(v4, 0)(v4, 1);
                    return NULL;
                }
            }
            sub_140004b40(((struct s_140004b40_0 *)(v7)));
            v15 = v5->f0x2fc_32;
            if (v15 >= 1) {
                v16 = 0;
                for (;;) {
                    v17 = (uint64_t)v5 + (v16 << 1) + 732;
                    v18 = *(ptr_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)v17 << 4) + 8);
                    if ((uint64_t)v18 == v6) break;
                    v16 = v16 + 1;
                    if ((uint64_t)v15 == v16) goto L_b25;
                }
                VCALL(v18, 0)(v18, 1);
                v19 = *(uint16_u *)v17;
                v20 = (int64_t)(int32_t)v5->f0x2fc_32 - 1;
                if ((int32_t)v20 > (int32_t)v16) {
                    v21 = (uint32_t)v16;
                    do {
                        v22 = ((char *)((void *)v5)) + (v21 << 1);
                        v21 = v21 + 1;
                        *(uint16_u *)(((char *)(v22)) + 732) = *(uint16_u *)(((char *)(v22)) + 734);
                    } while (v20 != v21);
                }
                v5->f0x2fc_32 = v20;
                *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)v19 << 1) + 698) = v5->f0x2b8_16;
                v5->f0x2b8_16 = v19;
            }
        L_b25:
            sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
            sub_144f97c90(v5);
            sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
        }
    }
    VCALL(v4, 0)(v4, 1);
    return NULL;
}
