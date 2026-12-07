#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455b97f0.h"

int8_t sub_1455b97f0(void *a1)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = VCALL(a1, 2)(a1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}
