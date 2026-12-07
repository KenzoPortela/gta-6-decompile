#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/system/system_141093060.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/task/ai_142cdcfd0.h"
#include "americas/src/sub_story/game/task/ai_1434f0fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"

uint64_t class_14634ebe0::vf20(struct s_142cdd040_1 *a2)
{
    struct s_142cdd040_32 *v1;
    struct s_14546b690_1 *v2;
    struct s_142cdd040_35 *v3;
    uint64_t v4, v5, v6, v7, v10, v24, v25, v26, v27, v32, v33, v34, v37;
    bool v8, v28, v35;
    uint32_t v9, v29, v36;
    void *v11, *v12, *v15, *v20, *v21, *v31, *v38;
    struct s_1450cb0e0_0 *v13;
    struct s_142cdd040_33 *v14;
    struct s_144f01450_0 *v16, *v39;
    struct s_141817330_1 *v17;
    struct s_142cdd040_36 *v18;
    struct s_142cdd040_37 *v19;
    struct s_14127ff90_0 *v22;
    struct s_142cdd040_38 *v23;
    struct s_142cdd040_34 *v30;
    uint8_t local_aa[2];
    uint8_t local_a8[72];
    uint64_t local_50;

    v1 = (struct s_142cdd040_32 *)a2->f0x108_64;
    if (this->f0x20_8 != 1) {
        v2 = (struct s_14546b690_1 *)sub_144f200a0(v1->f0x68_32);
        if (v2 != NULL) {
            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_a8))->ctor(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(uint8_t *)&local_a8[65] = this->f0x28_8;
            *(uint32_u *)&local_a8[68] = this->f0x24_32;
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v12);
                    }
                    ((struct class_146414ec0 *)((struct class_146414ec0 *)v12))->ctor_7(((struct s_1434f0fc0_1 *)(local_a8)));
                    *(ptr_u *)local_a8 = (void *)&g_1466dfb20;
                    v13 = (struct s_1450cb0e0_0 *)local_50;
                    if (v13 == NULL) {
                        return (uint64_t)v12;
                    }
                    sub_1450cb0e0(v13, &local_50);
                    return (uint64_t)v12;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
        v12 = NULL;
    } else {
        v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v15 = (void *)(v14->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v14->f0x8_32);
        v16 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)(((char *)(v15)) + 156));
        v17 = (struct s_141817330_1 *)sub_14060bdf0(v16, 0);
        if (((v17 == v15) | (v17 == NULL)) != 0) {
            return 0;
        }
        if (a2->f0x110_8 != 1) {
            sub_145302b30(local_aa, 1);
            v18 = (struct s_142cdd040_36 *)sub_1410931b0(v16);
            if (v18 == NULL) {
                v12 = NULL;
                sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
                return (uint64_t)v12;
            }
            v19 = (struct s_142cdd040_37 *)v18->f0x40_64;
            if (v19 != NULL) {
                v20 = ((char *)((void *)v19)) + 32;
                if ((uint8_t)sub_1410ad5e0(v20, v15) == 0) {
                    sub_141817240(((struct class_1465ad8c0 *)(v20)), v15, 0);
                    sub_144152400(v19, *(uint32_u *)&g_14abbef4c);
                }
            } else {
                v19 = (struct s_142cdd040_37 *)sub_141ae88a0(5, 0);
                if (v19 != NULL) {
                    v21 = ((char *)((void *)v19)) + 32;
                    sub_141817330(((struct class_1465ad8c0 *)(v21)), v17, 0, 0);
                    sub_141817240(((struct class_1465ad8c0 *)(v21)), v15, 0);
                    sub_144152400(v19, *(uint32_u *)&g_14abbef4c);
                    v18->f0x40_64 = (uint64_t)v19;
                    v18->f0x48_8 = 1;
                    sub_14127f310(v19, 7);
                    v22 = (struct s_14127ff90_0 *)v19->f0x1250_64;
                    if (v22 != NULL) {
                        sub_14127ff90(v22, this->f0x24_32, -1.0f, -1.0f, 1, 0);
                    }
                }
            }
            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_a8))->ctor_3(v19);
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(uint8_t *)&local_a8[65] = this->f0x28_8;
            v24 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v24 == 0x1fffe) {
                    __trap("bp");
                }
                v25 = (uint32_t)v24;
                v26 = (*(uint32_u *)(v23->f0x28_64 + (v25 << 2)) & 0x1ffff) | (v24 & 0xffffffff00000000);
                v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                v28 = v24 == v27;
                if (v24 != v27) {
                    v24 = v28 ? v24 : v27;
                } else {
                    v29 = v25;
                    break;
                }
            }
        } else {
            sub_140133280(local_aa, 1, 1);
            v30 = (struct s_142cdd040_34 *)sub_1410931b0(v16);
            if (v30 == NULL) {
                v12 = NULL;
                sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
                return (uint64_t)v12;
            }
            v31 = (void *)v30->f0x40_64;
            if (v31 == NULL) {
                v12 = NULL;
                sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
                return (uint64_t)v12;
            }
            if ((uint8_t)sub_1410ad5e0(((char *)(v31)) + 32, v15) == 0) {
                v12 = NULL;
                sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
                return (uint64_t)v12;
            }
            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_a8))->ctor_3(v31);
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(uint8_t *)&local_a8[65] = this->f0x28_8;
            v32 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v32 == 0x1fffe) {
                    __trap("bp");
                }
                v25 = (uint32_t)v32;
                v33 = (*(uint32_u *)(v23->f0x28_64 + (v25 << 2)) & 0x1ffff) | (v32 & 0xffffffff00000000);
                v34 = atomic_cas64((uint64_t)&v23->f0x20_64, v32, v33);
                v35 = v32 == v34;
                v32 = v35 ? v32 : v34;
                if (v35) {
                    v29 = v25;
                    break;
                }
            }
        }
        v36 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
        v37 = v23->f0x28_64 + (v25 << 2);
        *(uint32_u *)v37 = *(uint32_u *)v37 | v23->f0x30_32;
        v38 = (void *)v23->f0x0_64;
        if (v38 == NULL) {
            __trap("bp");
        }
        v12 = ((char *)(v38)) + v23->f0x8_32 * v29;
        if (v23->f0x18_64 != 0) {
            sub_14004c030(v23, v12);
        }
        ((struct class_146414ec0 *)((struct class_146414ec0 *)v12))->ctor_7(((struct s_1434f0fc0_1 *)(local_a8)));
        *(ptr_u *)local_a8 = (void *)&g_1466dfb20;
        v39 = (struct s_144f01450_0 *)local_50;
        if (v39 != NULL) {
            sub_1450cb0e0(((struct s_1400016d0_33 *)(v39)), &local_50);
        }
        sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
    }
    return (uint64_t)v12;
}
