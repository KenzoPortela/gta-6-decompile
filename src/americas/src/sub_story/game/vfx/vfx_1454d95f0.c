#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d95f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145724ae0.h"

void sub_1454d95f0(void)
{
    uint16_t v1;
    struct s_1454d95f0_32 *v2;
    uint64_t v3;

    sub_140f6ce10();
    v1 = *(uint16_u *)&g_149e74d88;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e74d80;
    v3 = (uint64_t)((uint32_t)v1 << 6) * 5;
    do {
        if (v2->f0x13c_8 == 255) goto continue_b3;
        if ((uint8_t)sub_145724d50(v2) == 0) {
            sub_145724ae0(v2);
        }
    continue_b3:
        v2 = (void *)v2 + 320;
        v3 = v3 - 320;
    } while (v3 != 0);
    return;
}
