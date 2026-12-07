#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265d2e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405909f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590a60.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/scene/scene_14100dad0.h"
#include "americas/src/sub_story/game/camera/camera_141482200.h"
#include "americas/src/sub_story/game/animation/animation_1414826c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_14265d2e0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    sub_14265d490();
    *(uint32_u *)&g_1476d4ec4 = 0;
    if (a1 != 8) {
        v1 = *(uint64_u *)&g_1476d4ec8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_1476d4ec8 = 0;
        *(uint32_u *)&g_14856269c = 0;
        *(uint32_u *)&g_1476d4ec0 = 0;
        v2 = *(uint64_u *)&g_1485626a0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        *(uint32_u *)&g_148d7aa04 = 0;
        *(uint64_u *)&g_1485626a0 = 0;
        *(uint32_u *)&g_148562698 = 0;
        v3 = *(uint64_u *)&g_148d7aa08;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint64_u *)&g_148d7aa08 = 0;
        *(uint32_u *)&g_148d7aa00 = 0;
        *(uint32_u *)&g_1476d4ef4 = 0;
        v4 = *(uint64_u *)&g_1476d4ef8;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint64_u *)&g_1476d4ef8 = 0;
        *(uint32_u *)&g_1476d4ef0 = 0;
        *(uint32_u *)&g_1476d4f04 = 0;
        v5 = *(uint64_u *)&g_1476d4f08;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)&g_1476d4f08 = 0;
        *(uint32_u *)&g_1476d4f00 = 0;
        *(uint32_u *)&g_1476d4ed4 = 0;
        v6 = *(uint64_u *)&g_1476d4ed8;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_1476d4ed8 = 0;
        *(uint32_u *)&g_1476d4ed0 = 0;
        *(uint32_u *)&g_1476d4ee4 = 0;
        v7 = *(uint64_u *)&g_1476d4ee8;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)&g_1476d4ee8 = 0;
        *(uint32_u *)&g_1476d4ee0 = 0;
    } else {
        *(uint32_u *)&g_14856269c = 0;
        *(uint32_u *)&g_148d7aa04 = 0;
        *(uint32_u *)&g_1476d4ef4 = 0;
        *(uint32_u *)&g_1476d4f04 = 0;
        *(uint32_u *)&g_1476d4ed4 = 0;
        (void)(atomic_xchg32((uint64_t)&g_1476d4ee4, 0));
    }
    return;
}

void sub_14265d490(void)
{
    uint32_t v1, v6, v7, v8, v10, v12, v15, v20, v21, v22, v24, v26, v29, v34, v35, v36, v38, v40;
    void *v2, *v3, *v16, *v17, *v30;
    struct s_141482200_0 *v4;
    struct s_14265d490_32 *v5;
    uint64_t v9, v11, v13, v23, v25, v27, v31, v37, v39, v41;
    bool v14, v28, v42;
    struct s_141482200_0 *v18;
    struct s_14265d490_33 *v19;
    struct s_141482200_0 *v32;
    struct s_14265d490_34 *v33;

    v1 = *(uint32_u *)&g_1476d4ec4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1476d4ec8;
        v3 = v2 + (uint64_t)v1 * 24;
        do {
            v4 = *(ptr_u *)(v2 + 8);
            if (v4 == NULL) goto continue_b7;
            sub_141482200(v4);
            sub_144fefc30((void *)v4 + 112);
            v5 = *(ptr_u *)&g_1476d4f10;
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7fe0000) | v6) + 0x20000;
            v8 = (v7 & 0x7fe0000) != 0 ? v7 : (v6 & 0x1ffff) | 0x20000;
            v9 = v5->f0x20_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v11 = v8 & 0x1ffff;
            v12 = v8 & 0x7fe0000;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) + 0x100000000) | v11);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v9 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        continue_b7:
            v2 = v2 + 24;
        } while (v2 != v3);
    }
    v15 = *(uint32_u *)&g_14856269c;
    *(uint32_u *)&g_1476d4ec4 = 0;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1485626a0;
        v17 = v16 + (uint64_t)v15 * 24;
        do {
            v18 = *(ptr_u *)(v16 + 8);
            if (v18 == NULL) goto continue_b15;
            sub_141482200(v18);
            sub_144fefc30((void *)v18 + 112);
            v19 = *(ptr_u *)&g_1476d4f10;
            v20 = ((uint64_t)v18 - v19->f0x0_64) / v19->f0x8_32;
            v21 = ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0x7fe0000) | v20) + 0x20000;
            v22 = (v21 & 0x7fe0000) != 0 ? v21 : (v20 & 0x1ffff) | 0x20000;
            v23 = v19->f0x20_64;
            v24 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v25 = v22 & 0x1ffff;
            v26 = v22 & 0x7fe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v25 << 2)) = ((uint32_t)v23 & 0x1ffff) | v26;
                v27 = atomic_cas64((uint64_t)&v19->f0x20_64, v23, ((v23 & 0xffffffff00000000) + 0x100000000) | v25);
                v28 = v23 == v27;
                if (v23 != v27) {
                    v23 = v28 ? v23 : v27;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, v18);
            }
        continue_b15:
            v16 = v16 + 24;
        } while (v16 != v17);
    }
    v29 = *(uint32_u *)&g_148d7aa04;
    *(uint32_u *)&g_14856269c = 0;
    if (v29 == 0) {
        *(uint32_u *)&g_148d7aa04 = 0;
        return;
    }
    v30 = *(ptr_u *)&g_148d7aa08;
    v31 = ((uint64_t)v29 << 6) + (uint64_t)v30;
    do {
        v32 = *(ptr_u *)v30;
        if (v32 == NULL) goto continue_b23;
        sub_141482200(v32);
        sub_144fefc30((void *)v32 + 112);
        v33 = *(ptr_u *)&g_1476d4f10;
        v34 = ((uint64_t)v32 - v33->f0x0_64) / v33->f0x8_32;
        v35 = ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0x7fe0000) | v34) + 0x20000;
        v36 = (v35 & 0x7fe0000) != 0 ? v35 : (v34 & 0x1ffff) | 0x20000;
        v37 = v33->f0x20_64;
        v38 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
        v39 = v36 & 0x1ffff;
        v40 = v36 & 0x7fe0000;
        for (;;) {
            *(uint32_u *)(v33->f0x28_64 + (v39 << 2)) = ((uint32_t)v37 & 0x1ffff) | v40;
            v41 = atomic_cas64((uint64_t)&v33->f0x20_64, v37, ((v37 & 0xffffffff00000000) + 0x100000000) | v39);
            v42 = v37 == v41;
            if (v37 != v41) {
                v37 = v42 ? v37 : v41;
            } else {
                break;
            }
        }
        if (v33->f0x18_64 != 0) {
            sub_140189080(v33, v32);
        }
    continue_b23:
        v30 = v30 + 64;
    } while ((uint64_t)v30 != v31);
    *(uint32_u *)&g_148d7aa04 = 0;
    return;
}
