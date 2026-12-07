#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde0b0.h"
#include "americas/src/sub_story/game/text/text_1418a5520.h"
#include "americas/src/sub_story/game/network/network_1419211e0.h"
#include "americas/src/sub_story/game/text/text_142a477b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a360 *sub_145cde0b0(void)
{
    struct class_14631a360 *v1;

    v1 = (struct class_14631a360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14630e7f0 *)((struct class_14630e7f0 *)v1))->ctor();
        v1->vt = ((struct class_14631a360_vtbl *)((void *)&g_14631a360));
    }
    return v1;
}
