#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ee0fa0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14364d820.h"

void *sub_145ee0fa0(struct s_145ee0fa0_0 *a1, struct s_145ee0fa0_1 *a2)
{
    struct s_145ee0fa0_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    if (a2 == NULL) {
        if (a1 != NULL) {
            return sub_14364d820(a1->f0x20_64);
        }
    } else {
        v1 = (struct s_145ee0fa0_32 *)a2->f0x20_64;
        do {
            v2 = v1->f0xc_32;
            if (v2 == 0) goto continue_b7;
            v3 = (void *)v1->f0x10_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v3 + v5);
                if (v6 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x5392885e)   != 0) {
                        return v6;
                    }
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        continue_b7:
            v1 = (struct s_145ee0fa0_32 *)v1->f0x28_64;
        } while (v1 != NULL);
    }
    return NULL;
}
