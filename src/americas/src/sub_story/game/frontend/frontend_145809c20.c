#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145809c20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

int32_t sub_145809c20(void *a1, uint64_t a2)
{
    struct s_145809c20_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(a2);
    } else {
        ((fn_t)v3)(v2);
    }
    return 0;
}
