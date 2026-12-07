#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f5950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/network/network_141a95900.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"

int32_t sub_1418f5950(struct class_146663950 *a1, uint8_t a2)
{
    struct s_1418f5b50_1 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_1418f5b50_1 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1418f59d0(a1) == 0) {
        return 0;
    }
    v2 = sub_1418f5b50(a1->f0x10_64, v1, a1->f0x310_32);
    if ((((uint8_t)v2 ^ 1) | a2) != 0) {
        return v2;
    }
    v3 = a1->f0x318_32;
    if (v3 != a1->f0x314_32) {
        if ((uint8_t)sub_1446da380(a1) == 0) {
            return 0;
        }
        v4 = sub_14167d0d0(a1);
        if (v4 != 0) {
            return 0;
        }
    } else {
        v4 = v3;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

int32_t sub_1418f59d0(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v9, v12, v13, v14, v18, v19;
    uint64_t v2, v6;
    struct s_1418f59d0_32 *v3;
    struct s_1418f59d0_33 *v10;
    struct s_1418f59d0_34 *v11;
    struct s_1418f59d0_35 *v15;
    int32_t v16;
    struct s_1418f59d0_36 *v17;

    if (((uint32_t)a1->f0x1b8_16 & 0x802) != 0) {
        return 0;
    }
    v1 = a1->f0x140_32;
    v2 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v3 = *(ptr_u *)v2;
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = (uint64_t)v4 << 2;
    v7 = *(uint32_u *)(v3->f0x28_64 + v6);
    v8 = (v7 & v5) ^ v5;
    v9 = v1 >> 22;
    v10 = (struct s_1418f59d0_33 *)((uint64_t (*)(FD_ANYARGS))sub_145305070)(((v9 ^ ((v7 >> 17) & 0x3ff)) | v8) == 0 ? v3->f0x8_32 * v4 + v3->f0x0_64 : 0, a1->f0x314_32, (uint8_t)v8);
    if (v10 != NULL && (int8_t)v10->f0x30_8 < 0) {
        return 0;
    }
    v11 = *(ptr_u *)v2;
    v12 = v11->f0x30_32;
    v13 = *(uint32_u *)(v11->f0x28_64 + v6);
    v14 = v13 >> 17;
    v15 = (struct s_1418f59d0_35 *)((uint64_t (*)(FD_ANYARGS))sub_144db62b0)(((v9 ^ (v14 & 0x3ff)) | ((v13 & v12) ^ v12)) != 0 ? 0 : v4 * v11->f0x8_32 + v11->f0x0_64, (uint8_t)v14);
    v16 = a1->f0x318_32;
    if (v16 < 0 || v16 >= v15->f0x83d_8) {
        return 0;
    }
    if ((int8_t)a1->f0x1c2_8 < 0) {
        v17 = (struct s_1418f59d0_36 *)sub_14167d0d0(a1);
    } else {
        v17 = (struct s_1418f59d0_36 *)sub_1410eaa40(a1, 1);
    }
    if (v17 == NULL || (uint64_t)v17 == a1->f0x10_64) {
        return 1;
    }
    if (*(uint32_u *)(sub_144dd7540(v17->f0x9c_32) + 1252) == 0x1755187f || (int8_t)a1->f0x1c2_8 < 0) {
        return 1;
    }
    v18 = a1->f0x318_32;
    v19 = *(uint32_u *)(sub_1450fb340(a1->f0x140_32) + 156);
    return sub_1414e2400(v17, v19, v18);
}

int32_t sub_1418f5b50(struct s_1418f5b50_0 *a1, struct s_1418f5b50_1 *a2, uint32_t a3)
{
    uint32_t v1, v8, v10, v12;
    uint64_t v2, v6, v13, v16;
    struct s_1418f5b50_32 *v3;
    struct s_14300cfb0_0 *v4;
    void *v5;
    struct s_1418f5b50_35 *v7;
    struct s_1418f5b50_36 *v9;
    struct s_1418f5b50_37 *v11;
    struct s_140d66160_0 *v14;
    struct s_1418f5b50_38 *v15;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 120) & 0x40) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v2 + 260) & 0x40) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1418f5b50_32 *)sub_144f3f020(v1);
    if (v3 != NULL) {
        v4 = (struct s_14300cfb0_0 *)v3->f0x30_64;
        v5 = (void *)v3->f0x40_64;
        if ((*(uint8_t *)(sub_140081ac0(v4, v5, 0xe4b1cf68) + 52) & 2) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(sub_140081ac0(v4, v5, 0xc9843c43) + 52) & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1406e4300(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(a1->f0x9c_32, 124) != 0) {
        return 0;
    }
    if (((uint32_t)sub_144ebf770(a2->f0x9c_32, 1) & 0xfffffffd) == 1) {
        return 0;
    }
    if ((uint8_t)sub_144e68010(a2) != 0) {
        return 0;
    }
    v6 = sub_144db6340(a2->f0x9c_32);
    if (v6 != 0) {
        if ((uint8_t)sub_1401a2a90(v6 + 1664, 0xc5f12621) != 0) {
            return 0;
        }
    }
    v7 = (struct s_1418f5b50_35 *)sub_14096f9f0(a2, a3);
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14554ee30(v7->f0x8_64, v7->f0x58_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145158560(a1->f0x9c_32, 4, 0) != 0) {
        return 0;
    }
    v8 = a1->f0x9c_32;
    if ((uint8_t)sub_140d6c630(v8) == 0) {
        return 0;
    }
    v9 = (struct s_1418f5b50_36 *)sub_145226dc0(v8);
    if (v9 != NULL) {
        v10 = v9->f0x664_32;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v12 & v11->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v13 = v11->f0x0_64;
                    if ((uint8_t)sub_144e238f0(v8) == 0 && v13 != 0) goto L_1418f5d15;
                }
            }
        }
    }
    if ((uint8_t)sub_141a95900(a2, v8, a3, 1) != 0) {
        return 0;
    }
L_1418f5d15:
    if ((uint8_t)sub_140c8dcd0(a1, a2, 0x9765d18b) == 0) {
        return 0;
    }
    v14 = (struct s_140d66160_0 *)sub_144eb3780(a2->f0x9c_32);
    if (v14 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d66160(v14, a1, 0, 1) == 0) {
        return 0;
    }
    v15 = (struct s_1418f5b50_38 *)sub_144dd7540(a1->f0x9c_32);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        if (v15->f0x4e0_32 == 0x1fc12054) {
            return 1;
        }
        v16 = 1;
    }
    if ((uint32_t)sub_141557480(a1, 0) == 3) {
        return (v16 & 0xffffffffffffff00) | 1;
    }
    return sub_143840140(a1, __noarg, __noarg);
}
