#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c32d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int8_t sub_1430c32d0(struct s_1430c32d0_0 *a1, uint32_t a2, int32_t a3)
{
    void *v1;
    int32_t v2;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (*(uint32_u *)v1 >> (a2 & 0x1f)) & 1;
    }
    v2 = 0;
    for (;;) {
        if (v2 >= a3) break;
        a1 = (struct s_1430c32d0_0 *)a1->f0x80_64;
        if (a1 == NULL) break;
        v1 = (void *)a1->f0x18_64;
        v2 = v2 + 1;
        if (v1 != NULL) {
            return (*(uint32_u *)v1 >> (a2 & 0x1f)) & 1;
        }
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbef18 + 24);
    if (v1 == NULL) {
        return 1;
    }
    return (*(uint32_u *)v1 >> (a2 & 0x1f)) & 1;
}
