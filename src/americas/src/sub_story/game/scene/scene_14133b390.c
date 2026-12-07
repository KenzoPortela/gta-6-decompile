#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133b390.h"

void *sub_14133b390(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14133b390_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (;;) {
        if (v1 == NULL) {
            v1 = *(ptr_u *)a1;
            if (v1 == NULL) break;
            do {
                if (v1->f0x0_32 == 0) {
                    return (void *)v1->f0x8_64;
                }
                v1 = (struct s_14133b390_32 *)v1->f0x10_64;
            } while (v1 != NULL);
            return NULL;
        }
        if (v1->f0x0_32 != a3) goto continue_14133b3ad;
        return (void *)v1->f0x8_64;
    continue_14133b3ad:
        v1 = (struct s_14133b390_32 *)v1->f0x10_64;
    }
    return NULL;
}
