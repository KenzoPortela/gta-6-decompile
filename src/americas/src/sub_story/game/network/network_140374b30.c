#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"

void sub_140374b30(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v11, v12, v21, v22, v27;
    void *v7, *v15, *v23;
    uint64_t v8, v10, v14, v26;
    struct s_140374b30_32 *v13;
    struct s_1439dfca0_0 *v16;
    uint8_t v17, v18, v19, v24, v25;
    struct s_140374b30_33 *v20;

    if (*(uint8_t *)&g_14ab3cbac != 1) {
        return;
    }
    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14aaf6b54;
    if (v1 == 0) {
        return;
    }
    v2 = atomic_add32((uint64_t)&g_14aaf6b48, 1);
    if (v2 >= v1) {
        return;
    }
    v3 = v2;
    v4 = *(uint32_u *)&g_14ab03024;
    v5 = v1;
    for (;;) {
        v6 = *(uint32_u *)(*(uint64_u *)&g_14aaf6b58 + ((uint64_t)v3 << 2));
        if (v6 < v4) {
            v7 = *(ptr_u *)&g_14ab03028;
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v9 = *(uint32_u *)(v7 + (uint64_t)v6 * 24 + 8);
            v10 = (v9 >> 17) & 0x1f;
            v11 = v9 & 0x1ffff;
            v12 = v9 >> 22;
            v13 = v7 + v8;
            v14 = v6;
            v15 = (void *)(v8 + 32);
            for (;;) {
                v16 = (struct s_1439dfca0_0 *)v13->f0x0_64;
                v17 = v13->f0x14_8;
                v18 = v13->f0x15_8;
                v19 = v13->f0x16_8;
                v13->f0x17_8 = 1;
                if (v11 != 0x1ffff) {
                    v20 = *(ptr_u *)(g_14abbe7c0 + (v10 << 3));
                    if (v20 != NULL) {
                        v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v11 << 2));
                        if (((v21 >> 17) & 0x3ff) == v12 && (v22 = v20->f0x30_32, (v21 & v22) == v22)) {
                            v23 = (void *)v20->f0x0_64;
                            if (v23 != NULL) {
                                v24 = v18 & 1;
                                v25 = v17 & 1;
                                sub_140374cc0(v16, v23 + v20->f0x8_32 * v11, v25, v24, v25, v24, v19 & 1);
                                v4 = *(uint32_u *)&g_14ab03024;
                            }
                        }
                    }
                }
                v14 = v14 + 1;
                if (v14 >= v4) break;
                v26 = *(uint64_u *)&g_14ab03028;
                if (*(uint32_u *)(v15 + v26) == v9) {
                    v13 = (struct s_140374b30_32 *)(v26 + v14 * 24);
                    v15 = v15 + 24;
                } else {
                    break;
                }
            }
            v5 = *(uint32_u *)&g_14aaf6b54;
        }
        v27 = atomic_add32((uint64_t)&g_14aaf6b48, 1);
        if (v27 >= v5) break;
        v3 = v27;
    }
    return;
}

void sub_140374cc0(struct s_1439dfca0_0 *a1, struct s_140eed630_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint64_t v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a2 != NULL) {
        v4 = sub_140eed630(a2);
        if (v4 != 0) {
            sub_1439dfca0(a1, v4, (__clobbered_r8 & 0xffffffffffffff00) | v1, __noarg, v1, 0, v2, v3);
        }
    }
    return;
}
