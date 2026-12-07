#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141192410.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"

void sub_141192410(struct s_141192410_0 *a1, void *a2)
{
    uint32_t v1;
    uint16_t v2, v5, v7;
    void *v3;
    uint64_t v4, v6, v8;
    uint32_t local_1c;

    if (a1->f0x4c4_8 != 1) {
        sub_140551130(a1, a2); return;
    }
    sub_140551130(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        sub_140551130(a1, a2); return;
    }
    v2 = *(uint16_u *)&g_1499fd228;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1499fd220;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == v1) {
                *(uint32_u *)a2 = *(uint32_u *)(v3 + 196);
                return;
            }
            v3 = v3 + 208;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = *(uint16_u *)&g_1499fd238;
    if (v5 != 0) {
        v3 = *(ptr_u *)&g_1499fd230;
        v6 = v5;
        do {
            if (*(uint32_u *)v3 == v1) {
                *(uint32_u *)a2 = *(uint32_u *)(v3 + 196);
                return;
            }
            v3 = v3 + 208;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = *(uint16_u *)&g_1499fd248;
    if (v7 != 0) {
        v3 = *(ptr_u *)&g_1499fd240;
        v8 = v7;
        do {
            if (*(uint32_u *)v3 == v1) {
                *(uint32_u *)a2 = *(uint32_u *)(v3 + 196);
                return;
            }
            v3 = v3 + 208;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    sub_140551130(a1, a2); return;
}
