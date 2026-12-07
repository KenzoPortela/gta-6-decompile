#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"

void *sub_140327dc0(struct s_140327dc0_0 *a1)
{
    int32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x370_32;
        if (v1 != 0) {
            return (void *)a1 + (int64_t)v1 * 88 - 88;
        }
    }
    return NULL;
}
