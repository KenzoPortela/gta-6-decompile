#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d726d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_141784040.h"
#include "americas/src/sub_story/game/renderer/renderer_1417840f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7abe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7b80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_145cb1160.h"

uint64_t sub_141d726d0(struct s_141d726d0_0 *a1)
{
    void *v1, *v3, *v6, *v7, *v8, *v11, *v12, *v18, *v19, *v20, *v21, *v24, *v25;
    struct s_141d726d0_32 *v2;
    uint64_t v4, v5, v13, v14, v17, v26, v27;
    struct s_141d726d0_33 *v9, *v10;
    struct s_1417840f0_1 *v15;
    uint32_t v16, v28, v30, v32;
    struct s_141d726d0_34 *v22, *v23;
    struct s_141d1d260_0 *v29;
    int64_t v31, v33, v35, v36, v37;
    bool v34, v38;
    uint64_t local_50;
    uint32_t local_44;

    sub_140004b40(&g_147528cc0);
    if (*(uint32_u *)&g_147528ce4 == 0) {
        return sub_144d9dab0(&g_147528cc0);
    }
    do {
        v1 = *(ptr_u *)&g_147528ce8;
        do {
            v2 = *(ptr_u *)v1;
            if ((int32_t)v2->f0x70_32 < 4) {
                if ((uint8_t)sub_141ba7bf0(v2) != 0) {
                    v1 = v1 + 8;
                    v3 = *(ptr_u *)&g_147528ce8;
                    v4 = *(uint32_u *)&g_147528ce4;
                    continue;
                }
                v3 = *(ptr_u *)&g_147528ce8;
                v5 = *(uint32_u *)&g_147528ce4;
                v6 = v1 + 8;
                v7 = v3 + (v5 << 3);
                if (v6 != v7) {
                    do {
                        v8 = v6 - 8;
                        v9 = *(ptr_u *)v8;
                        v10 = *(ptr_u *)v6;
                        if (v9 == v10) goto continue_b16;
                        *(uint64_u *)v6 = 0;
                        *(ptr_u *)v8 = v10;
                        if (v9 == NULL) goto continue_b16;
                        if (v9->f0x90_8 == 1 && v9->f0x91_8 == 0) {
                            v11 = (void *)sub_144fc99c0(v9->f0x93_8, v9->f0x92_8);
                            sub_140093420(v11, v9->f0x78_64);
                        }
                        v12 = (void *)v9 + 380;
                        sub_1406b9940(v12);
                        sub_144fefc30(v12);
                        sub_144fb0750(v9->f0x170_64);
                        v13 = v9->f0x160_64;
                        if (v13 != 0) {
                            ((fn_t)v13)(((uint64_t)v9 + 271) & 0xfffffffffffffff0);
                        }
                        v14 = v9->f0xf8_64;
                        if (v14 != 0) {
                            ((fn_t)v14)(((uint64_t)v9 + 167) & 0xfffffffffffffff0);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 160);
                    continue_b16:
                        v6 = v6 + 8;
                    } while (v6 != v7);
                    v5 = *(uint32_u *)&g_147528ce4;
                    v3 = *(ptr_u *)&g_147528ce8;
                }
            } else {
                if (v2->f0x90_8 == 0) {
                    v15 = (void *)v2 + 380;
                    sub_144f16940(v15, &local_44);
                    if ((~local_44 & 0xfffffff) != 0) {
                        if (a1 == NULL) {
                            __trap("bp");
                        }
                        v16 = a1->f0x4_32;
                        if (v16 == a1->f0x0_32) {
                            sub_141784040(a1, (v16 < 2 ? 1 : v16 >> 1) + v16);
                            v17 = a1->f0x4_32;
                        } else {
                            v17 = v16;
                        }
                        v18 = (void *)a1->f0x8_64;
                        a1->f0x4_32 = v17 + 1;
                        if (v18 != NULL) {
                            sub_1417840f0(v18 + ((uint64_t)(uint32_t)v17 << 3), v15);
                        }
                    }
                }
                v3 = *(ptr_u *)&g_147528ce8;
                v5 = *(uint32_u *)&g_147528ce4;
                v19 = v1 + 8;
                v20 = v3 + (v5 << 3);
                if (v19 != v20) {
                    do {
                        v21 = v19 - 8;
                        v22 = *(ptr_u *)v21;
                        v23 = *(ptr_u *)v19;
                        if (v22 == v23) goto continue_b39;
                        *(uint64_u *)v19 = 0;
                        *(ptr_u *)v21 = v23;
                        if (v22 == NULL) goto continue_b39;
                        if (v22->f0x90_8 == 1 && v22->f0x91_8 == 0) {
                            v24 = (void *)sub_144fc99c0(v22->f0x93_8, v22->f0x92_8);
                            sub_140093420(v24, v22->f0x78_64);
                        }
                        v25 = (void *)v22 + 380;
                        sub_1406b9940(v25);
                        sub_144fefc30(v25);
                        sub_144fb0750(v22->f0x170_64);
                        v26 = v22->f0x160_64;
                        if (v26 != 0) {
                            ((fn_t)v26)(((uint64_t)v22 + 271) & 0xfffffffffffffff0);
                        }
                        v27 = v22->f0xf8_64;
                        if (v27 != 0) {
                            ((fn_t)v27)(((uint64_t)v22 + 167) & 0xfffffffffffffff0);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 160);
                    continue_b39:
                        v19 = v19 + 8;
                    } while (v19 != v20);
                    v5 = *(uint32_u *)&g_147528ce4;
                    v3 = *(ptr_u *)&g_147528ce8;
                }
            }
            v28 = (uint32_t)v5 - 1;
            *(uint32_u *)&g_147528ce4 = v28;
            v29 = *(ptr_u *)(v3 + ((uint64_t)v28 << 3));
            if (v29 == NULL) {
                v4 = v28;
                continue;
            }
            sub_141d1d260(v29);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 160);
            v3 = *(ptr_u *)&g_147528ce8;
            v4 = *(uint32_u *)&g_147528ce4;
        } while ((uint64_t)v1 != (uint64_t)v3 + (v4 << 3));
        if ((uint32_t)v4 == 0) break;
        sub_145cb1160();
        v30 = ((uint32_t)*(uint64_u *)&g_147528cf0 >> 7) & 0xffffff;
        if (v30 != 0) {
            v31 = *(uint64_u *)&g_147528cf0;
            v32 = v30;
            for (;;) {
                if (v31 < 4294967296) {
                    pause();
                    v31 = *(uint64_u *)&g_147528cf0;
                } else {
                    v33 = atomic_cas64((uint64_t)&g_147528cf0, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v34 = v31 == v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) goto L_b58;
                    v31 = v35;
                }
                if (v32 == 1) break;
                v32 = v32 - 1;
            }
        }
        v36 = *(uint64_u *)&g_147528cf0;
        do {
            local_50 = v36;
            for (; v36 <= 4294967295; v36 = local_50) {
                if ((uint8_t)sub_140006180(&g_147528cf0, 1, &local_50) != 0) goto L_b58;
            }
            v37 = atomic_cas64((uint64_t)&g_147528cf0, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_50 != (uint64_t)v36);
    L_b58:;
    } while (*(uint32_u *)&g_147528ce4 != 0);
    return sub_144d9dab0(&g_147528cc0);
}
