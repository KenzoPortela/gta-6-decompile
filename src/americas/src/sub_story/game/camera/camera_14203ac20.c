#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ac20.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_14203ac20(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((*(uint8_t *)(v1 + 42) & 0x20) == 0 && (*(uint8_t *)(v1 + 182) & 0x20) == 0) {
            return 0;
        }
    }
    return 1;
}
