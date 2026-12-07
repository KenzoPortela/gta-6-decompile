#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db10b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/scene/scene_141fda220.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda2a0.h"
#include "americas/src/sub_story/game/scene/scene_141fda410.h"
#include "americas/src/sub_story/game/task/ai_142838250.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_142db1080.h"
#include "americas/src/sub_story/game/peds/peds_142db16a0.h"
#include "americas/src/sub_story/game/peds/peds_143025e70.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"

void sub_142db10b0(struct s_142db10b0_0 *a1)
{
    uint32_t v1, v2, v7, v9, v29;
    void *v3, *v6;
    uint128_t v4, v8, v14, v33;
    struct s_142db10b0_32 *v5;
    struct s_142db10b0_35 *v10;
    struct s_142db10b0_36 *v11;
    struct s_142db10b0_37 *v12;
    struct s_142db10b0_40 *v13;
    uint8_t v15, v20, v21, v22, v26, v30;
    struct s_142db10b0_41 *v16;
    struct s_142db10b0_42 *v17;
    float v18, v32, v36, v37, v39, v40;
    struct s_142db10b0_43 *v19;
    struct s_142db10b0_33 *v23;
    uint64_t v24, v27, v28, v31, v34;
    struct s_142db10b0_34 *v25;
    int32_t v35;
    struct s_142db10b0_38 *v38;
    uint8_t local_94[4];
    uint8_t local_90[8];
    uint8_t local_88[32];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x68_32;
    if (v1 == v2) {
        return;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = sub_1452da5b0(v1, v2);
    a1->f0x68_32 = v1;
    v5 = (struct s_142db10b0_32 *)sub_1405926e0(a1);
    if ((uint8_t)sub_1407cb350(v5->f0x4_32, v5->f0x8_64) != 0) {
        sub_143025ff0(v5, v4);
    }
    v6 = v3 + 156;
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(*(uint32_u *)v6, 0, 0) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_141971320(a1->f0x8_64) != 0) {
        sub_142db1080(a1); return;
    }
    if ((uint8_t)sub_141fda220(a1) == 0) {
        v7 = a1->f0xac_32;
        if (v7 == 0) {
            v8 = sub_141fda2a0(a1);
            v9 = *(uint32_u *)v6;
            v10 = (struct s_142db10b0_35 *)sub_144da6540(v9);
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v11 = (struct s_142db10b0_36 *)sub_144f03110(v9);
                if (v11 == NULL) {
                    v10 = NULL;
                } else {
                    v12 = (struct s_142db10b0_37 *)sub_14296ade0(v11->f0x8_64);
                    if (v12 == NULL) {
                        v10 = NULL;
                    } else {
                        v10 = (struct s_142db10b0_35 *)sub_144da6540(v12->f0x9c_32);
                    }
                }
            }
            v13 = (struct s_142db10b0_40 *)sub_144fa1860(v9);
            if (v13 == NULL) {
                v14 = 0x3f800000;
            } else {
                v14 = v13->f0x3c_32;
            }
            if (v10 == NULL) {
                if (a1->f0xba_8 == 1) {
                    v14 = a1->f0xa0_32;
                }
                v15 = 0;
            } else {
                v15 = v10->f0x1008_8;
            }
            v16 = (struct s_142db10b0_41 *)sub_14525f330(v9);
            if (v16 != NULL) {
                v17 = (struct s_142db10b0_42 *)v16->f0x540_64;
                if (v17 == NULL) {
                    v18 = 1.0f;
                } else {
                    v19 = (struct s_142db10b0_43 *)v17->f0x18_64;
                    if (v19 == NULL || v19->f0x8_32 != 0) {
                        v18 = 1.0f;
                    } else {
                        v18 = as_f32((uint32_t)sub_14041e590(v17, v16));
                    }
                }
                v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) * v18), 0, 32);
            }
            v20 = 1;
        } else if (v7 <= *(uint32_u *)&g_14abbef40) {
            a1->f0xa8_64 = 0;
            *(ptr_u *)local_88 = local_90;
            *(ptr_u *)local_90 = v3;
            *(ptr_u *)&local_88[8] = (void *)sub_142db15c0;
            *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_88);
            v20 = 1;
            v14 = 0x3f800000;
            v8 = 0;
            v15 = 0;
        } else {
            v8 = a1->f0xa8_32;
            v20 = 0;
            v14 = 0x3f800000;
            v15 = 0;
        }
    } else {
        v8 = sub_142db1590(a1);
        v20 = 0;
        v14 = 0x3f800000;
        v15 = 0;
    }
    v21 = a1->f0xb8_8;
    v22 = v20 | v21;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v14)), 0, 32);
    }
    v23 = (struct s_142db10b0_33 *)sub_144ef6280(*(uint32_u *)v6);
    v24 = sub_141416f80(a1, v4);
    if (v22 == 0) {
        v25 = (struct s_142db10b0_34 *)sub_14504fd40(v3);
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v26 = (uint8_t)sub_144e737c0(v25->f0x70_64, v25->f0x78_64, 1);
        }
        if (v23 == NULL) {
            *(uint32_u *)local_90 = 0;
            *(uint32_u *)local_88 = 0;
            v27 = sub_142db15e0(a1->f0x8_64);
            sub_142838250(local_88, local_90, local_94, (uint32_t)v27);
            if ((v15 & 1) != 0) {
                a1->f0x78_8 = 0;
                return;
            }
        } else {
            if ((v23->f0x5d_8 & 0x20) != 0) {
                *(uint32_u *)local_90 = 0;
                v28 = sub_142db15e0(a1->f0x8_64);
                sub_142838250(local_88, local_90, local_94, (uint32_t)v28);
                a1->f0x78_8 = 0;
                return;
            }
            *(uint32_u *)local_88 = 0;
            *(uint32_u *)local_90 = 0;
            v29 = v23->f0xe8_32;
            v30 = (uint8_t)(v29 >> 13) | v15;
            v31 = sub_142db15e0(a1->f0x8_64);
            sub_142838250(local_88, local_90, local_94, (uint32_t)v31);
            if ((v30 & 1) != 0) {
                a1->f0x78_8 = 0;
                return;
            }
        }
        if (a1->f0xa4_8 != 0) {
            a1->f0x78_8 = 0;
            return;
        }
        if (!f32_lessgreater(as_f32((uint32_t)v8), 0.0f) && !f32_unordered(as_f32((uint32_t)v8), 0.0f)) {
            a1->f0x78_8 = 0;
            return;
        }
        if ((v26 | (*(float_u *)local_88 >= 1.0f)) != 0) {
            a1->f0x78_8 = 0;
            return;
        }
        v32 = *(float_u *)(sub_144df8430(a1) + 64);
        if (!(v32 > 0.0f)) {
            return;
        }
        v33 = (uint128_t)as_u32(f32_min_x86(v32, as_f32((uint32_t)v8) * as_f32((uint32_t)v4))) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        if (v23 == NULL) {
            if ((uint8_t)v24 != 0) {
                return;
            }
        } else {
            if ((v23->f0x5f_8 & 8) != 0) {
                return;
            }
            if (((uint8_t)v24 | ((v23->f0xeb_8 & 8) >> 3)) != 0) {
                return;
            }
        }
        v34 = a1->f0x8_64;
        if ((uint8_t)sub_141fda410(v34) != 0) {
            if ((uint8_t)sub_141417270(v34) != 0) {
                return;
            }
        }
        if ((a1->f0x10_8 & 1) != 0 || (a1->f0x14_8 & 1) != 0) {
            return;
        }
        v35 = a1->f0xc0_32;
        if (v35 >= 0) {
            if ((uint8_t)sub_1407caee0(a1->f0xbc_32, (uint32_t)v35) == 0) {
                return;
            }
        }
        v36 = a1->f0x8c_f32;
        v37 = as_f32((uint32_t)v14) * (as_f32((uint32_t)v8) * as_f32((uint32_t)v4));
        v38 = (struct s_142db10b0_38 *)sub_144df8430(a1);
        v39 = f32_min_x86(v37, f32_min_x86(v38->f0x38_f32, v36 * v38->f0x3c_f32) - v38->f0x40_f32);
        v33 = insert128(v14, as_u32(v39), 0, 32);
        v40 = as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
        if (!(v39 > v40)) {
            return;
        }
        if (1e-6f >= f32_max_x86(v40, v39)) {
            return;
        }
    }
    sub_141971180(a1, v33, 0);
    return;
}

