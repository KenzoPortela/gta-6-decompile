#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e3f690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/physics/physics_140038290.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/control/control_140c18f30.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int32_t sub_144e3f690(struct s_144e3f690_0 *a1)
{
    struct s_144e3f690_32 *v1;
    struct s_144e3f690_34 *v2;
    uint64_t v3, v7, v9, v14, v15, v16, v18, v21;
    uint8_t v4;
    struct s_144e3f690_38 *v5;
    struct s_144e3f690_39 *v6;
    struct s_144e3f690_33 *v8, *v10, *v25;
    struct s_144e3f690_35 *v11;
    float v12;
    uint32_t v13, v23;
    struct s_144e3f970_0 *v17;
    void *v19;
    uint16_t v20, v22;
    struct s_144e3f690_37 *v24;
    struct s_1400746e0_0 *v26;
    uint32_t local_7c;
    uint32_t local_78;

    v1 = (struct s_144e3f690_32 *)a1->f0xe0_64;
    if ((int32_t)v1->f0xf0_32 < 0) {
        if ((v1->f0x98_8 & 8) == 0) {
            v2 = (struct s_144e3f690_34 *)sub_145162130(*(uint32_u *)(a1->f0xe8_64 + 156));
            if (v2 != NULL) {
                if (v2->f0x2c_32 == 0) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
                v3 = 0;
                v4 = 1;
                do {
                    v5 = *(ptr_u *)(v2->f0x30_64 + (v3 << 3));
                    v6 = (struct s_144e3f690_39 *)v5->f0xe0_64;
                    if ((uint8_t)sub_14509fb10(v5) != 0) {
                        v7 = (uint32_t)sub_144e8f2f0(v5->f0xe8_64, &g_149fd6430);
                    } else {
                        v7 = 0;
                    }
                    if ((int32_t)v6->f0xf0_32 < 0 || (v5->f0xf9_8 & 2) != 0) goto continue_b38;
                    if ((v4 & 1) != 0) {
                        v4 = ((uint8_t)v7 ^ 1) & (uint8_t)sub_14509fb10(v5);
                    } else {
                        v4 = 0;
                    }
                continue_b38:
                    v3 = v3 + 1;
                } while (v3 < v2->f0x2c_32);
                if ((v4 & 1) != 0) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v8 = (struct s_144e3f690_33 *)a1->f0xe8_64;
    if (((uint32_t)28 >> (v8->f0x30_32 & 0x1f)) & 1) {
        v9 = *(uint64_u *)(v8->f0x0_64 + 168);
        if (v9 != (uint64_t)class_1462e6510__vf21) {
            v2 = (struct s_144e3f690_34 *)((fn_t)v9)(v8, class_1462e6510__vf21);
        } else {
            v2 = (struct s_144e3f690_34 *)((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf21)((struct class_1462e6510 *)v8, 160);
        }
        if (v2 != NULL) {
            local_78 = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)(a1->f0xe0_64 + 272), &local_78) != 0) {
                if ((uint8_t)sub_144dacd30(v2, local_78) != 0) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v10 = (struct s_144e3f690_33 *)a1->f0xe8_64;
    v11 = (struct s_144e3f690_35 *)sub_144e258f0(v10);
    if (v11 != NULL) {
        if (v10->f0x30_8 == 4) {
            v12 = *(float_u *)(v11->f0x1a8_64 + 188);
            if (v12 != 0.0f) {
                v13 = v10->f0x9c_32;
                v14 = sub_144e3f9a0(v13);
                v15 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v14 != 0) {
                    return v15;
                }
                if ((uint8_t)sub_144e3f9d0(v13) != 0) {
                    return v15;
                }
            }
        }
        v16 = sub_140038190(v11, *(uint32_u *)(a1->f0xe0_64 + 272));
        v17 = (struct s_144e3f970_0 *)v11->f0x170_64;
        v18 = sub_144e3f970(v17, (uint16_t)v16);
        v15 = (uint32_t)v18;
        if ((uint8_t)v18 == 0) {
            if ((uint16_t)v16 != 0xffff) {
                v19 = *(ptr_u *)(v11->f0x1a8_64 + 32);
                v20 = v16;
                for (;;) {
                    v21 = sub_144e3f970(v17, v20);
                    v15 = (uint32_t)v21;
                    if ((uint8_t)v21 != 0) break;
                    v22 = *(uint16_u *)(v19 + (int64_t)(int16_t)v20 * 112 + 22);
                    if (v22 == 0xffff) break;
                    v20 = v22;
                }
            }
        }
    } else {
        v15 = 0;
    }
    v23 = a1->f0xf8_32;
    if ((v23 & 0x4000) == 0) {
        return v15;
    }
    v24 = (struct s_144e3f690_37 *)sub_140038290((uint16_t)v23, a1->f0x10c_32);
    if (v24 == NULL) {
        return 0;
    }
    v15 = (v15 & 0xffffffffffffff00) | 1;
    if ((v24->f0x2a2_8 & 0x20) != 0) {
        return v15;
    }
    local_7c = 0xffffffff;
    v25 = (struct s_144e3f690_33 *)a1->f0xe8_64;
    v26 = (struct s_1400746e0_0 *)VCALL(v25, 21)(v25);
    if (v26 != NULL) {
        if ((uint8_t)sub_1400746e0(v26, *(uint32_u *)(a1->f0xe0_64 + 272), &local_7c) != 0) {
            if ((uint8_t)sub_144dacd30(v26, local_7c) != 0) {
                return v15;
            }
            sub_144fcf720(a1, &local_78);
        }
    }
    return 0;
}
