#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455af10.h"

void sub_14455af10(struct s_14455af10_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x48_32 != 0), 0)) {
        return;
    }
    v1 = (void *)a1->f0x60_64;
    if (v1 == NULL) {
        a1->f0x60_64 = 0;
        return;
    }
    v2 = VCALL(v1, 4)(v1, 1);
    v3 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        if (v3 == NULL) {
            a1->f0x60_64 = 0;
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3, 1)   != 0) {
            return;
        }
        v3 = (void *)a1->f0x60_64;
    }
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    a1->f0x60_64 = 0;
    return;
}
