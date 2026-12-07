#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145459430.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/scene/scene_140a82990.h"
#include "americas/src/sub_story/game/scene/scene_140a829a0.h"
#include "americas/src/sub_story/game/scene/scene_140a829e0.h"
#include "americas/src/sub_story/game/scene/scene_140a82a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/text/text_141bed170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/audio/audio_141f8cde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c92a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f6240.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/physics/physics_1438d9860.h"
#include "americas/src/sub_story/game/renderer/renderer_1440d7cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440d7d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_145459430(void)
{
    uint32_t v1, v3, v5, v11, v15, v19, v21, v22, v25, v27, v28, v29, v31, v32;
    void *v2, *v20, *v24, *v30;
    uint64_t v4, v6, v7, v9, v13;
    struct s_145459430_32 *v8;
    uint8_t v10, v23, v33;
    struct s_145459430_36 *v12;
    int64_t v14;
    struct s_145459430_37 *v16, *v17;
    struct s_145459430_33 *v18;
    struct s_145459430_34 *v26;
    uint128_t v34;

    sub_144fab4b0(1);
    ((uint64_t (*)(FD_ANYARGS))sub_145459750)(1);
    *(uint32_u *)&g_14957f19c = 0;
    v1 = *(uint32_u *)&g_14957f18c;
    if (v1 != 0) {
        if (__builtin_expect(!!(*(uint32_u *)&g_14957f198 < v1), 0)) {
            v2 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3));
            v3 = *(uint32_u *)&g_14957f19c;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                memcpy(v2, *(uint64_u *)&g_14957f1a0, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
            }
            v4 = *(uint64_u *)&g_14957f1a0;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            *(ptr_u *)&g_14957f1a0 = v2;
            *(uint32_u *)&g_14957f198 = v1;
            v5 = *(uint32_u *)&g_14957f19c;
        } else {
            v5 = 0;
            v2 = *(ptr_u *)&g_14957f1a0;
        }
        if (v5 != v1) {
            v6 = v5;
            v7 = (v6 << 2) + (v6 << 3);
            v8 = v2 + v7;
            v9 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) - v7;
            do {
                if (v8 != NULL) {
                    v8->f0x0_64 = 0;
                    v8->f0x8_8 = v8->f0x8_8 & 0xf8;
                }
                v8 = (void *)v8 + 12;
                v9 = v9 - 12;
            } while (v9 != 0);
        }
    }
    *(uint32_u *)&g_14957f19c = v1;
    sub_140a829a0();
    if (__builtin_expect(!!(*(uint8_t *)&g_14765b150 == 1), 0)) {
        if (__builtin_expect(!!(*(int32_u *)&g_14765b154 < 1), 0)) {
            v10 = 0;
            v11 = 1;
        } else {
            v12 = (struct s_145459430_36 *)&g_14765a750;
            v13 = 0;
            v14 = 0;
            v15 = 0;
            do {
                if (v12->f0x10_8 == 1 && v12->f0xc_32 != *(uint32_u *)&g_14abce29c) {
                    v16 = (struct s_145459430_37 *)v12->f0x0_64;
                    if (v16 != NULL) {
                        sub_1440d7cb0(v16->f0x9c_32);
                    }
                    sub_145302dc0(v12, 0);
                    v12->f0x8_32 = 0;
                }
                v17 = (struct s_145459430_37 *)v12->f0x0_64;
                if (v17 != NULL) {
                    v17->f0x90_8 = v12->f0x8_8;
                    sub_1440d7d10(v17, __noarg, __noarg, __noarg);
                    v13 = (v13 & 0xffffffffffffff00) | 1;
                    v15 = v14;
                }
                v14 = v14 + 1;
                v12 = (void *)v12 + 24;
            } while (v14 < *(int32_u *)&g_14765b154);
            v10 = (uint8_t)v13 & 1;
            v11 = v15 + 1;
        }
        *(uint8_t *)&g_14765b150 = v10;
        *(uint32_u *)&g_14765b154 = v11;
    }
    v18 = *(ptr_u *)&g_1499aae28;
    if (v18->f0xc_32 != 0) {
        v19 = 0;
        do {
            v20 = (void *)v18->f0x0_64;
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v21 << 2));
            v23 = v20 == NULL;
            if ((~v22 & v18->f0x30_32) != 0) {
                v23 = 1;
            }
            if (v23 != 0) goto continue_b13;
            v24 = v20 + v21 * v18->f0x8_32;
            sub_1437d1640(v24);
            if ((*(uint8_t *)(v24 + 35) & 1) != 0 || *(uint32_u *)(v24 + 20) != 0) goto continue_b13;
            if ((uint8_t)sub_1437d22b0(v24) != 0) {
            } else {
                sub_140156920(*(uint32_u *)((*(uint64_u *)(v24 + 8) & 0xfffffffffffffff0) + 156));
            }
        continue_b13:
            v25 = v19 + 1;
            v19 = v25;
        } while (v19 < v18->f0xc_32);
    }
    v26 = *(ptr_u *)&g_148fe6470;
    v27 = v26->f0xc_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = (void *)v26->f0x0_64;
            v31 = v28 & 0x1ffff;
            if (((v30 == NULL) | ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v31 << 2)) & v26->f0x30_32) != 0)) == 0) {
                sub_1425f6240(v30 + v31 * v26->f0x8_32);
                v29 = v26->f0xc_32;
            }
            v32 = v28 + 1;
            v28 = v32;
        } while (v28 < v29);
    }
    sub_140a829e0();
    sub_140a82990(1);
    v33 = *(uint32_u *)&g_1475311d0;
    *(uint8_t *)&g_1493f3660 = 1;
    if ((v33 & 1) == 0 && (v33 & 0x24) == 0 && (v34 = *(uint128_t *)&g_147531180, (uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v34, v34, 0, 0, 5, 5), v_shuffle32x4(v34, v34, 2, 2, 7, 7))) != 0)) {
        sub_140a82a80();
        *(uint8_t *)&g_1498e64cc = *(uint8_t *)&g_1498e64cc & 0xbf;
    }
    *(uint16_u *)(*(uint64_u *)&g_14a02cf00 + 1984) = 0;
    sub_144da28d0(1); return;
}

uint64_t sub_145459750(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = 12;
    for (;;) {
        if (*(uint32_u *)(g_1476b9260 + v2) != v1) {
            *(uint128_u *)(g_1476b9254 + v2) = 0;
            *(uint32_u *)(g_1476b9264 + v2) = 0;
        }
        v3 = v2 + 24;
        if (v2 != 756) {
            v2 = v3;
        } else {
            break;
        }
    }
    return v3;
}
