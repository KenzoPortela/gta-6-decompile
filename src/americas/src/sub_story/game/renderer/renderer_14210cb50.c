#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210cb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_140bbbb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/peds/peds_1446c8ff0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe680.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

void sub_14210cb50(struct class_1466652d0 *a1, struct s_14210cb50_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v22;
    struct s_14210cb50_34 *v2;
    uint64_t v3, v9;
    struct s_14210cb50_36 *v8;
    void *v10, *v11, *v12;
    struct s_14210cb50_35 *v13;
    uint8_t v14, v19;
    uint16_t v15, v16, v17, v20, v21;
    struct s_14210cb50_32 *v18;
    uint64_t local_48;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14511c4e0(v1) == 0) {
        v2 = *(ptr_u *)&g_14ab56668;
        v3 = v2->f0x0_64;
        v4 = v2->f0x8_32;
        local_48 = v3;
        v5 = (uint32_t)(((uint64_t)a1 - v3) / v4) & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = (v6 & 0xfffe0000) | v5;
        if ((uint8_t)sub_14511c4e0(v1) == 0) {
            v8 = (struct s_14210cb50_36 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 0x30006, 0, 1, 5);
            if (v8 != NULL) {
                v9 = v8->f0x70_64;
                v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
                if (v9 != 0) {
                    ((fn_t)v9)(v10);
                }
                if (v10 != NULL) {
                    *(ptr_u *)v10 = a2;
                    *(uint32_u *)(v10 + 8) = v7;
                    *(ptr_u *)(v10 + 16) = a2;
                }
                v8->f0x60_64 = (uint64_t)sub_1446c8ff0;
                v8->f0x68_64 = (uint64_t)sub_1422f3bd0;
                v8->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else if (v7 != 0x1ffff && (~v6 & v2->f0x30_32) == 0) {
            if (v3 != 0) {
                v11 = (void *)(v3 + v4 * v5);
                v12 = v11 + 952;
                if (*(int8_t *)v12 >= 0) {
                    if ((*(uint8_t *)(v11 + 198) & 1) == 0) {
                        v13 = (struct s_14210cb50_35 *)sub_1400f7490(v1);
                        if (v13 != NULL) {
                            v14 = atomic_add8((uint64_t)&v13->f0xf73_8, 1);
                            v15 = *(uint16_u *)v12;
                            if ((int8_t)v15 >= 0) {
                                *(uint16_u *)v12 = v15 | 0x80;
                            }
                        }
                    }
                }
            }
        }
        v16 = a1->f0x3b8_16;
        if (((uint8_t)v16 & 2) == 0) {
            v17 = (uint32_t)v16 | 2;
            a1->f0x3b8_16 = v17;
        }
    } else if ((int8_t)a1->f0x3b8_8 >= 0) {
        v18 = (struct s_14210cb50_32 *)sub_1400f7490(v1);
        if (v18 != NULL) {
            v19 = atomic_add8((uint64_t)&v18->f0xf73_8, 1);
            v20 = a1->f0x3b8_16;
            if ((int8_t)v20 >= 0) {
                v21 = (uint32_t)v20 | 0x80;
                a1->f0x3b8_16 = v21;
            }
        }
    }
    v22 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144db6340(v22) + 1712) & 4) != 0) {
        if ((uint8_t)sub_144ffe680(v22) == 0) {
            sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 0x3001f, 0, 1, 5);
        }
    }
    return;
}
