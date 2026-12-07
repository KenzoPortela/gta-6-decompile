#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca65a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f0e0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_1414dc520.h"
#include "americas/src/sub_story/game/network/network_141a760d0.h"
#include "americas/src/sub_story/game/text/text_141bec3a0.h"
#include "americas/src/sub_story/game/physics/physics_14211f2e0.h"
#include "americas/src/sub_story/game/camera/camera_142440e90.h"
#include "americas/src/sub_story/game/system/system_14246caa0.h"
#include "americas/src/sub_story/game/system/system_14246cad0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/camera/camera_1440f1df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14454ffe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448588e0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_145bb6960.h"

void sub_141ca65a0(struct s_141ca65a0_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v10, v14, v15, v16, v17;
    uint16_t v2, v7;
    void *v3, *v6;
    struct s_1450cb0e0_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;

    sub_141ca6830(a1);
    a1->f0x1b4_32 = 0;
    v1 = a1->f0x1b8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    sub_141ca67a0((void *)a1 + 408);
    v2 = a1->f0x192_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x188_64;
        v4 = (uint64_t)((uint32_t)v2 << 4) * 3;
        v5 = 0;
        do {
            v6 = v3 + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 48;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v7 = a1->f0x182_16;
    if (v7 != 0) {
        v8 = a1->f0x178_64;
        v9 = (uint32_t)v7 << 2;
        v10 = 0;
        do {
            sub_1448593e0(v8 + v10);
            v10 = v10 + 4;
        } while (v9 != v10);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    a1->f0x140_64 = 6;
    v11 = (struct s_1450cb0e0_0 *)a1->f0x138_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, (void *)a1 + 312);
    }
    a1->f0x138_64 = 0;
    v12 = (struct s_1452e2b10_0 *)a1->f0x100_64;
    if (v12 != NULL) {
        sub_1452e2b10(v12, a1->f0xf8_16);
    }
    a1->f0x100_64 = 0;
    v13 = (struct s_1452e2b10_0 *)a1->f0xf0_64;
    if (v13 != NULL) {
        sub_1452e2b10(v13, a1->f0xe8_16);
    }
    a1->f0xf0_64 = 0;
    if (a1->f0x8a_16 != 0) {
        v14 = a1->f0x80_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x72_16 != 0) {
        v15 = a1->f0x68_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    v16 = a1->f0x50_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = a1->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17); return;
    }
    return;
}

