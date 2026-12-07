#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"

void sub_1400f9c40(struct s_1400f9c40_0 *a1)
{
    struct s_140cb6c30_0 *v1;
    uint16_t v2;

    if (a1->f0x28_16 != 0xffff) {
        return;
    }
    v1 = (struct s_140cb6c30_0 *)sub_140f3ae40(0xffffffff);
    v2 = (uint16_t)sub_140f3ae10(v1);
    if (v2 == 0xffff) {
        if (v1 != NULL) {
            sub_140cb6c30(v1, 0xffffffff); return;
        }
    } else {
        a1->f0x1c_8 = *(uint8_t *)(*(uint64_u *)&g_14926abd0 + 56);
        a1->f0x28_16 = v2;
    }
    return;
}
