#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3400.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"

void *sub_141fd3400(uint32_t a1)
{
    uint32_t v1, v9;
    struct s_141fd3400_32 *v2;
    uint16_t v3;
    void *v4, *v8;
    uint64_t v5, v6, v7;
    uint32_t local_c;

    sub_140019da0(a1, &local_c);
    v1 = local_c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6910;
    v3 = v2->f0x80_16;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x78_64;
    v5 = v3;
    v6 = (uint64_t)v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + v7 * 40);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v1 ? v7 : ~v7 + v5;
        v6 = v9 < v1 ? (uint64_t)v8 + 40 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 != (uint64_t)v4 + (uint64_t)v3 * 40 && *(uint32_u *)v6 == v1) {
        return (void *)(v6 + 8);
    }
    return NULL;
}
