#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140266580.h"

void *sub_140266580(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14a9d7b70;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9d7b68;
        v3 = (uint32_t)v1 << 5;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    return NULL;
}