void sub_141ca67a0(struct s_141ca67a0_0 *a1)
{
    uint32_t v1, v3, v4;
    int32_t v2;
    struct s_1414dc5d0_0 *v5;
    uint64_t v6;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = v2;
        do {
            sub_140a8f0e0(a1, v3);
            v3 = v3 - 1;
        } while (v3 != -1);
        v4 = a1->f0x4_32;
    } else {
        v4 = v1;
    }
    v5 = (struct s_1414dc5d0_0 *)a1->f0x8_64;
    if (v4 != 0) {
        v6 = (uint64_t)v4 << 4;
        do {
            sub_1414dc5c0(v5);
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
        v5 = (struct s_1414dc5d0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_141ca6830(struct s_141ca6830_0 *a1)
{
    uint64_t v1, v2, v10, v11, v12, v13, v18, v19, v23, v25, v29, v39;
    void *v3, *v8, *v9, *v14, *v16, *v17, *v24, *v26, *v34, *v38;
    struct s_14454ffe0_0 *v4;
    uint32_t v5, v6, v30, v32, v33, v36, v37;
    uint16_t v7, v15;
    struct s_141ca6830_32 *v20;
    struct s_141ca6830_34 *v21;
    struct s_141ca6830_33 *v22;
    int32_t v27;
    int64_t v28;
    struct s_141ca6830_35 *v31;
    struct s_141ca6830_36 *v35;

    if (a1->f0x0_32 == 0) {
        return;
    }
    sub_144859450(a1);
    sub_1448779f0(a1->f0x0_32);
    sub_144877960(a1->f0x0_32);
    if (a1->f0x70_16 != 0) {
        v1 = 0;
        do {
            sub_145bb6960(*(uint32_u *)(a1->f0x68_64 + (v1 << 2)), 1, a1->f0x78_32);
            v1 = v1 + 1;
        } while (v1 < a1->f0x70_16);
    }
    a1->f0x70_16 = 0;
    if (a1->f0x88_16 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x80_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b9;
            v4 = (struct s_14454ffe0_0 *)VCALL(v3, 45)(v3);
            if (v4 != NULL) {
                sub_14454ffe0(v4, a1->f0x0_32);
            }
        continue_b9:
            v2 = v2 + 1;
        } while (v2 < a1->f0x88_16);
    }
    a1->f0x88_16 = 0;
    sub_142aa9f30(a1->f0x0_32);
    if (a1->f0x98_32 != 0 || a1->f0x9c_32 != 0 || a1->f0xa0_32 != 0) {
        v5 = 0;
        do {
            if ((*(uint32_u *)((void *)a1 + ((uint64_t)(v5 >> 5) << 2) + 152) >> (v5 & 0x1f)) & 1) {
                sub_144859480(v5, 0);
            }
            v5 = v5 + 1;
        } while (v5 != 85);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    v6 = a1->f0x108_32;
    if (v6 != 0) {
        sub_142440e90(v6);
        a1->f0x108_32 = 0;
    }
    sub_1448594d0(a1);
    v7 = a1->f0x182_16;
    v8 = (void *)a1->f0x178_64;
    if (v7 != 0) {
        v9 = v8;
        v10 = (uint32_t)v7 << 2;
        for (;;) {
            sub_1448593e0(v9);
            v9 = v9 + 4;
            v11 = v10 - 4;
            if (v10 == 4) break;
            v10 = v11;
        }
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x178_64 = 0;
    a1->f0x180_32 = 0;
    if (a1->f0x190_16 != 0) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = (void *)(a1->f0x188_64 + v12);
            VCALL(v14, 1)(v14);
            v13 = v13 + 1;
            v12 = v12 + 48;
        } while (v13 < a1->f0x190_16);
    }
    v15 = a1->f0x192_16;
    v16 = (void *)a1->f0x188_64;
    if (v15 != 0) {
        v17 = v16;
        v18 = (uint64_t)((uint32_t)v15 << 4) * 3;
        for (;;) {
            VCALL(v17, 0)(v17, 0);
            v17 = v17 + 48;
            v19 = v18 - 48;
            if (v18 == 48) break;
            v18 = v19;
        }
    }
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    sub_140a8efa0((void *)a1 + 408);
    v20 = *(ptr_u *)&g_14ab56e38;
    if (v20 == NULL) {
        v21 = NULL;
    } else {
        v22 = (struct s_141ca6830_33 *)sub_144da6540(v20->f0x9c_32);
        if (v22 == NULL) {
            v21 = NULL;
        } else {
            v21 = (struct s_141ca6830_34 *)v22->f0x1070_64;
        }
    }
    v23 = a1->f0xf0_64;
    if (v23 != 0) {
        v24 = (void *)a1 + 232;
        if (v21 != NULL && v21->f0x158_64 == v23) {
            sub_1450bc1b0((void *)v21 + 336, 0);
        }
        sub_1450bc1b0(v24, 0);
    }
    v25 = a1->f0x100_64;
    if (v25 != 0) {
        v26 = (void *)a1 + 248;
        if (v21 != NULL && v21->f0x120_64 == v25) {
            sub_1440f2160(v21, 0, 0.0, 0.0);
        }
        sub_1413bbbb0(v26, 0);
    }
    v27 = a1->f0x1b4_32 - 1;
    if (v27 >= 0) {
        v28 = (uint64_t)(uint32_t)v27 + 1;
        for (;;) {
            v29 = v28 << 2;
            v30 = *(uint32_u *)(a1->f0x1b8_64 + v29 - 4);
            if (v30 == 0x1ffff) goto continue_b50;
            v31 = *(ptr_u *)&g_14abb6918;
            v32 = v30 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v31->f0x30_32) != 0) goto continue_b50;
            if ((v33 & 0x7fe0000) != (v30 & 0xfffe0000)) goto continue_b50;
            v34 = (void *)v31->f0x0_64;
            if (v34 == NULL) goto continue_b50;
            v35 = (struct s_141ca6830_36 *)sub_140a60af0(v34 + v32 * v31->f0x8_32, 0);
            if (v35 == NULL) goto continue_b50;
            v35->f0x4a_8 = v35->f0x4a_8 & 0xf7;
            v36 = a1->f0x1b4_32;
            if ((uint32_t)v28 == v36) {
                v37 = v28;
            } else {
                v38 = (void *)a1->f0x1b8_64;
                *(uint32_u *)(v38 + v29 - 4) = *(uint32_u *)(v38 + ((uint64_t)(v36 - 1) << 2));
                v37 = a1->f0x1b4_32;
            }
            a1->f0x1b4_32 = v37 - 1;
        continue_b50:
            if (v28 > 1) {
                v28 = v28 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x1b4_32 = 0;
    v39 = a1->f0x1b8_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x1b8_64 = 0;
    a1->f0x1b0_32 = 0;
    sub_141bec3a0(*(uint64_u *)&g_14ab73228 + 304, a1->f0x0_32);
    sub_14246caa0(0);
    sub_14246cad0(1);
    sub_141a760f0(a1);
    sub_14211f2e0((void *)a1 + 8);
    sub_14211f2e0((void *)a1 + 56);
    a1->f0x0_32 = 0;
    a1->f0x94_8 = a1->f0x94_8 & 0xfe;
    return;
}
