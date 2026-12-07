#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c90.h"

int8_t sub_140643c90(void *a1)
{
    uint8_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a1;
        v1 = 1;
        if (v2 != 47 && v2 != 92) {
            v3 = (void *)strchr(a1, 58);
            v1 = v3 != NULL;
        }
    }
    return v1;
}
