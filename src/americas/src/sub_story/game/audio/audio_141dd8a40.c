#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd8a40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_1400fce20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1680.h"
#include "americas/src/sub_story/game/scene/scene_1436cd410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dd8a40(struct s_141dd8a40_0 *a1)
{
    uint16_t v1, v2, v3, v5, v6;
    void *v4, *v8, *v9, *v12, *v13, *v14, *v16, *v18, *v19, *v22, *v24, *v26, *v27, *v30, *v32, *v34,
        *v35, *v38, *v40, *v42;
    uint64_t v7, v10, v11, v17, v20, v21, v25, v28, v29, v33, v36, v37, v41, v43, v44;
    uint32_t v15, v23, v31, v39;

    if ((void *)a1 == &g_149e24f80) {
        return;
    }
    v1 = *(uint16_u *)&g_149e24f88;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_149e24f80;
    } else {
        v5 = *(uint16_u *)&g_149e24f8a;
        if (v5 == 0) {
            v3 = v1;
            v6 = v2;
        } else {
            sub_1436cd410(*(uint64_u *)&g_149e24f80, v5);
            v6 = a1->f0x8_16;
            v3 = *(uint16_u *)&g_149e24f88;
        }
        if (__builtin_expect(!!(v3 != v6), 0)) {
            *(uint16_u *)&g_149e24f88 = v6;
            *(uint16_u *)&g_149e24f8a = v6;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                *(uint64_u *)&g_149e24f80 = 0;
                return;
            }
            v7 = (uint64_t)((uint32_t)v6 << 4) * 9;
            v4 = (void *)sub_144d9c140(8, v7);
            v8 = v4;
            do {
                if (v8 != NULL) {
                    *(uint32_u *)v8 = 0;
                    sub_1419b1680(v8 + 8);
                }
                v8 = v8 + 144;
                v7 = v7 - 144;
            } while (v7 != 0);
            *(ptr_u *)&g_149e24f80 = v4;
            v3 = *(uint16_u *)&g_149e24f88;
        } else {
            v4 = *(ptr_u *)&g_149e24f80;
        }
    }
    if (v3 == 0) {
        return;
    }
    v9 = (void *)a1->f0x0_64;
    v10 = ((uint32_t)((uint64_t)v3 * 9) << 4) + (uint64_t)v9;
    v11 = 136;
    do {
        v12 = v9 + v11;
        v13 = v4 + v11;
        *(uint32_u *)(v13 - 136) = *(uint32_u *)(v12 - 136);
        *(uint128_u *)(v13 - 128) = *(uint128_u *)(v12 - 128);
        *(uint64_u *)(v13 - 112) = *(uint64_u *)(v12 - 112);
        *(uint64_u *)(v13 - 104) = *(uint64_u *)(v12 - 104);
        *(uint32_u *)(v13 - 96) = *(uint32_u *)(v12 - 96);
        *(uint64_u *)(v13 - 88) = *(uint64_u *)(v12 - 88);
        if (v9 == v4) {
            *(uint64_u *)(v13 - 64) = *(uint64_u *)(v12 - 64);
            *(uint32_u *)(v13 - 40) = *(uint32_u *)(v12 - 40);
            *(uint64_u *)(v13 - 32) = *(uint64_u *)(v12 - 32);
        } else {
            v14 = v13 - 76;
            *(uint32_u *)v14 = 0;
            v15 = *(uint32_u *)(v12 - 76);
            if (v15 != 0) {
                v16 = *(ptr_u *)(v12 - 72);
                v17 = (uint64_t)v15 << 2;
                v18 = v13 - 80;
                if (*(uint32_u *)v18 < v15) {
                    v19 = v13 - 72;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint64_u *)v19 = 0;
                    *(uint32_u *)v18 = 0;
                    v21 = sub_144d9c140(4, v17);
                    *(uint64_u *)v19 = v21;
                    if (__builtin_expect(!!(v21 == 0), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v18 = v15;
                }
                memcpy(*(uint64_u *)(v13 - 72), v16, v17);
                *(uint32_u *)v14 = v15;
            }
            *(uint64_u *)(v13 - 64) = *(uint64_u *)(v12 - 64);
            v22 = v13 - 52;
            *(uint32_u *)v22 = 0;
            v23 = *(uint32_u *)(v12 - 52);
            if (v23 != 0) {
                v24 = *(ptr_u *)(v12 - 48);
                v25 = (uint64_t)v23 << 2;
                v26 = v13 - 56;
                if (*(uint32_u *)v26 < v23) {
                    v27 = v13 - 48;
                    v28 = *(uint64_u *)v27;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    *(uint64_u *)v27 = 0;
                    *(uint32_u *)v26 = 0;
                    v29 = sub_144d9c140(4, v25);
                    *(uint64_u *)v27 = v29;
                    if (v29 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v26 = v23;
                }
                memcpy(*(uint64_u *)(v13 - 48), v24, v25);
                *(uint32_u *)v22 = v23;
            }
            *(uint32_u *)(v13 - 40) = *(uint32_u *)(v12 - 40);
            *(uint64_u *)(v13 - 32) = *(uint64_u *)(v12 - 32);
            v30 = v13 - 20;
            *(uint32_u *)v30 = 0;
            v31 = *(uint32_u *)(v12 - 20);
            if (v31 != 0) {
                v32 = *(ptr_u *)(v12 - 16);
                v33 = (uint64_t)v31 << 2;
                v34 = v13 - 24;
                if (*(uint32_u *)v34 < v31) {
                    v35 = v13 - 16;
                    v36 = *(uint64_u *)v35;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    *(uint64_u *)v35 = 0;
                    *(uint32_u *)v34 = 0;
                    v37 = sub_144d9c140(4, v33);
                    *(uint64_u *)v35 = v37;
                    if (v37 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v34 = v31;
                }
                memcpy(*(uint64_u *)(v13 - 16), v32, v33);
                *(uint32_u *)v30 = v31;
            }
            v38 = v13 - 4;
            *(uint32_u *)v38 = 0;
            v39 = *(uint32_u *)(v12 - 4);
            if (v39 == 0) goto continue_b38;
            v41 = (uint64_t)v39 << 2;
            v40 = *(ptr_u *)v12;
            v42 = v13 - 8;
            if (*(uint32_u *)v42 < v39) {
                v43 = *(uint64_u *)v13;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v42 = 0;
                v44 = sub_144d9c140(4, v41);
                *(uint64_u *)v13 = v44;
                if (v44 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v42 = v39;
            }
            memcpy(*(uint64_u *)v13, v40, v41);
            *(uint32_u *)v38 = v39;
        }
    continue_b38:
        v11 = v11 + 144;
    } while ((uint64_t)v12 + 8 != v10);
    return;
}
