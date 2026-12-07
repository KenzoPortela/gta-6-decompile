#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d0e1f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_145d0e1f0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144ef6280(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v1 + 86) & 2) != 0 || (*(uint8_t *)(v1 + 226) & 2) != 0) {
            return v2;
        }
    }
    return (a2 >> 20) & 1;
}
