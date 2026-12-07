#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1407bf270.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1407bf010(struct s_1407bf010_0 *a1, struct s_144ef66b0_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a4;
    v2 = sub_1450e1520(a3);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = sub_144ef66b0(a2);
        a1->f0x0_32 = 0;
        a1->f0x4_32 = v3;
        sub_1450e1440((void *)a1 + 8, 0); return;
    }
    if (((uint64_t)1551 >> (v1 & 0x3f)) & 1) {
        v4 = (void *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + (v1 << 2)) * 40 + 136);
    } else {
        v4 = (void *)&g_14ab6c948;
    }
    sub_1407bf0a0(a1, a3, *(uint64_u *)v4); return;
}

void sub_1407bf0a0(struct s_1407bf0a0_0 *a1, uint32_t a2, struct s_1407bf0a0_2 *a3)
{
    struct s_1407bf0a0_32 *v1;
    uint32_t v2, v4, v5, v8, v13;
    struct s_1407bf0a0_33 *v3;
    void *v6;
    struct s_1407bf0a0_34 *v7;
    struct s_1407bf0a0_37 *v9;
    struct s_1407bf0a0_38 *v10;
    struct s_1407bf0a0_39 *v11;
    struct s_1407bf0a0_35 *v12;
    struct s_1407bf0a0_36 *v14;
    uint64_t v15, v16;
    uint8_t local_1c0[400];

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        a1->f0x0_64 = 0;
        sub_1450e1440((void *)a1 + 8, 0); return;
    }
    v1 = (struct s_1407bf0a0_32 *)a3->f0x20_64;
    if (v1 == NULL) {
        a1->f0x0_64 = 0;
        sub_1450e1440((void *)a1 + 8, 0); return;
    }
    v2 = a3->f0x18_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = (struct s_1407bf0a0_34 *)sub_144eaa5a0(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                    if (__builtin_expect(!!(v7 != NULL), 0)) {
                        v8 = v7->f0x14_32;
                        goto L_b9;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a3->f0x0_64 == 0 || a3->f0x8_64 == 0), 1)) {
        v8 = 0;
    } else {
        v9 = (struct s_1407bf0a0_37 *)sub_1450ab0d0(a2);
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = (struct s_1407bf0a0_38 *)v9->f0x10_64;
            v11 = (struct s_1407bf0a0_39 *)sub_140c59a70(v10->f0x60_32, v10->f0x68_64, a3);
            if (v11 == NULL) {
                v8 = 0;
            } else {
                v8 = (uint32_t)sub_140bff390(v11->f0x54_32, v11->f0x78_64);
            }
        }
    }
L_b9:
    v12 = (struct s_1407bf0a0_35 *)v1->f0x28_64;
    if (v12 == NULL) {
        v13 = 0;
    } else if (v8 == -1 || v8 >= v12->f0x118_16) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)(v12->f0x110_64 + ((uint64_t)v8 << 3));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v13 = v14->f0x20_32;
        }
    }
    sub_1407bf270(local_1c0, v1);
    a1->f0x0_64 = 0;
    sub_1450e1440((void *)a1 + 8, 0);
    sub_1407bf2c0(a1, local_1c0, v13);
    *(uint32_u *)&local_1c0[388] = 0;
    v15 = *(uint64_u *)&local_1c0[392];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_1c0[384] = 0;
    *(uint64_u *)&local_1c0[392] = 0;
    *(uint32_u *)&local_1c0[356] = 0;
    v16 = *(uint64_u *)&local_1c0[360];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    return;
}
