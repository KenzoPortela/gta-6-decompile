#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0d9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"

void *sub_141a0d9a0(struct s_141a0d9a0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_38;

    if (((a1 == NULL) | (*(uint64_u *)a2 == 0)) != 0) {
        v1 = NULL;
    } else {
        do {
            v2 = (void *)a1->f0x8_64;
            v3 = VCALL(v2, 5)(v2);
            if (v3 == 0) goto continue_b4;
            sub_140cb5fd0(&local_38, v3 + 8);
            if (*(uint128_u *)a2 == local_38) {
                return (void *)a1->f0x8_64;
            }
        continue_b4:
            a1 = (struct s_141a0d9a0_0 *)a1->f0x10_64;
        } while (a1 != NULL);
        v1 = NULL;
    }
    return v1;
}
