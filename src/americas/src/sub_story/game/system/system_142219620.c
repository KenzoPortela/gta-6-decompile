#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142219620.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"

void sub_142219620(void *a1, uint64_t a2, uint64_t a3)
{
    sub_140004b40(&g_1471be5d8);
    VCALL(a1, 6)(a1, a2, a3);
    __trap("bp");
}
