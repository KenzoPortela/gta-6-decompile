#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"

void sub_1411607c0(struct s_1411607c0_0 *a1, struct s_141160ae0_0 *a2)
{
    bool v1;
    struct s_1411607c0_35 *v2;
    struct s_1411607c0_32 *v3;
    uint128_t v4, v8, v11;
    uint32_t v5, v12, v15, v16;
    uint64_t v6, v13;
    struct s_141160ae0_0 *v7;
    struct s_1411607c0_33 *v9;
    float v10;
    struct s_1411607c0_36 *v14;
    struct s_1411607c0_34 *v17;
    uint8_t local_98[40];
    uint32_t local_70;
    uint8_t local_6c[4];
    uint8_t local_68[48];

    v1 = a2 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        if ((uint8_t)sub_141160ae0(a2, local_68) != 0) {
            return;
        }
        v2 = (struct s_1411607c0_35 *)sub_141160a80(a1, 0, 1);
        if (v2 != NULL) {
            if (__builtin_expect(!!(v2->f0x80_f32 >= 0.0f), 1)) {
                return;
            }
        }
    }
    if (a1 == NULL) {
        return;
    }
    v3 = (struct s_1411607c0_32 *)sub_141160a80(a1, 0, 1);
    if (v3 != NULL) {
        if (v3->f0x78_f32 >= 0.0f) {
            return;
        }
    }
    if ((uint8_t)sub_141160ae0(a1, local_6c) != 0) {
        return;
    }
    if (__builtin_expect(!!(v1), 0)) {
        v4 = 0xbf800000;
    } else {
        v5 = (uint32_t)sub_14522cfa0(a1, local_68, 6);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = 0;
            v4 = 0xbf800000;
            for (;;) {
                v7 = *(ptr_u *)(local_98 + (v6 << 3) + 48);
                if (v7 != NULL) {
                    if ((uint8_t)sub_141160ae0(v7, &local_70) != 0) {
                        v8 = local_70;
                        if (((uint8_t)(v_fcmp_olt32x4(v4, 0) | v_fcmp_olt32x4(v4, v8)) & 1) == 0) {
                            v8 = v4;
                        }
                        v4 = v8;
                    }
                }
                v6 = v6 + 1;
                if (v5 == v6) break;
            }
        } else {
            v4 = 0xbf800000;
        }
    }
    if (a1->f0x30_8 != 3) {
        if (as_f32((uint32_t)v4) >= 0.0f) {
            return;
        }
        return;
    }
    v9 = (struct s_1411607c0_33 *)sub_140dcee40(a1, 0);
    if (__builtin_expect(!!(v9 != NULL && (v9->f0x6_8 & 8) != 0), 0)) {
        if (__builtin_expect(!!(!v1), 0)) {
            v10 = v9->f0x70_f32;
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v10), u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd), (uint128_t)as_u32(v10));
            v4 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), v11, insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v4))), 0, 32));
            if (as_f32((uint32_t)v4) >= 0.0f) {
                return;
            }
            return;
        }
        v12 = v9->f0x18_32;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v15 = v12 & 0x1ffff;
            v14 = *(ptr_u *)&g_14abbe2e8;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if (__builtin_expect(!!((~v16 & v14->f0x30_32) != 0), 1)) {
                v13 = 0;
            } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v13 = 0;
            } else {
                v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        }
        if (v13 == (uint64_t)a2) {
            v10 = v9->f0x70_f32;
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v10), u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd), (uint128_t)as_u32(v10));
            v4 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), v11, insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v4))), 0, 32));
            if (as_f32((uint32_t)v4) >= 0.0f) {
                return;
            }
            return;
        }
        v17 = (struct s_1411607c0_34 *)sub_140558120(a1->f0x9c_32, 1);
        if (v17 == NULL) {
            if (as_f32((uint32_t)v4) >= 0.0f) {
                return;
            }
            return;
        }
    } else {
        v17 = (struct s_1411607c0_34 *)sub_140558120(a1->f0x9c_32, 1);
        if (__builtin_expect(!!(v17 == NULL), 1)) {
            if (as_f32((uint32_t)v4) >= 0.0f) {
                return;
            }
            return;
        }
        if (!v1) goto L_b26;
    }
    if (sub_140a09cc0(v17->f0x138_64, v17->f0x140_16) != (uint64_t)a2) {
        if (as_f32((uint32_t)v4) >= 0.0f) {
            return;
        }
        return;
    }
L_b26:
    if (0.0f > as_f32((uint32_t)v4) || 0.55f > as_f32((uint32_t)v4)) {
        return;
    }
    if (as_f32((uint32_t)v4) >= 0.0f) {
        return;
    }
    return;
}

void *sub_141160a80(struct s_141160a80_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_141160a80_32 *v1;
    void *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = (struct s_141160a80_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    if (a3 != 0) {
        v2 = (void *)v1->f0x180_64;
        if (v2 != NULL) {
            if (a2 == 0 || *(uint32_u *)v2 == a2) {
                return v2;
            }
        }
    }
    v2 = (void *)v1->f0x188_64;
    if (v2 != NULL) {
        if (a2 == 0) {
            return v2;
        }
        if (*(uint32_u *)v2 == a2) {
            return v2;
        }
    }
    return NULL;
}

int8_t sub_141160ae0(struct s_141160ae0_0 *a1, void *a2)
{
    struct s_141160ae0_32 *v1;
    float v2;
    uint8_t v3;

    *(uint32_u *)a2 = 0xbf800000;
    v1 = (struct s_141160ae0_32 *)sub_1450da490(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xa1c_f32;
        *(float_u *)a2 = v2;
        v3 = v2 >= 0.0f;
    } else {
        v3 = 0;
    }
    return v3;
}
