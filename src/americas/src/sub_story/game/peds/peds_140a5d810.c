#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5d810.h"

void *sub_140a5d810(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v8;
    void *v5, *v7, *v9;
    uint32_t v6, v10;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + v4 * 40);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = v6 < a3 ? (uint64_t)v5 + 40 : v3;
    } while ((int64_t)v2 > 0);
    v7 = a1 + v1 * 40;
    if (v3 != (uint64_t)v7 && *(uint32_u *)v3 == a3) {
        return (void *)(v3 + 8);
    }
    do {
        v8 = v1 >> 1;
        v9 = a1 + v8 * 40;
        v10 = *(uint32_u *)v9;
        v1 = v10 > 0xff387e64 ? v8 : ~v8 + v1;
        a1 = (void *)(v10 < 0xff387e65 ? (uint64_t)v9 + 40 : (uint64_t)a1);
    } while ((int64_t)v1 > 0);
    if (a1 != v7 && *(uint32_u *)a1 == 0xff387e65) {
        return a1 + 8;
    }
    return NULL;
}
