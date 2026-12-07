#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140999f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c010.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_140999f30(struct s_140999f30_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140999f30_32 *v2;
    void *v6, *v8;
    uint64_t v7;

    v1 = a1->f0x800_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = a1->f0x8_64 & 0xfffffffffffffff0;
                v8 = ((char *)(v6)) + v3 * v2->f0x8_32;
                sub_14099a1c0(((struct s_140188910_0 *)(v8)), v7);
                sub_140999fc0(((struct s_140999fc0_0 *)(v8)), ((void *)(v7)));
                a1->f0x800_32 = 0x1ffff;
            }
        }
    }
    return;
}

void sub_140999fc0(struct s_140999fc0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    struct s_140999fc0_32 *v2;
    void *v3, *v6, *v8;
    uint64_t v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d08)));
    v1 = a1->f0x67c4_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d08))); return;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (void *)a1->f0x67c8_64;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v3;
    v7 = v1;
    while (*(uint32_u *)v6 != v5) {
        if (v7 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d08))); return;
        }
        v6 = ((char *)(v6)) + 32;
        v7 = v7 - 1;
    }
    v8 = ((char *)(v6)) + 32;
    memmove(v6, v8, ((uint64_t)(((char *)(v3)) + ((uint64_t)v1 << 5) - (uint64_t)v8)));
    a1->f0x67c4_32 = a1->f0x67c4_32 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d08))); return;
}

void class_146564810::sub_14099a060()
{
    uint32_t v1, v4, v5, v8, v9;
    uint64_t v2, v3, v6, v12;
    struct s_14099a060_32 *v7;
    void *v10, *v11;

    v1 = this->f0x94c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint32_u *)(this->f0x950_64 + v2);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                        v9 = v7->f0x30_32;
                        if ((v8 & v9) == v9) {
                            v10 = (void *)v7->f0x0_64;
                            if (v10 != NULL) {
                                v11 = (void *)sub_1450bb780(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156));
                                if (v11 != NULL) {
                                    VCALL(v11, 45)(v11);
                                    v4 = this->f0x94c_32;
                                }
                            }
                        }
                    }
                }
            }
            v3 = v3 + 1;
            v2 = v2 + 12;
            if (v3 >= v4) break;
        }
    }
    this->f0x94c_32 = 0;
    v12 = this->f0x950_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x950_64 = 0;
    this->f0x948_32 = 0;
    return;
}

void sub_14099a180(void *a1, struct s_140995a30_0 *a2)
{
    struct s_140995a30_0 *v1;

    v1 = ((struct s_14034fa30_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_140995a30(v1);
    }
    if (a2 != NULL) {
        sub_14099f740(a2);
    }
    *(ptr_u *)a1 = a2;
    return;
}

void sub_14099a1c0(struct s_14099a1c0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_1452dfd90_0 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148760750)));
    v1 = a1->f0x64_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148760750))); return;
    }
    v2 = ((char *)((void *)a1)) + 104;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 3);
        if (*(uint64_u *)v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148760750))); return;
        }
    }
    if (a2 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1452dfd90(v5, v4);
        }
        *(uint64_u *)v4 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148760750))); return;
}
