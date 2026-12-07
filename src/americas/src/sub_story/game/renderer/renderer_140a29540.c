#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29540.h"

void sub_140a29540(void *a1, void *a2)
{
    void *v1, *v2, *v3;

    v1 = a1 + 8;
    v2 = v1;
    v3 = NULL;
    for (;;) {
        v2 = *(ptr_u *)v2;
        if (__builtin_expect(!!(((v2 != NULL) & (v2 != a2)) != 0), 0)) {
            v3 = v2;
        } else {
            break;
        }
    }
    if (v2 != NULL) {
        *(uint64_u *)(v3 != NULL ? (uint64_t)v3 : (uint64_t)v1) = *(uint64_u *)v2;
        *(uint32_u *)a1 = *(uint32_u *)a1 - 1;
    }
    return;
}
