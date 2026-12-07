#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8faf0.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

void *sub_142b8faf0(void *a1)
{
    struct s_142b8faf0_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        if ((uint8_t)sub_14526ac00(v1) != 0) {
            return *(ptr_u *)(*(uint64_u *)a1 + 56);
        }
    }
    return NULL;
}
