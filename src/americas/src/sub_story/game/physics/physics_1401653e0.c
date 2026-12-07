#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401653e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141f72070.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

void sub_1401653e0(uint32_t a1, struct s_1401653e0_1 *a2, struct s_1401653e0_2 *a3, void *a4)
{
    uint64_t v1, v3, v4, v16, v17, v28;
    uint32_t v2, v5, v7, v8, v9, v12, v15, v18, v20, v21, v22, v25, v29, v31, v32, v33, v36;
    struct s_1401653e0_32 *v6;
    void *v10, *v11, *v13, *v14, *v23, *v24, *v26, *v27, *v34, *v35, *v37, *v38;
    struct s_1401653e0_34 *v19;
    struct s_1401653e0_33 *v30;

    v1 = sub_145021a50(a1);
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)((void *)a2 + v4 + 8);
            if (v5 == 0x1ffff) goto continue_b11;
            v6 = *(ptr_u *)&g_14759a5f8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v5 ^ v8) > 0x1ffff) goto continue_b11;
            v9 = v6->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b11;
            v10 = (void *)v6->f0x0_64;
            if (v10 == NULL) goto continue_b11;
            v11 = v10 + v7 * v6->f0x8_32;
            v12 = (uint32_t)sub_141f72070(v11);
            if (v12 == 0) goto continue_b11;
            v13 = *(ptr_u *)a4;
            v14 = *(ptr_u *)v13;
            VTCALL(v14, 3)(v13, v12, v14);
        continue_b11:
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v15 = a3->f0x4_32;
    if (v15 == 0) {
        return;
    }
    v16 = (uint64_t)v15 << 3;
    if ((uint8_t)v1 != 2) {
        v17 = 0;
        for (;;) {
            v18 = *(uint32_u *)((void *)a3 + v17 + 8);
            if (v18 == 0x1ffff) goto continue_b34;
            v19 = *(ptr_u *)&g_14759a5f8;
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((v18 ^ v21) > 0x1ffff) goto continue_b34;
            v22 = v19->f0x30_32;
            if ((v21 & v22) != v22) goto continue_b34;
            v23 = (void *)v19->f0x0_64;
            if (v23 == NULL) goto continue_b34;
            v24 = v23 + v20 * v19->f0x8_32;
            v25 = (uint32_t)sub_141f72070(v24);
            if (v25 == 0) goto continue_b34;
            v26 = *(ptr_u *)a4;
            v27 = *(ptr_u *)v26;
            VTCALL(v27, 3)(v26, v25, v27);
        continue_b34:
            v17 = v17 + 8;
            if (v16 == v17) {
                return;
            }
        }
    } else {
        v28 = 0;
    }
    do {
        v29 = *(uint32_u *)((void *)a3 + v28 + 12);
        if (v29 == 0x1ffff) goto continue_b23;
        v30 = *(ptr_u *)&g_14759a5f8;
        v31 = v29 & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        if ((v29 ^ v32) > 0x1ffff) goto continue_b23;
        v33 = v30->f0x30_32;
        if ((v32 & v33) != v33) goto continue_b23;
        v34 = (void *)v30->f0x0_64;
        if (v34 == NULL) goto continue_b23;
        v35 = v34 + v31 * v30->f0x8_32;
        v36 = (uint32_t)sub_141f72070(v35);
        if (v36 == 0) goto continue_b23;
        v37 = *(ptr_u *)a4;
        v38 = *(ptr_u *)v37;
        VTCALL(v38, 3)(v37, v36, v38);
    continue_b23:
        v28 = v28 + 8;
    } while (v16 != v28);
    return;
}
