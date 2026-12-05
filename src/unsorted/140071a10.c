#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140071a10.h"

void *sub_140071a10(void)
{
    uint64_t v1, v3, v4;
    void *v2;
    bool v5;

    v1 = *(uint64_u *)&g_149975a08;
    for (;;) {
        if (v1 == 0) {
            v2 = NULL;
            break;
        }
        v3 = ctz64(v1);
        v4 = *(uint64_u *)&g_149975a08;
        v5 = v1 == v4;
        *(uint64_u *)&g_149975a08 = v5 ? v1 & ~((uint64_t)1 << (v3 & 0x3f)) : v4;
        if (v1 == v4) {
            v2 = (void *)g_1499753c0 + ((uint32_t)v3 << 5);
            break;
        }
        v1 = v5 ? v1 : v4;
    }
    return v2;
}
