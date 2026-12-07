#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946840.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_144946210.h"
#include "americas/src/sub_story/game/renderer/renderer_144946690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a22f0 *sub_144946840(struct class_1466a22f0 *a1, uint32_t a2)
{
    a1->vt = (void *)&g_1466a22f0;
    sub_1403c9020((void *)a1 + 32);
    sub_1403c9020((void *)a1 + 16);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}
