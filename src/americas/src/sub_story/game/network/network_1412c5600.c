#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412c5600.h"
#include "americas/src/sub_story/game/network/network_1412c5620.h"

int32_t sub_1412c5600(uint32_t a1, uint16_t a2, uint32_t a3, uint16_t a4)
{
    if (__builtin_expect(!!(a2 == a4), 0)) {
        return sub_1412c5620(a1, a3);
    }
    return 0;
}
