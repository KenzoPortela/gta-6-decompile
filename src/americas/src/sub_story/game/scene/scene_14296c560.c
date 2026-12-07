#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296c560.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_14296c560(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 74) & 0x20) != 0 || (*(uint8_t *)(v1 + 214) & 0x20) != 0) {
            return v2;
        }
    }
    return 0;
}
