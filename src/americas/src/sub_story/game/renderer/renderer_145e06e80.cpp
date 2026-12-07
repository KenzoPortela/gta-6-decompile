#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06e80.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/network/network_1414dc500.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/audio/audio_1442bdbd0.h"

void sub_145e06e80(uint64_t a1, struct class_1465d8168 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce788 *)((struct class_1465ce788 *)a2))->ctor();
    a2->vt = ((struct class_1465d8168_vtbl *)((void *)&g_1465d8168));
    sub_141993520(((struct s_141993520_0 *)(((char *)((void *)a2)) + 24))); return;
}
