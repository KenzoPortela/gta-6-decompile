#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_141bae480.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7e40.h"

int32_t sub_1430c7ef0(void *a1, void *a2, uint64_t a3)
{
    struct s_1401ef860_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_1430c7e40(a1);
        v1 = *(ptr_u *)a1;
        a3 = (uint32_t)a3;
    }
    return sub_141bae480(v1, a2, a3);
}
