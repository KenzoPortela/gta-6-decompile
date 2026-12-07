#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c3b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"

int32_t sub_1421c3b60(void *a1)
{
    struct s_1421c3b60_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = atomic_add32((uint64_t)&v1->f0x68_32, 0xffffffff);
    if (v2 == 0x80000001) {
        SetEvent(v1->f0x70_64);
    }
    return 0;
}
