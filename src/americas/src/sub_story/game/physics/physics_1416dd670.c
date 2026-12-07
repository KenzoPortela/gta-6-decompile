#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416dd670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409eaef0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_145506730.h"

void sub_1416dd670(void)
{
    sub_1416dd790();
    sub_1416dd690(); return;
}

void sub_1416dd690(void)
{
    uint32_t v1, v4, v5, v8, v9;
    void *v2, *v10, *v11;
    uint64_t v3, v6;
    struct s_1416dd690_32 *v7;
    struct s_145506730_0 *v12;

    sub_140004b40(&g_149247ef0);
    v1 = *(uint32_u *)&g_1491f9164;
    if (v1 == 0) {
        *(uint32_u *)&g_1491f9164 = 0;
        sub_144d9dab0(&g_149247ef0); return;
    }
    v2 = *(ptr_u *)&g_1491f9168;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(v2 + (v3 << 2));
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b11;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b11;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b11;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b11;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b11;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        if (*(uint8_t *)(v11 + 48) != 2 || (*(uint8_t *)(*(uint64_u *)(v11 + 32) + 1031) & 2) == 0) goto continue_b11;
        v12 = (struct s_145506730_0 *)sub_1409eaef0(*(uint32_u *)(v11 + 156));
        if (v12 != NULL) {
            sub_145506730(v12);
            v4 = *(uint32_u *)&g_1491f9164;
            v2 = *(ptr_u *)&g_1491f9168;
        }
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v4);
    *(uint32_u *)&g_1491f9164 = 0;
    sub_144d9dab0(&g_149247ef0); return;
}

void sub_1416dd790(void)
{
    uint32_t v1, v3, v4, v5, v9, v12, v13;
    bool v2, v6;
    void *v7, *v14, *v15, *v16;
    uint64_t v8, v10;
    struct s_1416dd790_32 *v11;
    struct s_1416dd790_33 *v17;
    struct s_1416dd790_34 *v18;
    uint32_t local_44;

    v1 = atomic_cas32((uint64_t)&g_149247e50, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_44 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_44 = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_149247e50, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    if (*(uint32_u *)&g_1491f9154 != 0) {
        v7 = *(ptr_u *)&g_1491f9158;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v7 + (v8 << 2));
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13) {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 != NULL) {
                                v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
                                v16 = v15 + 156;
                                v17 = (struct s_1416dd790_33 *)sub_144ed8740(*(uint32_u *)v16);
                                if (v17 != NULL) {
                                    if ((uint8_t)sub_144ffea40(v17->f0x54_32) != 0 && (v17->f0x5c_8 & 4) == 0) {
                                        sub_140a9ae40(v15, 1, 0, 0);
                                        v18 = (struct s_1416dd790_34 *)sub_1451041e0(*(uint32_u *)v16);
                                        v7 = *(ptr_u *)&g_1491f9158;
                                        if (v18 != NULL) {
                                            v18->f0xe8_32 = 7;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v8 = v8 + 1;
            if (v8 >= *(uint32_u *)&g_1491f9154) break;
        }
    }
    *(uint32_u *)&g_1491f9154 = 0;
    *(uint32_u *)&g_149247e50 = 0;
    return;
}
