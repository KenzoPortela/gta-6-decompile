#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd8890.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_141fd8890(struct s_141fd8890_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 60) & 4) != 0 || (*(uint8_t *)(v1 + 200) & 4) != 0) {
            return v2;
        }
        v1 = v2;
    }
    if ((a1->f0x12_8 & 8) != 0) {
        return 1;
    }
    return (a1->f0x16_8 & 0x20) >> 5;
}
