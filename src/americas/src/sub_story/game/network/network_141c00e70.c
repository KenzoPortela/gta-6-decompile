#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c00e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"

int8_t sub_141c00e70(struct s_141c00e70_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x10_64 == 0) {
        if (a1->f0x18_32 == 0 && a1->f0x1c_32 == 0) {
            v1 = a1->f0x20_32 != 0;
        }
    }
    return v1;
}
