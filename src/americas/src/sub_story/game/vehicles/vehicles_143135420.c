#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143135420.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"

void sub_143135420(struct s_143135420_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (uint32_t)a1->f0x10_8 ^ 1);
        a1->f0x8_64 = 0;
    }
    v2 = *(ptr_u *)a2;
    if (v2 != NULL) {
        a1->f0x8_64 = VCALL(v2, 1)(v2);
        a1->f0x10_8 = 0;
    }
    return;
}
