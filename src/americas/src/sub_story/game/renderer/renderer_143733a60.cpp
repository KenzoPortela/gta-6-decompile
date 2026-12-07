#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143733a60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/camera/camera_1430490c0.h"
#include "americas/src/sub_story/game/task/ai_14304bef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437339f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"

int8_t class_1464eca30::vf6(uint64_t a2, void *a3)
{
    struct s_143733a60_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v16, v17, v18, v19, v22, v27, v31, v33;
    bool v6, v20, v34;
    uint32_t v7, v21, v26, v28, v29, v30, v32;
    void *v9, *v10, *v13, *v23, *v24;
    uint8_t v12, v14;
    struct s_143733a60_33 *v15;
    struct s_143733a60_34 *v25;
    uint64_t local_48;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_141abcea0(((struct s_141abcea0_0 *)(v10)));
            if (this->f0x18_16 != 0) {
                v11 = 0;
                v12 = 0;
                do {
                    local_48 = 0;
                    v13 = *(ptr_u *)(this->f0x10_64 + (v11 << 3));
                    VCALL(v13, 6)(v13, a2, &local_48);
                    sub_145b6aff0(((struct s_145b6b010_0 *)(v10)), ((void *)(local_48)), 1);
                    v11 = v11 + 1;
                    v14 = v12 | (local_48 != 0);
                    v12 = v14;
                } while (v11 < this->f0x18_16);
                if ((v14 & 1) != 0) {
                    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                            ((struct class_1463bd850 *)((struct class_1463bd850 *)v24))->ctor_2(v10);
                            *(ptr_u *)a3 = v24;
                            return 1;
                        }
                        v16 = v20 ? v16 : v19;
                    }
                    __trap("bp");
                }
            }
            if (v10 == NULL) {
                return 0;
            }
            sub_1430490c0(((struct class_1463bcbe0 *)(v10)));
            v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
            v26 = ((uint64_t)v10 - v25->f0x0_64) / v25->f0x8_32;
            v27 = v25->f0x20_64;
            v28 = ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0x7f000000) | v26) + 0x1000000;
            v29 = (v28 & 0x7f000000) != 0 ? v28 : (v26 & 0xffffff) | 0x1000000;
            v30 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
            v31 = v29 & 0xffffff;
            v32 = v29 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v25->f0x28_64 + (v31 << 2)) = ((uint32_t)v27 & 0xffffff) | v32;
                v33 = atomic_cas64((uint64_t)&v25->f0x20_64, v27, (v27 & 0xffffffff00000000) + v31 + 0x100000000);
                v34 = v27 == v33;
                if (v27 != v33) {
                    v27 = v34 ? v27 : v33;
                } else {
                    break;
                }
            }
            if (v25->f0x18_64 != 0) {
                sub_140189080(v25, v10);
            }
            return 0;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
