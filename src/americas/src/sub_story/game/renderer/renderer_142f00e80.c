#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00e80.h"

void sub_142f00e80(struct s_142f00e80_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v4, v6, v8;
    void *v2, *v7;
    uint64_t v3, v5;
    bool v9;

    if (((a3 == 0) | (a1 == NULL)) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a4;
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = NULL;
        a4 = (void *)(v2 != NULL ? (uint64_t)v2 + 4 : (uint64_t)a4);
        *(uint32_u *)a2 = *(uint32_u *)a4;
        return;
    }
    v3 = a1->f0x8_64;
    v4 = v1 - 1;
    v5 = v4 & a3;
    v6 = *(uint32_u *)(v3 + (v5 << 3));
    if (((v6 == a3) | (v6 == 0)) != 0) {
        if (v6 == 0) {
            v2 = NULL;
            a4 = (void *)(v2 != NULL ? (uint64_t)v2 + 4 : (uint64_t)a4);
            *(uint32_u *)a2 = *(uint32_u *)a4;
            return;
        }
    } else {
        v7 = (void *)(v3 + 8);
        do {
            v5 = (uint32_t)(((uint64_t)v7 + (v5 << 3) - v3) >> 3) & v4;
            v8 = *(uint32_u *)(v3 + (v5 << 3));
            v9 = v8 == 0;
        } while (!v9 && v8 != a3);
        if (v9) {
            v2 = NULL;
            a4 = (void *)(v2 != NULL ? (uint64_t)v2 + 4 : (uint64_t)a4);
            *(uint32_u *)a2 = *(uint32_u *)a4;
            return;
        }
    }
    v2 = (void *)(v3 + (v5 << 3));
    a4 = (void *)(v2 != NULL ? (uint64_t)v2 + 4 : (uint64_t)a4);
    *(uint32_u *)a2 = *(uint32_u *)a4;
    return;
}
