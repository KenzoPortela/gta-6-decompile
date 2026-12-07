#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b775e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/animation/animation_142cc6f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a960.h"
#include "americas/src/sub_story/game/vfx/vfx_145ecaac0.h"

struct s_141b775e0_0 *sub_141b775e0(struct s_141b775e0_0 *a1, struct s_141b775e0_1 *a2)
{
    void *v1, *v5, *v6, *v8, *v10, *v12, *v14, *v18, *v20, *v22, *v23, *v24, *v26, *v27, *v28, *v30, *v33,
        *v34, *v36, *v38, *v40, *v42;
    uint32_t v2, v16, v17;
    uint64_t v3, v4, v7, v9, v11, v13, v15, v19, v21, v32, v35, v37, v39, v41, v43;
    v256_t v25, v29, v31;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 204) = 0;
            v6 = v5 + 208;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 200) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 116) = 0;
            v8 = v5 + 120;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 112) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 100) = 0;
            v10 = v5 + 104;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v5 + 96) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v5 + 84) = 0;
            v12 = v5 + 88;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 80) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(v5 + 12) = 0;
            v14 = v5 + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v14 = 0;
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v16 = a2->f0x4_32;
    if (v16 == 0 || a2->f0x0_32 != 0) {
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
    } else {
        sub_142cc6f80(a1, v16);
        v17 = a2->f0x4_32;
        v18 = (void *)a1->f0x8_64;
        if (v17 != 0) {
            v19 = (uint64_t)v17 * 272;
            v20 = (void *)a2->f0x8_64;
            v21 = 0;
            do {
                v22 = v18 + v21;
                if (v22 != NULL) {
                    v23 = v20 + v21;
                    v24 = v22 + 8;
                    *(uint32_u *)v22 = *(uint32_u *)v23;
                    *(uint128_u *)v24 = 0;
                    sub_145a2a9b0(v24, v23 + 8);
                    v25 = *(v256_u *)(v23 + 24);
                    v26 = v22 + 80;
                    *(v256_u *)(v22 + 48) = *(v256_u *)(v23 + 48);
                    *(v256_u *)(v22 + 24) = v25;
                    *(uint128_u *)v26 = 0;
                    sub_140c4eb90(v26, v23 + 80);
                    v27 = v22 + 96;
                    *(uint128_u *)v27 = 0;
                    sub_140c4eb90(v27, v23 + 96);
                    v28 = v22 + 112;
                    *(uint128_u *)v28 = 0;
                    sub_140c4eb90(v28, v23 + 112);
                    *(uint64_u *)(v22 + 192) = *(uint64_u *)(v23 + 192);
                    v29 = *(v256_u *)(v23 + 128);
                    v30 = v22 + 200;
                    *(v256_u *)(v22 + 160) = *(v256_u *)(v23 + 160);
                    *(v256_u *)(v22 + 128) = v29;
                    *(uint128_u *)v30 = 0;
                    sub_145ecaac0(v30, v23 + 200);
                    v31 = *(v256_u *)(v23 + 216);
                    *(v256_u *)(v22 + 236) = *(v256_u *)(v23 + 236);
                    *(v256_u *)(v22 + 216) = v31;
                }
                v21 = v21 + 272;
            } while (v19 != v21);
            v32 = 0;
            do {
                v33 = v20 + v32;
                *(uint32_u *)(v33 + 204) = 0;
                v34 = v33 + 208;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(v33 + 200) = 0;
                *(uint64_u *)v34 = 0;
                *(uint32_u *)(v33 + 116) = 0;
                v36 = v33 + 120;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v33 + 112) = 0;
                *(uint64_u *)v36 = 0;
                *(uint32_u *)(v33 + 100) = 0;
                v38 = v33 + 104;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(v33 + 96) = 0;
                *(uint64_u *)v38 = 0;
                *(uint32_u *)(v33 + 84) = 0;
                v40 = v33 + 88;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(v33 + 80) = 0;
                *(uint64_u *)v40 = 0;
                *(uint32_u *)(v33 + 12) = 0;
                v42 = v33 + 16;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v33 + 8) = 0;
                *(uint64_u *)v42 = 0;
                v32 = v32 + 272;
            } while (v19 != v32);
            v18 = (void *)a1->f0x8_64;
        }
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
