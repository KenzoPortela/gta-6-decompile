#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c18f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140c19100.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c10d0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"

int32_t sub_140c18f30(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v12, v14, v15, v16, v19, v23, v26;
    struct s_140c18f30_32 *v2;
    void *v5, *v13, *v21;
    struct s_140c18f30_33 *v6, *v7, *v9;
    bool v8, v27;
    struct s_140c18f30_34 *v10;
    struct s_140c18f30_35 *v11;
    uint64_t v17, v18, v20, v22;
    struct s_140c18f30_36 *v24;
    struct s_140c18f30_37 *v25;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140c18f30_33 *)sub_140c19100(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    v7 = (void *)v6 + 16;
    v8 = v6 != NULL;
    v9 = v8 ? v7 : v6;
    if (!v8) {
        return 0;
    }
    v10 = (struct s_140c18f30_34 *)sub_1414c0ba0(v7);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_140c18f30_35 *)sub_142e7cc60(v10->f0x0_32, v10->f0x8_64, 0x8130a6d3);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x0_32;
    v13 = (void *)v11->f0x8_64;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 272;
    v18 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
    if (v18 == v17) {
        return 0;
    }
    v19 = v9->f0x0_32;
    v20 = v17 + 16;
    v21 = (void *)v9->f0x8_64;
    v22 = v18 + 16;
    v23 = 0;
    do {
        v24 = (struct s_140c18f30_36 *)sub_1414c10d0(v19, v21, *(uint64_u *)(v13 + v22 + 8));
        if (v24 != NULL) {
            v25 = (struct s_140c18f30_37 *)v24->f0x8_64;
            if (v25 == NULL || v24->f0x28_32 != -1 || (v25->f0x2a2_8 & 0x20) == 0) {
                v23 = v23 + 1;
            }
        }
        if (v15 == v14) {
            v26 = v14;
            goto continue_b22;
        }
        v26 = v15 + 1;
        for (;;) {
            v27 = v26 == v14;
            if (v26 >= v14) {
                if (v27) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) goto continue_b22;
            v26 = v26 + 1;
        }
        v26 = v14;
    continue_b22:
        v22 = (uint64_t)(v26 >> 4) * 272 + (uint8_t)(v26 << 4) + 16;
        v15 = v26;
    } while (v22 != v20);
    return v23;
}
