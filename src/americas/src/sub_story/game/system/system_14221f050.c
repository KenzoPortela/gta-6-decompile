#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221f050.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_14221f050(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1, v2;
    void *v3;
    uint64_t local_18;
    uint64_t shadow_1;
    uint64_t shadow_2;
    uint64_t shadow_3;

    shadow_1 = (uint64_t)a2;
    shadow_2 = r8;
    shadow_3 = r9;
    local_18 = (uint64_t)&shadow_2;
    if (a2 == NULL) {
        a2 = a1;
        v1 = 0;
    } else {
        v1 = 0;
        v2 = (uint64_t)&shadow_3;
        for (;;) {
            v1 = sub_144fc21f0(a1, (uint32_t)v1);
            local_18 = v2;
            v3 = *(ptr_u *)(v2 - 8);
            if (v3 != NULL) {
                a1 = a2;
                v2 = v2 + 8;
                a2 = v3;
            } else {
                break;
            }
        }
    }
    return sub_144fc21d0(a2, (uint32_t)v1);
}
