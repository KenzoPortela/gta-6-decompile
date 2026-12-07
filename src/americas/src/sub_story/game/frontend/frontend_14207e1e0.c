#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534e70 *sub_14207e1e0(void)
{
    struct class_146534e70 *v1;

    v1 = (struct class_146534e70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146534e70;
    }
    return v1;
}
