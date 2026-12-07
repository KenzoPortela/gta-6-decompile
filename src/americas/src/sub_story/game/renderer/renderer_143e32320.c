#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fbb0.h"

void *sub_143e32320(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a2fbb0(v1);
    }
    return v1;
}
