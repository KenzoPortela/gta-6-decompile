#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14364e190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bd10.h"

struct class_14647c590 *sub_14364e190(void)
{
    struct class_14647c590 *v1;

    v1 = (struct class_14647c590 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647c590 *)(v1))->ctor();
    }
    return v1;
}
