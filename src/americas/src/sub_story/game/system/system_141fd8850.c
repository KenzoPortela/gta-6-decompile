#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd8850.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_141fd8850(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144ef6280(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v1 + 48) & 0x20) != 0 || (*(uint8_t *)(v1 + 188) & 0x20) != 0) {
            return v2;
        }
    }
    return (a2 & 2) >> 1;
}
