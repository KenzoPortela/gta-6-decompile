#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b800.h"

void *sub_14458b800(void *a1, void *a2)
{
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = *(uint32_u *)a1;
    }
    return a1 + 4;
}
