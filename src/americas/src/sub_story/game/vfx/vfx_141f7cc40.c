#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7cc40.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b42f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_141f7cc40(uint32_t a1, uint32_t a2)
{
    struct s_141f7cc40_32 *v1;
    uint32_t v2;

    v1 = (struct s_141f7cc40_32 *)sub_144ef6280(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else if (a2 == 0 || v1->f0x128_32 == a2) {
        v2 = v1->f0x12c_8;
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}
