#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_14172cfb0(struct s_14172cfb0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144fab120(a2);
    if (__builtin_expect(!!(v1 != 0 && a1 != NULL), 0)) {
        v2 = (int32_t)a1->f0x1c8_32 < 3;
    } else {
        v2 = 0;
    }
    return v2;
}
