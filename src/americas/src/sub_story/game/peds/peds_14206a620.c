#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206a620.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_1404dfa80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_14206a620(struct s_14206a620_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (*(int8_t *)(v1 + 44) < 0 || *(int8_t *)(v1 + 184) < 0) {
        return;
    }
    sub_1404dfa80(a1, 0); return;
}
