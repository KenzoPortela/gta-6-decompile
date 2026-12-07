#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"

int32_t class_1465341d0__vf4(uint64_t a1, struct s_143b9d330_1 *a2)
{
    struct s_143b9d330_32 *v1;

    v1 = (struct s_143b9d330_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f47580(v1->f0x9c_32, 1, 0);
}
