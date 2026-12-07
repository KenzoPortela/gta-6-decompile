#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140651de0.h"

uint64_t sub_140651de0(void *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (((v2 == (uint64_t)&g_146c57548) | (v2 == 0)) == 0) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_146c57548)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_146c57548 ? (uint64_t)a1 : 0;
    }
    return v1;
}
