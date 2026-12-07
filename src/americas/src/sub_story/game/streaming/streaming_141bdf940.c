#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_142089920.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141bdf940(struct s_141bdf940_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141bdf940_32 *v3;
    struct s_141bdf940_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 42) & 8) == 0 && (*(uint8_t *)(v2 + 182) & 8) == 0) {
            return 0;
        }
        if ((*(uint8_t *)(v2 + 75) & 2) != 0 || (*(uint8_t *)(v2 + 215) & 2) != 0) {
            return 0;
        }
    }
    v3 = (struct s_141bdf940_32 *)sub_142089920(a1);
    if (v3 != NULL && (v3->f0x8_8 & 0x20) != 0) {
        return 0;
    }
    v4 = (struct s_141bdf940_33 *)sub_144fa1860(v1);
    if (v4 == NULL || (v4->f0xe42_8 & 0x20) == 0) {
        return 1;
    }
    return 0;
}
