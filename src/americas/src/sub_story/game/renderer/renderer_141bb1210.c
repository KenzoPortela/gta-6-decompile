#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb1210.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void *sub_141bb1210(struct s_141bb1210_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    for (;;) {
        v1 = a1->f0xc_32;
        if (v1 == 0) goto continue_b7;
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x24e7293a)   != 0) {
                    return v5;
                }
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    continue_b7:
        a1 = (struct s_141bb1210_0 *)a1->f0x28_64;
        if (a1 == NULL) {
            v5 = NULL;
            break;
        }
    }
    return v5;
}
