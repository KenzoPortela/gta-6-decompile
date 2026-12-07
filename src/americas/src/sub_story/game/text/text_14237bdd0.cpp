#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14237bdd0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_142379440.h"

void *class_1461cd8d0::vf7(void *a2)
{
    struct s_14237bdd0_32 *v1;
    uint32_t v2, v3;
    struct s_14237bdd0_33 *v4;

    v1 = (struct s_14237bdd0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint32_u *)a2;
    v4 = ((struct s_14237bdd0_33 *)(*(ptr_u *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_14237bdd0_33 *)v4->f0x70_64;
        if (v4 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v4)) + 8;
}
