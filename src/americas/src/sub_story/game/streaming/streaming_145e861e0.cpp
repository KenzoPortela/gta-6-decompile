#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e861e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_1449501c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_1466a1798 *sub_145e861e0(void)
{
    struct class_1466a1798 *v1;

    v1 = (struct class_1466a1798 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = (void *)&g_1466a1798;
        sub_1457f6d10(v1);
    }
    return v1;
}
