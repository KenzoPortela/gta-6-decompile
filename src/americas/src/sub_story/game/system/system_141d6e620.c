#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6e620.h"

uint64_t sub_141d6e620(uint64_t a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_14abce1c0 = 0;
    v1 = XMemVirtualAlloc(0, a1, 0x20403000, 385, 4);
    if (v1 == 0) {
        __trap("bp");
    }
    if (a2 != 0) {
        v2 = XMemVirtualAlloc(0, a3, 0x20403000, 385, 4);
        *(uint64_u *)&g_14abce1c0 = v2;
        if (v2 == 0) {
            __trap("bp");
        }
    }
    return v1;
}
