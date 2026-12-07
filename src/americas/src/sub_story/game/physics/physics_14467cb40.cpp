#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467cb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/task/ai_143c6e980.h"
#include "americas/src/sub_story/game/task/ai_1440f2310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

void sub_14467cb40(struct class_14665a4f0 *a1, struct s_14467cb40_1 *a2)
{
    struct s_14467cb40_32 *v1;
    uint32_t v2, v17, v29;
    struct s_14467cb40_34 *v3;
    uint64_t v4, v12, v13, v14, v15, v18, v24, v25, v26, v27, v30, v34;
    void *v5, *v19, *v20, *v31, *v32;
    uint128_t v6, v21;
    struct s_14467cb40_35 *v7;
    struct s_1440f2310_0 *v8;
    struct s_142e825a0_0 *v9;
    struct s_14467cb40_36 *v10;
    struct s_14467cb40_37 *v11;
    bool v16, v28;
    struct s_144fa06b0_0 *v22;
    struct s_14467cb40_38 *v23;
    struct s_1419fd800_0 *v33;
    uint128_t local_288;
    uint32_t local_26c;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[16];
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[228];
    uint8_t local_f8[173];

    v1 = (struct s_14467cb40_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 433) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v3 = (struct s_14467cb40_34 *)sub_144f200a0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_14526f780(a2->f0x9c_32);
    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_288, 0);
    v5 = (void *)(v4 + 6256);
    v6 = *(uint128_t *)v5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        local_288 = v6;
        *(uint128_t *)v5 = 0;
    } else {
        v7 = (struct s_14467cb40_35 *)sub_144da6540(v3->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_1440f2310_0 *)v7->f0x1078_64;
            if (v8 != NULL) {
                local_258 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_258, local_228);
                sub_1440f2310(v8, local_228, &local_288);
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
    v9 = (struct s_142e825a0_0 *)sub_140a50d20(((struct s_140a50d20_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), v3);
    if (v9 != NULL) {
        sub_142e825a0(v9);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    v10 = (struct s_14467cb40_36 *)sub_145311f50(a2->f0x9c_32);
    if (v10 != NULL) {
        v10->f0x10_8 = v10->f0x10_8 | 2;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            v21 = *(uint32_u *)&g_14a95058c;
            v22 = (struct s_144fa06b0_0 *)sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1))));
            local_238 = local_288;
            ((struct class_1465393a0 *)((struct class_1465393a0 *)v20))->ctor(&local_238, v22, v21);
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v24 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v24 == 0x1fffe) break;
                v25 = (uint64_t)(uint32_t)v24 << 2;
                v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
                v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                v28 = v24 == v27;
                if (v24 == v27) {
                    v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                    v30 = v23->f0x28_64 + v25;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
                    v31 = (void *)v23->f0x0_64;
                    if (v31 == NULL) break;
                    v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
                    if (v23->f0x18_64 != 0) {
                        sub_14004c030(v23, v32);
                    }
                    local_268 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    sub_144dc3790(&local_268, local_248);
                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v32))->ctor_2(7, v3, local_248);
                    sub_143c6f300(((struct class_1465393a0 *)(v20)), ((struct class_1463ca1c0 *)(v32)));
                    v33 = (struct s_1419fd800_0 *)sub_144dd30d0(a2->f0x9c_32);
                    if (v33 != NULL) {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
                        *(uint8_t *)&local_f8[172] = 1;
                        local_26c = 0x7f43037e;
                        sub_1419fd800(v33, &local_26c, ((struct s_1408b1e60_1 *)(local_218)));
                        sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                        if (*(uint16_u *)&local_218[226] != 0) {
                            v34 = *(uint64_u *)&local_218[216];
                            if (v34 != 0) {
                                sub_144d9c130(v34);
                            }
                        }
                    }
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
                    return;
                }
                v24 = v28 ? v24 : v27;
            }
            __trap("bp");
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}
