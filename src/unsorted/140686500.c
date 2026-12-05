#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140686500.h"

void *sub_140686500(uint8_t a1)
{
    void *v1;

    if (a1 == 255) {
        v1 = NULL;
    } else if (*(uint32_u *)&g_147c22934 <= a1) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)&g_147c22938 + ((uint64_t)a1 << 3));
    }
    return v1;
}
