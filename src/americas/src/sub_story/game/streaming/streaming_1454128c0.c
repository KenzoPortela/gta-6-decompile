#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454128c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_144099a80.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/streaming/streaming_145412b20.h"

int8_t sub_1454128c0(struct s_1454128c0_0 *a1, uint32_t a2)
{
    struct s_1454128c0_32 *v1;
    void *v2, *v5, *v9, *v13;
    struct s_1454128c0_33 *v3;
    uint16_t v4;
    uint64_t v6, v7, v10, v11, v12, v18, v19;
    bool v8;
    uint32_t v14, v20, v21, v22;
    struct s_1454128c0_34 *v15;
    struct s_1451e3ff0_1 *v16;
    int32_t v17;
    uint32_t local_44;
    uint8_t local_40[20];

    v1 = (struct s_1454128c0_32 *)sub_144dd9bc0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = (struct s_1454128c0_33 *)VCALL(v2, 44)(v2);
            if (v3 != NULL) {
                v4 = v3->f0x20_16;
                if (v3->f0x10_8 == 0) {
                    if (v4 == 0) {
                        return 0;
                    }
                    v5 = (void *)v3->f0x18_64;
                    v6 = (uint64_t)v4 - 1;
                    v7 = 0;
                    for (;;) {
                        v8 = *(uint32_u *)(v5 + (v7 << 3)) == a2;
                        v3 = (struct s_1454128c0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v8);
                        if (v8) {
                            return (uint64_t)v3;
                        }
                        if (v6 != v7) {
                            v7 = v7 + 1;
                        } else {
                            break;
                        }
                    }
                    return (uint64_t)v3;
                }
                if (v4 == 0) {
                    return 0;
                }
                v9 = (void *)v3->f0x18_64;
                v10 = v4;
                v11 = (uint64_t)v9;
                do {
                    v12 = v10 >> 1;
                    v13 = (void *)(v11 + (v12 << 3));
                    v14 = *(uint32_u *)v13;
                    v10 = v14 >= a2 ? v12 : ~v12 + v10;
                    v11 = v14 < a2 ? (uint64_t)v13 + 8 : v11;
                } while ((int64_t)v10 > 0);
                if (v11 == (uint64_t)v9 + ((uint64_t)v4 << 3)) {
                    return 0;
                }
                return (v11 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)v11 == a2);
            }
        }
    }
    v15 = (struct s_1454128c0_34 *)sub_145412b20(a1);
    if (v15 == NULL) {
        return 0;
    }
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0xffffffff00000000;
    *(uint32_u *)&local_40[16] = 0;
    sub_145412a40(local_40, (uint64_t)v15->f0x18_32 | 0xffffffff00000000);
    v16 = *(ptr_u *)local_40;
    v17 = (uint32_t)sub_145352f90(v16);
    if (v17 < 1 || v16 == NULL) {
        return 0;
    }
    v18 = 0;
    v19 = (uint32_t)(v17 - 1);
    do {
        v20 = (uint32_t)(v18 + v19) >> 1;
        v21 = (uint32_t)sub_145352f70(v16, v20);
        if (v21 < a2) {
            v18 = v20 + 1;
        } else {
            if (v21 <= a2) {
                sub_1451e3fc0(&local_44, v16, v20);
                v22 = local_44;
                if (v22 + 2 > 2) {
                    return ((uint64_t)v22 & 0xffffffffffffff00) | (uint8_t)(v22 != *(uint32_u *)&g_149e2d230);
                }
                return 0;
            }
            v19 = v20 - 1;
        }
    } while ((int32_t)v18 <= (int32_t)v19);
    return 0;
}
