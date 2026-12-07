#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141957d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/audio/audio_1413a8e60.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

uint64_t class_1465cef20::vf14()
{
    struct s_141957d10_32 *v1;
    uint32_t v2, v4, v6;
    struct s_141957d10_33 *v3;
    uint8_t v5;
    struct s_141957d10_34 *v7;
    struct s_141957d10_35 *v8;
    uint64_t v9, v23, v24;
    struct s_141957d10_36 *v10;
    struct s_141957d10_37 *v11;
    struct s_141957d10_38 *v12;
    struct s_1409c9560_2 *v13;
    struct s_141957d10_39 *v14;
    struct s_141957d10_42 *v15;
    struct s_1409c9560_3 *v16;
    uint16_t v17;
    void *v18, *v19, *v22;
    float v20, v21, v25, v26;

    v1 = (struct s_141957d10_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141957d10_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x634_8;
        this->f0x7f_8 = v5;
        this->f0x7e_8 = v5;
        v6 = v1->f0x9c_32;
        if (v3->f0x650_64 != 0) {
            if ((uint8_t)sub_144e23920(v6) != 0) {
                v4 = v6;
            } else if ((uint8_t)sub_144db7b40(v6) != 0) {
                v4 = v6;
            } else {
                v3->f0x650_64 = 0;
                v4 = v1->f0x9c_32;
            }
        } else {
            v4 = v6;
        }
    }
    v7 = (struct s_141957d10_34 *)sub_144e58940(v4);
    if (v7 != NULL) {
        v8 = (struct s_141957d10_35 *)sub_144eb3780(v7->f0x9c_32);
        if (v8 != NULL) {
            v9 = sub_1450e1d70(v8, v1);
            if ((uint32_t)v9 != -1) {
                if (sub_145305110(v8->f0x8_64, (uint32_t)v9) != 0) {
                    this->f0x88_32 = (uint32_t)sub_141957f60(v7, (uint32_t)v9);
                    v4 = v1->f0x9c_32;
                }
            }
        }
    }
    v10 = (struct s_141957d10_36 *)sub_1450e1520(v4);
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    v11 = (struct s_141957d10_37 *)v10->f0x90_64;
    if (v11 == NULL) {
        return (uint64_t)v10;
    }
    v12 = (struct s_141957d10_38 *)v11->f0x20_64;
    if (v12 == NULL) {
        return (uint64_t)v10;
    }
    v13 = (struct s_1409c9560_2 *)v12->f0x28_64;
    if (v13 == NULL) {
        return (uint64_t)v10;
    }
    v14 = (struct s_141957d10_39 *)v10->f0xb8_64;
    if (v14 != NULL) {
        v15 = (struct s_141957d10_42 *)v14->f0x20_64;
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            v16 = (struct s_1409c9560_3 *)v15->f0x28_64;
        }
    } else {
        v16 = NULL;
    }
    v1 = (struct s_141957d10_32 *)sub_1413a8e60(v1, v13, v16, 0xb01e2f36, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141957d10_32 *)sub_1403744e0(v1);
    v17 = *(uint16_u *)(((char *)((void *)v1)) + 8);
    if (v17 == 0) {
        this->f0x20_64 = v_fmul32x4((uint128_t)this->f0x20_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        return (uint64_t)v1;
    }
    v18 = *(ptr_u *)v1;
    v19 = ((char *)(v18)) + ((uint64_t)v17 << 3);
    v20 = this->f0x20_f32;
    v21 = this->f0x24_f32;
    do {
        v1 = (struct s_141957d10_32 *)sub_1401ebf30(*(uint32_u *)v18, *(uint32_u *)(((char *)(v18)) + 4));
        if (v1 != NULL) {
            v22 = ((char *)((void *)v1)) + 24;
            v23 = sub_145272f60(v22, 2, 1);
            if ((uint8_t)v23 != 0) {
                v24 = sub_145272f60(v22, 2, 29);
                if ((uint8_t)v24 != 0) {
                    v1 = (struct s_141957d10_32 *)v24;
                } else {
                    v25 = *(float_u *)(((char *)((void *)v1)) + 16);
                    if (v20 > v25) {
                        this->f0x20_f32 = v25;
                        v20 = v25;
                    }
                    v26 = *(float_u *)(((char *)((void *)v1)) + 20);
                    if (v26 > v21) {
                        this->f0x24_f32 = v26;
                        v21 = v26;
                        v1 = (struct s_141957d10_32 *)v24;
                        goto continue_b20;
                    }
                    v1 = (struct s_141957d10_32 *)v24;
                }
            } else {
                v1 = (struct s_141957d10_32 *)v23;
            }
        }
    continue_b20:
        v18 = ((char *)(v18)) + 8;
    } while (v18 != v19);
    this->f0x20_64 = v_fmul32x4((uint128_t)this->f0x20_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    return (uint64_t)v1;
}

int32_t sub_141957f60(struct s_141957f60_0 *a1, uint32_t a2)
{
    struct s_141957f60_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12;
    float v10;
    uint32_t v13;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_141957f60_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451edeb0(v1->f0x8_64, a2) == 0) {
        return 0;
    }
    sub_14096fdb0(a1, &local_68, local_78, a2);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), local_68);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (v10 != 0.0f) {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_58);
        v11 = *(uint128_t *)&local_58[16];
        v12 = *(uint128_t *)local_58;
        if (!(v10 > as_f32((uint32_t)v12)) || !(as_f32((uint32_t)v11) > v10)) {
            return (uint32_t)(v10 > 0.0f) + 1;
        }
        if (as_f32((uint32_t)v9) > as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) {
            return 0;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > as_f32((uint32_t)v9)) {
            return 3;
        }
        v13 = (uint32_t)(v10 > 0.0f) + 1;
    } else {
        v13 = (uint64_t)!(as_f32((uint32_t)v9) >= 0.0f) * 3;
    }
    return v13;
}
