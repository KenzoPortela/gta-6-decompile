#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e1430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca590.h"
#include "americas/src/sub_story/game/stats/stats_145e89020.h"

uint64_t class_1466a9750::vf4()
{
    uint32_t v1, v3, v4, v5, v15, v24, v33;
    struct s_1449e1430_32 *v2;
    void *v6, *v17, *v19, *v26, *v35;
    struct s_140beab20_0 *v7;
    uint64_t v8, v10, v11, v12, v13, v16, v20, v21, v22, v25, v28, v29, v30, v31, v34;
    struct s_1449e1430_34 *v9;
    bool v14, v23, v32;
    struct class_1466a9750 *v18;
    struct s_1449e1430_33 *v27;

    v1 = this->f0x268_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v4 ^ v1) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((struct class_1461f6560 *)(((char *)(v6)) + v3 * v2->f0x8_32));
                    v8 = sub_145e89020(v1);
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v10 = v9->f0x20_64;
                    if ((uint8_t)v8 == 0) {
                        for (;;) {
                            if ((uint32_t)v10 == 0x1fffe) {
                                __trap("bp");
                            }
                            v11 = (uint64_t)(uint32_t)v10 << 2;
                            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                            v14 = v10 == v13;
                            if (v10 != v13) {
                                v10 = v14 ? v10 : v13;
                            } else {
                                break;
                            }
                        }
                        v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                        v16 = v9->f0x28_64 + v11;
                        *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                        v17 = (void *)v9->f0x0_64;
                        if (v17 == NULL) {
                            __trap("bp");
                        }
                        v18 = ((struct class_1466a9750 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                        if (v9->f0x18_64 != 0) {
                            sub_14004c030(v9, v18);
                        }
                        v19 = (void *)v18;
                    } else {
                        for (;;) {
                            if ((uint32_t)v10 == 0x1fffe) {
                                __trap("bp");
                            }
                            v20 = (uint64_t)(uint32_t)v10 << 2;
                            v21 = (*(uint32_u *)(v9->f0x28_64 + v20) & 0x1ffff) | (v10 & 0xffffffff00000000);
                            v22 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v21);
                            v23 = v10 == v22;
                            if (v10 != v22) {
                                v10 = v23 ? v10 : v22;
                            } else {
                                break;
                            }
                        }
                        v24 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                        v25 = v9->f0x28_64 + v20;
                        *(uint32_u *)v25 = *(uint32_u *)v25 | v9->f0x30_32;
                        v26 = (void *)v9->f0x0_64;
                        if (v26 == NULL) {
                            __trap("bp");
                        }
                        v18 = ((struct class_1466a9750 *)(((char *)(v26)) + v9->f0x8_32 * (uint32_t)v10));
                        if (v9->f0x18_64 != 0) {
                            sub_14004c030(v9, v18);
                        }
                        v7 = (struct s_140beab20_0 *)sub_141393140(v7);
                        v19 = (void *)v18;
                    }
                    ((struct class_1466a9750 *)(v18))->ctor(v7, 0);
                    return (uint64_t)v19;
                }
            }
        }
    }
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v28 = v27->f0x20_64;
    for (;;) {
        if ((uint32_t)v28 == 0x1fffe) {
            __trap("bp");
        }
        v29 = (uint64_t)(uint32_t)v28 << 2;
        v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
        v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
        v32 = v28 == v31;
        if (v28 != v31) {
            v28 = v32 ? v28 : v31;
        } else {
            break;
        }
    }
    v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
    v34 = v27->f0x28_64 + v29;
    *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
    v35 = (void *)v27->f0x0_64;
    if (v35 == NULL) {
        __trap("bp");
    }
    v19 = ((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28;
    if (v27->f0x18_64 != 0) {
        sub_14004c030(v27, v19);
    }
    ((struct class_1466a9750 *)((struct class_1466a9750 *)v19))->ctor(0, 0);
    return (uint64_t)v19;
}
