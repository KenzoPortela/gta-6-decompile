#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1410d4ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140c0dba0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void sub_1410d4ba0(void *a1)
{
    uint32_t v1, v2, v5, v7, v9, v10, v12;
    uint64_t v3, v4;
    void *v6, *v11;
    struct s_1410d4ba0_32 *v8;

    sub_1410d4d20();
    v1 = *(uint32_u *)&g_14a4a0440;
    if ((int32_t)v1 < 0) {
        sub_140432940(a1 + 1176);
        sub_140432940(a1 + 1488); return;
    }
    v2 = *(uint32_u *)&g_14a4a0444;
    if (v1 > v2) {
        return;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v1;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_1410d4ca0(v11 + v9 * v8->f0x8_32);
            v5 = *(uint32_u *)&g_14926a988;
            v3 = *(uint32_u *)&g_14926a99c;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b8:
        v12 = (uint32_t)v4 + 1;
        v4 = v12;
    } while (v12 <= v2);
    return;
}

void sub_1410d4ca0(struct s_1410d4ca0_0 *a1)
{
    struct s_1410d4ca0_32 *v1;

    v1 = (struct s_1410d4ca0_32 *)sub_1410d4cd0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 | 1;
    }
    a1->f0xc2_16 = a1->f0xc0_16;
    return;
}

void *sub_1410d4cd0(uint32_t a1)
{
    uint16_t v1;
    struct s_1410d4cd0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 6) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x68_64 + v2->f0x60_64);
        }
    }
    return NULL;
}

void sub_1410d4d20(void)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v12, v13, v18, v19, v20, v23;
    void *v6, *v11, *v14;
    struct s_1410d4d20_32 *v7;
    uint64_t v8, v16, v17, v22;
    struct s_1410d4d20_33 *v15;
    struct s_1410d4d20_34 *v21;

    v2 = *(uint32_u *)&g_14926a99c;
    v1 = *(uint32_u *)&g_14926a998;
    v3 = *(uint32_u *)&g_14926a988;
    *(uint64_u *)&g_14a4a0440 = 0xffffffffffffffff;
    v4 = v1 < v2 ? v3 : 0;
    v5 = v4 - v2 + v1;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = *(ptr_u *)&g_14926a990;
    v7 = *(ptr_u *)&g_14abbe2e8;
    v8 = 0;
    do {
        v9 = v2 + v8;
        v10 = *(uint32_u *)(v6 + ((uint64_t)(v9 - (v9 < v3 ? 0 : v3)) << 2));
        if (v10 == 0x1ffff) goto continue_b17;
        v11 = (void *)v7->f0x28_64;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11 + ((uint64_t)v12 << 2));
        if ((~v13 & v7->f0x30_32) != 0) goto continue_b17;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b17;
        v14 = (void *)v7->f0x0_64;
        if (v14 == NULL) goto continue_b17;
        v15 = (struct s_1410d4d20_33 *)sub_1450449c0(*(uint32_u *)(v14 + v12 * v7->f0x8_32 + 156));
        if (v15 == NULL) goto continue_b17;
        if ((v15->f0x10_8 & 1) != 0) goto continue_b17;
        *(uint32_u *)&g_14a4a0440 = v8;
        *(uint32_u *)&g_14a4a0444 = v8;
        if (__builtin_expect(!!(v5 - 1 <= (uint32_t)v8), 1)) {
            return;
        }
        v16 = -v2;
        v17 = (uint32_t)(v4 + (uint64_t)v1 - 1);
        for (;;) {
            v18 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v17 - ((uint32_t)v17 < v3 ? 0 : v3)) << 2));
            if (v18 != 0x1ffff) {
                v19 = v18 & 0x1ffff;
                v20 = *(uint32_u *)(v11 + ((uint64_t)v19 << 2));
                if ((~v20 & v7->f0x30_32) == 0) {
                    if ((v20 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                        v21 = (struct s_1410d4d20_34 *)sub_1450449c0(*(uint32_u *)(v14 + v19 * v7->f0x8_32 + 156));
                        if (v21 != NULL && (v21->f0x10_8 & 1) == 0) {
                            *(uint32_u *)&g_14a4a0444 = (uint32_t)v17 - v2;
                            return;
                        }
                    }
                }
            }
            v22 = (uint32_t)v17 - 1;
            if ((uint32_t)(v16 + v17 - 1) <= (uint32_t)v8) {
                return;
            }
            v17 = v22;
        }
    continue_b17:
        v23 = (uint32_t)v8 + 1;
        v8 = v23;
    } while (v5 != v23);
    return;
}
