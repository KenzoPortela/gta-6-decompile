#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bdbd0.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/network/network_1414dc500.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d8168 *sub_1442bdbd0(void)
{
    struct class_1465d8168 *v1;

    v1 = (struct class_1465d8168 *)sub_144d9c160(160, 8);
    if (v1 != NULL) {
        ((struct class_1465ce788 *)((struct class_1465ce788 *)v1))->ctor();
        v1->vt = (void *)&g_1465d8168;
        sub_141993520((void *)v1 + 24);
    }
    return v1;
}
