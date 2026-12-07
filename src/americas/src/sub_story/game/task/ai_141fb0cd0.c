#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb0cd0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"

int32_t sub_141fb0cd0(struct s_141fb0cd0_0 *a1, uint64_t a2)
{
    struct s_141fb0cd0_32 *v1;

    if ((uint8_t)a2 == 0 && a1->f0x8_32 == 6) {
        if (sub_140e93e80(a1->f0x88_64, a1->f0x19a_8) != 0) {
            a1->f0x190_8 = a1->f0x190_8 | 2;
            v1 = (struct s_141fb0cd0_32 *)sub_140e8f270(a1->f0x88_64, a1->f0x19a_8, 0);
            if (v1 == NULL) {
                return 0;
            }
            v1->f0x104_8 = v1->f0x104_8 | 0x10;
            return 0;
        }
        a2 = (uint32_t)a2;
    }
    sub_141598410(a1, a2);
    a1->f0x190_8 = a1->f0x190_8 & 0xfe;
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
