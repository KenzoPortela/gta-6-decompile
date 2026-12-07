#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd8810.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_141fd8810(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 27) & 0x40) != 0 || (*(uint8_t *)(v1 + 167) & 0x40) != 0) {
            return v2;
        }
    }
    return (uint8_t)a2 & 1;
}
