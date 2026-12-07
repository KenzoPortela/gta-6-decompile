#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201e670.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_14201e670(void *a1)
{
    struct class_1465ed910 *v1, *v3, *v4;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->vt->vf0(v1, 0xd54ef52c);
        v3 = *(ptr_u *)a1;
        if ((uint8_t)v2 != 0) {
            v4 = ((uint8_t (*)(FD_ANYARGS))v3->vt->vf0)(v3, 0xd54ef52c)   != 0 ? v3 : NULL;
            return (void *)v4;
        }
        if (v3 != NULL) {
            v3->vt->vf3_deleting_dtor(v3, 1);
        }
    }
    v4 = (struct class_1465ed910 *)sub_144f97130(24);
    if (v4 != NULL) {
        v4->vt = (void *)&g_1465ed910;
        *(uint128_u *)((void *)v4 + 8) = 0;
    }
    *(ptr_u *)a1 = v4;
    return (void *)v4;
}
