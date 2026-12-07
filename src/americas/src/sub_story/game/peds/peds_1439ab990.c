#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ab990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1439ab990(void *a1, int32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 24);
}

int8_t sub_1439ab9a0(void *a1, int32_t a2)
{
    uint32_t v1;
    bool v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v1 <= (uint32_t)sub_1439ab990(a1, (uint32_t)a2);
    return v2;
}
