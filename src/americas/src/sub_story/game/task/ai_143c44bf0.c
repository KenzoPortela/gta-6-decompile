#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c44bf0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

float sub_143c44bf0(struct s_140240750_0 *a1, struct s_143c44bf0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t local_18;

    if (a1 == NULL) {
        return *(float_u *)((void *)a2 + 24);
    }
    v1 = a2->f0x10_32;
    if (v1 == 0) {
        return *(float_u *)((void *)a2 + 24);
    }
    sub_140240750(a1, &local_18, v1, 1, 0);
    v2 = (void *)local_18;
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 9) {
            return *(float_u *)(v2 + 264);
        }
    }
    return *(float_u *)((void *)a2 + 24);
}
