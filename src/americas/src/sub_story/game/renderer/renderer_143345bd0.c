#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143345bd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_141921a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a70.h"

void sub_143345bd0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143345bd0_32 *v3;

    if (a2 != 0) {
        v1 = sub_141921a20(a1, a2);
        if (v1 != 0) {
            v2 = sub_145332a70((uint32_t)(int8_t)a2);
            v3 = *(ptr_u *)v1;
            v3->f0x18_64 = v3->f0x18_64 + v2 - v3->f0x10_64;
            v3->f0x10_64 = v2;
        }
    }
    return;
}
