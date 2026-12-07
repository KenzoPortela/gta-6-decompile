#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b76d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

void sub_1413b76d0(struct class_1463c0050 *a1, struct s_1413b76d0_1 *a2)
{
    struct s_141315a90_1 *v1;
    struct s_1413b76d0_32 *v2;
    struct s_1413b76d0_33 *v3;
    struct s_1424bb180_1 *v4;
    uint64_t v5, v7, v9, v18, v19, v24;
    uint16_t v6, v8, v17, v20;
    uint32_t v10, v12, v13, v14;
    struct s_1413b76d0_35 *v11;
    void *v15;
    struct s_1413b76d0_36 *v16;
    int32_t v21;
    struct s_1413b76d0_34 *v22;
    struct s_1424bb180_1 *v23;

    v1 = (struct s_141315a90_1 *)sub_140a09cc0(a1->f0x138_64, a1->f0x140_16);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413b76d0_32 *)sub_1413b7900(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1413b76d0_33 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    if (v3 != NULL) {
        v4 = (struct s_1424bb180_1 *)v3->f0x1c0_64;
        if (v4 != NULL) {
            v5 = sub_1424bb180(a2->f0x9c_32, v4, a1);
            if (v5 == 0 || v2->f0x60_64 == v5) {
                return;
            }
            sub_141315910(v2, v5, a2, v1, 0);
            sub_141316870(v2, 0); return;
        }
    }
    v6 = a1->f0x150_16;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = v6;
    for (;;) {
        v9 = a1->f0x148_64 + (v7 << 4);
        v10 = *(uint32_u *)v9;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_14a9b3f48;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((v10 ^ v13) <= 0x1ffff && (v14 = v11->f0x30_32, (v13 & v14) == v14)) {
                v15 = (void *)v11->f0x0_64;
                if (v15 != NULL) {
                    if (*(uint32_u *)(v15 + v12 * v11->f0x8_32 + 36) == 0x40586182) {
                        v16 = *(ptr_u *)(v9 + 8);
                        if (v16 != NULL) {
                            v17 = v16->f0x8_16;
                            if (v17 != 0) {
                                v18 = 0;
                                v19 = 0;
                                v20 = v17;
                                v21 = 0;
                                for (;;) {
                                    v22 = (struct s_1413b76d0_34 *)sub_14058c230(*(uint32_u *)(v16->f0x0_64 + v18));
                                    if (v22 == NULL) goto continue_b19;
                                    v23 = (struct s_1424bb180_1 *)v22->f0x1c0_64;
                                    if (v23 == NULL) goto continue_b19;
                                    v24 = sub_1424bb180(a2->f0x9c_32, v23, a1);
                                    if (v24 == 0) goto continue_b19;
                                    if (v21 > 0) break;
                                    v21 = v21 + 1;
                                    if (v2->f0x60_64 != v24) {
                                        sub_141315910(v2, v24, a2, v1, 0);
                                        sub_141316870(v2, 0);
                                        v20 = v16->f0x8_16;
                                    }
                                continue_b19:
                                    v19 = v19 + 1;
                                    if (v19 >= v20) break;
                                    v18 = v18 + 24;
                                }
                                v8 = a1->f0x150_16;
                            }
                        }
                    }
                }
            }
        }
        v7 = v7 + 1;
        if (v7 >= v8) break;
    }
    return;
}

void *sub_1413b7900(struct class_1463c0050 *a1)
{
    struct s_1413b7900_32 *v1;

    v1 = (struct s_1413b7900_32 *)a1->f0x618_64;
    if (v1 == NULL) {
        v1 = (struct s_1413b7900_32 *)sub_144f97130(944);
        if (v1 != NULL) {
            v1->f0x0_16 = 0;
            v1->f0x2_8 = 0;
            v1->f0x4_64 = 0x30001ffff;
            v1->f0xc_32 = 0;
            sub_145071840((void *)v1 + 32);
            sub_140805840((void *)v1 + 112);
            v1->f0x78_64 = 16;
            v1->f0xc0_64 = 16;
            v1->f0x1c8_32 = 3;
            v1->f0x1cc_8 = 0;
            v1->f0x1d0_64 = 8;
            v1->f0x1f8_64 = 8;
            v1->f0x280_32 = 3;
            v1->f0x284_8 = 0;
            v1->f0x290_64 = 32;
            v1->f0x3af_8 = 0;
            *(uint128_u *)((void *)v1 + 920) = 0;
            v1->f0x3a8_32 = 0;
            sub_140e75c30(v1);
        }
        a1->f0x618_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