float sub_142db1590(struct s_142db1590_0 *a1)
{
    uint128_t v1;

    v1 = sub_142db1fd0(a1, 3.0f, 0);
    return as_f32((uint32_t)v1) * a1->f0x9c_f32;
}

struct s_142db15c0_16 *sub_142db15c0(void *a1)
{
    struct s_142db15c0_16 *v1;

    v1 = (struct s_142db15c0_16 *)sub_144ef6280(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v1->f0x4b_8 = v1->f0x4b_8 & 0xfd;
    return v1;
}

int32_t sub_142db15e0(uint64_t a1)
{
    uint32_t v1, v7;
    struct s_142db15e0_32 *v2;
    struct s_142db15e0_34 *v3;
    uint8_t v4, v5;
    struct s_142db15e0_35 *v6;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_142db15e0_32 *)sub_144dd7540(v1);
    if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x40) != 0) {
        return 2;
    }
    if (v2 != NULL) {
        v3 = (struct s_142db15e0_34 *)v2->f0x898_64;
        v4 = (v3 != NULL) & (v2->f0x10_8 >> 5);
        if (v4 == 1) {
            v5 = v3->f0xfa_8;
            if (v5 == 8) {
                return 1;
            }
            if ((v5 & 0xfe) == 10) {
                return 4;
            }
            if (sub_144f03110(v1) != 0) {
                return 6;
            }
            if (v4 == 0) {
                return 0;
            }
            v6 = (struct s_142db15e0_35 *)v3->f0x20_64;
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                return 0;
            }
            return (v6->f0x410_32 >> 16) & 8;
        }
    }
    if (sub_144f03110(v1) == 0) {
        v7 = 0;
    } else {
        v7 = 6;
    }
    return v7;
}
