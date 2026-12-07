#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2f2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/scene/scene_14003a520.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_143c2f2d0(struct s_143c2f2d0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v11, v13, v14, v15, v20, v34;
    struct s_143c2f2d0_32 *v3;
    void *v4, *v17, *v23, *v27, *v30, *v36;
    uint128_t v5, v19, v28;
    uint8_t v6, v8, v35;
    struct s_143c2f2d0_33 *v7;
    struct s_143c2f2d0_34 *v9;
    uint32_t v10, v12, v16, v18, v22, v24, v25, v26, v29, v31, v32, v33, v37;
    struct s_143c2f2d0_35 *v21;
    uint8_t local_78[16];
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_68[32] = a3;
    v3 = (struct s_143c2f2d0_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_68)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)VCALL(v3, 36)(v3,   &v5);
    if (v4 == NULL) {
        return 0;
    }
    v6 = *(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v6 == 255) {
        return 0;
    }
    v7 = ((struct s_140005d90_0 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v6 << 3) + 16)));
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x9c_32 == 0) {
        v8 = v3->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(v4, v11, v11, v9, v5);
    }
    if ((uint8_t)sub_14019bff0(v7, a2) == 0) {
        return 0;
    }
    sub_142ba2480(local_68, ((struct s_140057970_32 *)(((char *)((void *)v7)) + 192)));
    v12 = v7->f0x9c_32;
    sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_68)));
    if (v12 == 0) {
        v13 = 0;
        v14 = (uint64_t)local_78;
    } else {
        v15 = (((uint64_t)v12 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v13 = (uint64_t)local_78 - v15;
        v14 = v13;
    }
    *(uint32_u *)&local_78[4] = 0;
    *(uint64_u *)&local_78[8] = v13;
    *(uint32_u *)local_78 = v12;
    sub_1447b2b90(v7, ((struct s_1400095e0_32 *)(local_78)), 1);
    v16 = *(uint32_u *)&local_78[4];
    if (v16 == 0) {
        return 0;
    }
    v17 = *(ptr_u *)&local_78[8];
    v18 = a2 >> 7;
    v19 = (uint8_t)a2 & 0x7f;
    v20 = 0;
    do {
        v21 = ((struct s_140005d90_32 *)(*(ptr_u *)(((char *)(v17)) + (v20 << 3))));
        v22 = v21->f0x8_32;
        if (v22 == 0) goto L_143c2f500;
        v23 = (void *)v21->f0x10_64;
        v24 = v22 - 1;
        v25 = v18;
        for (;;) {
            v26 = v25 & v24;
            v27 = ((char *)(v23)) + (uint64_t)v26 * 1296;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = ((char *)(v27)) + 16;
                v31 = (uint16_t)v29;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(((char *)(v30)) + v32 * 80) != a2) goto continue_143c2f4d9;
                    v33 = (v26 << 4) | v32;
                    if (v33 == -1) goto L_143c2f500;
                    v34 = (v32 & 0xf) * 80 + ((uint64_t)v23 + (uint64_t)(v33 >> 4) * 1296);
                    if ((*(uint8_t *)(v34 + 92) & 0xfe) != 8) {
                        *(uint128_t *)*(uint64_u *)&local_68[32] = *(uint128_t *)(v34 + 64);
                        *(uint64_u *)a4 = 0x7fc000007fc00000;
                        *(uint64_u *)(((char *)(a4)) + 8) = 0x7fc000007fc00000;
                        v35 = 0;
                    } else {
                        ((struct class_146681060 *)((struct class_146681060 *)local_68))->ctor();
                        *(uint32_u *)(v14 - 16) = 0;
                        sub_14003a520(v7, a4, local_68, a2, __unset(stack_28));
                        v36 = *(ptr_u *)&local_68[32];
                        *(uint128_t *)v36 = *(uint128_t *)&local_68[16];
                        v35 = 1;
                    }
                    *(uint8_t *)a5 = v35;
                    return 1;
                continue_143c2f4d9:
                    v37 = (v31 - 1) & v31;
                    v31 = v37;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
    L_143c2f500:
        v20 = v20 + 1;
    } while (v20 != v16);
    return 0;
}
