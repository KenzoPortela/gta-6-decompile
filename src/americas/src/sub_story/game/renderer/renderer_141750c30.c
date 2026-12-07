#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141750c30.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

int32_t sub_141750c30(struct class_1463fa7c0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            if (v2 >= a1->f0x68_32) goto continue_b5;
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 32);
            if (v4 != NULL) {
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 58))(v4));
            }
        continue_b5:
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
