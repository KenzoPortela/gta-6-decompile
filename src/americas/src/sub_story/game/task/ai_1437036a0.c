#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437036a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_1464dce70__vf49(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144ef6280(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 146) & 1) != 0 || (*(uint8_t *)(v1 + 286) & 1) != 0) {
            return 41;
        }
    }
    return 1;
}
