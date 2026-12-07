#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053eec0.h"

void *sub_14053eec0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14926a4c0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14926a4b8;
        v3 = (uint64_t)v1 * 168;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 168;
            v3 = v3 - 168;
        } while (v3 != 0);
    }
    return NULL;
}
