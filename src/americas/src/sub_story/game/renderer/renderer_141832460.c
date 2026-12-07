#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141832460.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_141832460(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    struct s_141832460_32 *v3;
    int32_t v4;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = (struct s_141832460_32 *)sub_144d9f7c0(a2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x16f0_32;
    if (__builtin_expect(!!(v4 > -668482598), 0)) {
        if (v4 != -530524 && v4 != -668482597) {
            return;
        }
    } else if (v4 != -1415276238 && v4 != -1115154469) {
        return;
    }
    *(uint128_t *)a3 = v2;
    *(uint32_u *)a4 = 0x40400000;
    *(uint32_u *)v1 = 0x41c80000;
    return;
}
