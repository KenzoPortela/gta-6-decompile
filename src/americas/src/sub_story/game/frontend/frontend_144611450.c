#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8afc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14664a7d0 *sub_144611450(void)
{
    struct class_14664a7d0 *v1;

    v1 = (struct class_14664a7d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664a7d0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
