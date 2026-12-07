#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207fd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_14207fd00(struct s_14207fd00_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = sub_144ef6280(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = 1;
            if (*(int8_t *)(v1 + 125) < 0 || *(int8_t *)(v1 + 265) < 0) {
                return v2;
            }
        }
    }
    return 0;
}
