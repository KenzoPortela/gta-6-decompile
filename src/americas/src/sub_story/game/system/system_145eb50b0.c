#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb50b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/streaming/streaming_142555dd0.h"

void sub_145eb50b0(struct s_145eb50b0_0 *a1, struct s_145eb50b0_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint8_t local_58[64];

    v1 = (void *)a1->f0x38_64;
    if (v1 != a1) {
        v2 = (void *)a2->f0x38_64;
        if (v2 != a2) {
            a1->f0x38_64 = (uint64_t)v2;
            a2->f0x38_64 = (uint64_t)v1;
            return;
        }
    }
    *(uint64_u *)&local_58[56] = 0;
    sub_142556260(local_58, a1);
    sub_142556260(a1, a2);
    v3 = *(ptr_u *)&local_58[56];
    if (v3 == NULL) {
        return;
    }
    if ((void *)v3 != local_58) {
        a2->f0x38_64 = (uint64_t)v3;
        return;
    }
    a2->f0x38_64 = VCALL(v3, 1)(v3, a2);
    v4 = *(ptr_u *)&local_58[56];
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 4)(v4, (void *)v4 != local_58);
    return;
}
