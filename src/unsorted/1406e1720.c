#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e1720.h"
#include "unsorted/145383ce0.h"

int8_t sub_1406e1720(int8_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5;
    uint32_t local_14;

    v1 = (void *)g_14856e550 + (int64_t)a1 * 48;
    if (*(uint8_t *)v1 != 1) {
        return 0;
    }
    v2 = sub_145383ce0(v1, &local_14, a2 + 16, a2 + 32, a2 + 48, a2 + 56, a2 + 64);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = local_14;
    if (v3 != 2) {
        if (v3 != 1) {
            v4 = (uint64_t)1 << (a1 & 0x3f);
            *(uint64_u *)&g_146b15f80 = *(uint64_u *)&g_146b15f80 | v4;
            return 1;
        }
        v5 = 0;
    } else {
        v5 = 1;
    }
    *(uint8_t *)a2 = v5;
    v4 = (uint64_t)1 << (a1 & 0x3f);
    *(uint64_u *)&g_146b15f80 = *(uint64_u *)&g_146b15f80 | v4;
    return 1;
}
