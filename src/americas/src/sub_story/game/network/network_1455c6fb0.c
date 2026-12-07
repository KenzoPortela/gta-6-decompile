#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6fb0.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"

uint64_t sub_1455c6fb0(void *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = VCALL(a1, 1)(a1);
        if (((v1 == (uint64_t)&g_146c57558) | (v1 == 0)) == 0) {
            do {
                v1 = *(uint64_u *)v1;
            } while (v1 != 0 && v1 != (uint64_t)&g_146c57558);
        }
        v2 = v1 == (uint64_t)&g_146c57558 ? (uint64_t)a1 : 0;
    } else {
        v2 = 0;
    }
    return v2;
}
