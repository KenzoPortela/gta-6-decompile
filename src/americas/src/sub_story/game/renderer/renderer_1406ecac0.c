#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/system/system_14034c4c0.h"
#include "americas/src/sub_story/game/text/text_14042a1f0.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/system/system_141b7bdd0.h"
#include "americas/src/sub_story/game/scene/scene_145385c20.h"

void sub_1406ecac0(void)
{
    struct s_1406ecac0_33 *v1, *v2, *v3;
    struct s_1406ecac0_34 *v4;
    struct s_1406ecac0_36 *v5;
    struct s_1406ecac0_37 *v6;
    struct s_1406ecac0_35 *v7;
    struct s_1406ecac0_32 *v8;

    v1 = *(ptr_u *)&g_14ab7eb48;
    while (v1 != NULL) {
        if (v1->f0x134_32 == v1->f0x130_32) {
            v2 = (struct s_1406ecac0_33 *)v1->f0x138_64;
            sub_141b7be00(v1);
            v1 = v2;
        } else {
            if (*(uint8_t *)&g_14ab7ec18 == 0) {
                if ((uint8_t)sub_145385c20(v1) == 0) {
                    v1 = (struct s_1406ecac0_33 *)v1->f0x138_64;
                    continue;
                }
            }
            v3 = (struct s_1406ecac0_33 *)v1->f0x138_64;
            v4 = *(ptr_u *)&g_14ab7eb48;
            if ((void *)v4 != v1) {
                v5 = *(ptr_u *)&g_14ab7eb50;
                if ((void *)v5 == v1) {
                    v6 = (struct s_1406ecac0_37 *)v5->f0x140_64;
                    *(ptr_u *)&g_14ab7eb50 = v6;
                    v1->f0x140_64 = 0;
                    if (v6 != NULL) {
                        v6->f0x138_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v1->f0x140_64 + 312) = v3;
                    v3->f0x140_64 = v1->f0x140_64;
                    *(uint128_u *)&v1->f0x138_64 = 0;
                }
            } else {
                v7 = (struct s_1406ecac0_35 *)v4->f0x138_64;
                *(ptr_u *)&g_14ab7eb48 = v7;
                v1->f0x138_64 = 0;
                if (v7 == NULL) {
                    *(uint64_u *)&g_14ab7eb50 = 0;
                } else {
                    v7->f0x140_64 = 0;
                }
            }
            *(uint64_u *)&g_14ab7eb58 = *(uint64_u *)&g_14ab7eb58 - 1;
            v8 = *(ptr_u *)&g_14ab7eb68;
            if (v8 == NULL) {
                *(ptr_u *)&g_14ab7eb68 = v1;
                *(ptr_u *)&g_14ab7eb60 = v1;
            } else {
                v8->f0x138_64 = (uint64_t)v1;
                v1->f0x140_64 = (uint64_t)v8;
                *(ptr_u *)&g_14ab7eb68 = v1;
                if (*(uint64_u *)&g_14ab7eb60 == 0) {
                    *(ptr_u *)&g_14ab7eb60 = v1;
                    *(uint64_u *)&g_14ab7eb70 = *(uint64_u *)&g_14ab7eb70 + 1;
                    v1 = v3;
                    continue;
                }
            }
            *(uint64_u *)&g_14ab7eb70 = *(uint64_u *)&g_14ab7eb70 + 1;
            v1 = v3;
        }
    }
    *(uint8_t *)&g_14ab7ec19 = *(uint8_t *)&g_14ab7ec18;
    *(uint8_t *)&g_14ab7ec18 = 0;
    return;
}
