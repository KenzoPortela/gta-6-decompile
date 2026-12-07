#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452dd840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void *sub_1452dd840(void *a1)
{
    struct s_1452dd840_32 *v1;
    uint32_t v2;
    void *v3;

    if (a1 != NULL) {
        v1 = *(ptr_u *)*(uint64_u *)a1;
        if (v1 != NULL) {
            v2 = v1->f0x9c_32;
            if ((uint8_t)sub_144e72540(v2) != 0) {
                v3 = *(ptr_u *)(sub_144fab120(v2) + 416);
                return v3;
            }
        }
    }
    return NULL;
}
