#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1403503f0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"

uint64_t class_14664a410__vf4(void)
{
    struct s_1403503f0_32 *v1;
    void *v2;

    v1 = (struct s_1403503f0_32 *)sub_140350420();
    v2 = (void *)v1->f0x20_64;
    if (v2 != NULL) {
        return VCALL(v2, 8)(v2);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x50_8;
}
