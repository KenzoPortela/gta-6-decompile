#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d23c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab180.h"
#include "americas/src/sub_story/game/script/script_142f787c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b6b00 *sub_145d23c60(void)
{
    struct class_1463b6b00 *v1;

    v1 = (struct class_1463b6b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463b4d70 *)((struct class_1463b4d70 *)v1))->ctor();
        v1->vt = ((struct class_1463b6b00_vtbl *)((void *)&g_1463b6b00));
    }
    return v1;
}
