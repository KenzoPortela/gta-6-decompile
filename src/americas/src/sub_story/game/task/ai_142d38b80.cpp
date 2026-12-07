#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d38b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/physics/physics_1414f2a80.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_142d38b20.h"
#include "americas/src/sub_story/game/task/ai_1434f2de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"

uint64_t class_1463735f0::vf11(void *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d38b80_32 *v1;
    uint32_t v2, v21, v31;
    uint128_t v3, v4, v10, v11, v12, v13;
    void *v5, *v9, *v23, *v24, *v33, *v34, *v36, *v39;
    uint64_t v6, v7, v16, v17, v18, v19, v22, v26, v27, v28, v29, v32, v37, v38;
    float v8, v14;
    struct s_142d38b80_33 *v15;
    bool v20, v30;
    struct s_142d38b80_34 *v25;
    uint16_t v35;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[16];
    uint64_t local_158;
    uint8_t local_150[36];

    local_548 = *(uint128_t *)&g_14a954e40;
    if (this->f0x28_8 == 1) {
        local_548 = *(uint128_u *)&g_14a954e50;
    }
    v1 = (struct s_142d38b80_32 *)sub_1414f2a80(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    local_528 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_528, &local_538);
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = local_538;
        v5 = (void *)v1->f0x20_64;
        v6 = (uint64_t)v2 << 3;
        v7 = 0;
        v8 = 3.4028235e38f;
        v3 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v5)) + v7);
            if (v9 == NULL) goto continue_b9;
            VCALL(v9, 5)(v9, local_508);
            v10 = *(uint128_t *)local_508;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v10)) & 7) == 0) goto continue_b9;
            v11 = v_fsub32x4(v10, v4);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            if (v8 > v14) {
                v8 = v14;
                v3 = v10;
            }
        continue_b9:
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    local_518 = v3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_508))->ctor(((struct s_140007b80_0 *)(&local_548)), &local_518);
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_150[32] = *(uint32_u *)&local_150[32] | 0x800002;
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v24))->ctor_21(((struct s_145800d60_1 *)(local_508)));
            if (this->f0x29_8 == 1) {
                v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v26 = v25->f0x20_64;
                for (;;) {
                    if ((uint32_t)v26 == 0x1fffe) break;
                    v27 = (uint64_t)(uint32_t)v26 << 2;
                    v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
                    v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
                    v30 = v26 == v29;
                    if (v26 == v29) {
                        v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
                        v32 = v25->f0x28_64 + v27;
                        *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
                        v33 = (void *)v25->f0x0_64;
                        if (v33 == NULL) break;
                        v34 = ((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26;
                        if (v25->f0x18_64 != 0) {
                            sub_14004c030(v25, v34);
                        }
                        ((struct class_14665b220 *)((struct class_14665b220 *)v34))->ctor(2.0f, 1);
                        sub_1434f2de0(((struct class_146414ec0 *)(v24)), ((struct class_1463ca1c0 *)(v34)));
                        goto L_b22;
                    }
                    v26 = v30 ? v26 : v29;
                }
                __trap("bp");
            }
        L_b22:
            *(ptr_u *)local_508 = (void *)&g_1466e1680;
            v35 = *(uint16_u *)&local_150[18];
            if (v35 != 0) {
                v36 = *(ptr_u *)&local_150[8];
                v37 = (uint32_t)v35 << 3;
                v38 = 0;
                do {
                    v39 = ((char *)(v36)) + v38;
                    v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
                    if (v40 != NULL) {
                        sub_1450cb0e0(v40, v39);
                    }
                    v38 = v38 + 8;
                    *(uint64_u *)v39 = 0;
                } while (v37 != v38);
                if (v36 != NULL) {
                    sub_144d9c130(((uint64_t)(v36)));
                }
            }
            v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
            if (v41 != NULL) {
                sub_1450cb0e0(v41, local_150);
            }
            *(uint64_u *)local_150 = 0;
            v42 = (struct s_1450cb0e0_0 *)local_158;
            if (v42 == NULL) {
                return (uint64_t)v24;
            }
            sub_1450cb0e0(v42, &local_158);
            return (uint64_t)v24;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}
