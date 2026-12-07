#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14518b7e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0c30.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/animation/animation_14147dc30.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/animation/animation_142b97cf0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"

int32_t sub_14518b7e0(uint64_t a1, uint8_t a2)
{
    struct s_14518b820_0 *v1, *v2;

    v1 = (struct s_14518b820_0 *)sub_144e3e2d0((uint32_t)a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = v1;
    } else {
        v2 = (struct s_14518b820_0 *)sub_14518b820(v1, a2);
        a1 = __clobbered_rcx;
    }
    return (a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_14518b820(struct s_14518b820_0 *a1, uint8_t a2)
{
    int8_t v1, v2, v25;
    uint64_t v3, v4, v6, v7, v14, v19, v20, v21, v22;
    int32_t v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v24, v26, v27, v28, v29;
    bool v18;
    void *v23;

    v1 = a1->f0xab_8;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return v1 & 1;
    }
    a1->f0xab_8 = a2;
    v2 = a1->f0xa8_8;
    if (a2 == 0) {
        if (v2 == 0) {
            return 0 & 1;
        }
        v3 = 0;
        for (;;) {
            v4 = (uint64_t)a1 + (v3 << 2) + 144;
            v5 = *(uint32_u *)v4;
            v6 = (uint64_t)v5 * 20;
            v7 = *(uint64_u *)&g_147be02c8 + v6 + 4;
            v8 = atomic_add32(v7, 0xffffffff);
            if (v8 != 1) goto L_14518b962;
            *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v6 + 16) = 1;
            v9 = *(uint32_u *)&g_147be0300;
            if (v9 == 0) goto L_14518b962;
            if (*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 == v9) goto L_14518b962;
            v10 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
            for (v11 = v9; v10 < v9; v9 = *(uint32_u *)&g_147be0300, v10 = v12 - *(uint32_u *)&g_147be0304, v11 = v9) {
                v13 = v11 - 1;
                v14 = *(uint32_u *)&g_147be0308;
                for (;;) {
                    v15 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v14 & v13) << 2));
                    if (__builtin_expect(!!(v15 != (uint32_t)v14), 1)) {
                        v12 = *(uint32_u *)&g_147be0308;
                        if (v15 < (uint32_t)v14) break;
                        v14 = v12;
                    } else {
                        v16 = v14 + 1;
                        v17 = atomic_cas32((uint64_t)&g_147be0308, (uint32_t)v14, v16);
                        v18 = (uint32_t)v14 == v17;
                        v19 = v18 ? v14 : (uint64_t)v17;
                        if ((uint32_t)v14 == v17) {
                            v20 = (uint64_t)((uint32_t)v19 & v13) << 2;
                            *(uint32_u *)(*(uint64_u *)&g_147be0318 + v20) = v5;
                            *(uint32_u *)(*(uint64_u *)&g_147be0310 + v20) = v16;
                            goto L_14518b962;
                        }
                        v14 = v19;
                    }
                }
            }
        L_14518b962:
            *(uint32_u *)v4 = 0xffffffff;
            v3 = v3 + 1;
            v21 = a1->f0xa8_8;
            if (v3 >= v21) {
                return a1->f0xab_8 & 1;
            }
        }
    }
    if (v2 == 0) {
        a1->f0xa4_32 = 0;
        return 1 & 1;
    }
    v22 = 0;
    for (;;) {
        v23 = (void *)a1 + (v22 << 2);
        v24 = (uint32_t)sub_1402c0c30(&g_147be02c0, *(uint32_u *)(v23 + 128));
        *(uint32_u *)(v23 + 144) = v24;
        if (v24 == -1) {
            a1->f0xab_8 = 0;
            a1->f0xa4_32 = 0;
            break;
        }
        v22 = v22 + 1;
        if (v22 >= a1->f0xa8_8) {
            v25 = a1->f0xab_8;
            a1->f0xa4_32 = 0;
            if ((v25 & 1) == 0) break;
            return v25 & 1;
        }
    }
    v26 = a1->f0x90_32;
    if (v26 != -1) {
        if (*(uint32_u *)(*(uint64_u *)&g_147be02c8 + (uint64_t)v26 * 20) != 0) {
            sub_142b97cf0(v26);
            a1->f0x90_32 = 0xffffffff;
        }
    }
    v27 = a1->f0x94_32;
    if (v27 != -1) {
        if (*(uint32_u *)(*(uint64_u *)&g_147be02c8 + (uint64_t)v27 * 20) != 0) {
            sub_142b97cf0(v27);
            a1->f0x94_32 = 0xffffffff;
        }
    }
    v28 = a1->f0x98_32;
    if (v28 != -1) {
        if (*(uint32_u *)(*(uint64_u *)&g_147be02c8 + (uint64_t)v28 * 20) != 0) {
            sub_142b97cf0(v28);
            a1->f0x98_32 = 0xffffffff;
        }
    }
    v29 = a1->f0x9c_32;
    if (v29 == -1) {
        v21 = v29;
    } else if (*(uint32_u *)(*(uint64_u *)&g_147be02c8 + (uint64_t)v29 * 20) == 0) {
        v21 = v29;
    } else {
        ((void (*)(FD_ANYARGS))sub_142b97cf0)(v29,   &v21);
        a1->f0x9c_32 = 0xffffffff;
    }
    return a1->f0xab_8 & 1;
}
