#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe15e0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/scene/scene_141984f30.h"
#include "americas/src/sub_story/game/renderer/renderer_142e497c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

void sub_141fe15e0(struct s_141fe15e0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v12, v14, v17, v18, v22, v23, v24, v25, v26;
    struct s_141fe15e0_32 *v2;
    int32_t v3, v13;
    struct s_141984f30_0 *v6, *v27;
    uint64_t v7, v9, v15, v16, v19, v21, v28, v29, v31, v32, v33, v35;
    void *v11;
    struct s_14137eab0_0 *v20;
    struct s_141984f30_0 *v30;
    struct s_141984f30_0 *v34;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141fe15e0_32 *)a1->f0x107e8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x15f0_32;
    if (v3 < 1) {
        return;
    }
    v4 = a1->f0x18_32;
    v5 = a1->f0x10_32;
    v6 = (void *)a1 + 32;
    v7 = v1 + (uint64_t)v4;
    v8 = v7 - 1;
    v9 = v8 - (v8 >= v5 ? v5 : 0);
    if (*(uint8_t *)((void *)a1 + v9 * 3376 + 256) == 0) {
        if (v1 == 1) {
            return;
        }
        v10 = v7 - 2;
        v9 = v10 - (v10 >= v5 ? v5 : 0);
        if (*(uint8_t *)((void *)v6 + v9 * 3376 + 224) != 1) {
            return;
        }
    }
    v11 = (void *)v6 + v9 * 3376;
    if (*(uint16_u *)(v11 + 190) == 0xffff) {
        return;
    }
    if ((uint32_t)sub_145479a00(v2, *(uint32_u *)(v11 + 188), 0, 0) == (uint32_t)(v3 - 1)) {
        return;
    }
    v12 = v1 - 1;
    v13 = v1 - 2;
    if (v13 >= 0) {
        v14 = v13 + v4;
        if (*(uint8_t *)((void *)v6 + (uint64_t)(v14 - (v14 < v5 ? 0 : v5)) * 3376 + 226) == 1) {
            v15 = v4 - 3;
            v16 = v1;
            while ((int32_t)(v16 - 2) >= 1) {
                v17 = v15 + v16;
                if (*(uint8_t *)((void *)v6 + (uint64_t)(v17 - (v17 < v5 ? 0 : v5)) * 3376 + 226) == 0) {
                    v12 = (uint32_t)v16 - 2;
                    goto L_b15;
                }
                v16 = (uint32_t)v16 - 1;
            }
            v12 = 0;
            goto L_b16;
        }
    }
L_b15:
    if (v1 < v12) {
        if (v5 >= v12) {
            v18 = v1;
        } else {
            sub_142e4c680((void *)a1 + 16, v12);
            v18 = a1->f0x14_32;
        }
        if (v18 != v12) {
            v19 = (uint64_t)v18 * 3376;
            v20 = (void *)v6 + v19;
            v21 = (uint64_t)v12 * 3376 - v19;
            do {
                sub_14137eab0(v20);
                v20 = (void *)v20 + 3376;
                v21 = v21 - 3376;
            } while (v21 != 0);
        }
        a1->f0x14_32 = v12;
        a1->f0x1c_32 = 0;
        return;
    }
L_b16:
    v22 = v1 - v12;
    if (v1 <= v12) {
        return;
    }
    v23 = a1->f0x1c_32;
    v24 = v5 - v22 + v23;
    v25 = v24 - (v24 >= v5 ? v5 : 0);
    if (v25 >= v23) {
        if (v23 == 0) {
            v26 = v5;
        } else {
            v27 = v6;
            v28 = (uint64_t)v23 * 3376;
            do {
                sub_141984f30(v27);
                v27 = (void *)v27 + 3376;
                v28 = v28 - 3376;
            } while (v28 != 0);
            v26 = a1->f0x10_32;
        }
        if (v25 != v26) {
            v29 = (uint64_t)v25 * 3376;
            v30 = (void *)v6 + v29;
            v31 = (uint64_t)v26 * 3376 - v29;
            for (;;) {
                sub_141984f30(v30);
                v30 = (void *)v30 + 3376;
                v32 = v31 - 3376;
                if (v31 == 3376) break;
                v31 = v32;
            }
        }
    } else {
        v33 = (uint64_t)v25 * 3376;
        v34 = (void *)v6 + v33;
        v35 = (uint64_t)v23 * 3376 - v33;
        do {
            sub_141984f30(v34);
            v34 = (void *)v34 + 3376;
            v35 = v35 - 3376;
        } while (v35 != 0);
    }
    a1->f0x1c_32 = v25;
    a1->f0x14_32 = a1->f0x14_32 - v22;
    return;
}
