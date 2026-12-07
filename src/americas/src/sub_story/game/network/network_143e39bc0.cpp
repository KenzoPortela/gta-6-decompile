#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e39bc0.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5be90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655aba8 *sub_143e39bc0(void)
{
    struct class_14655aba8 *v1;

    v1 = (struct class_14655aba8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146556bc8 *)((struct class_146556bc8 *)v1))->ctor();
        v1->vt = ((struct class_14655aba8_vtbl *)((void *)&g_14655aba8));
    }
    return v1;
}
