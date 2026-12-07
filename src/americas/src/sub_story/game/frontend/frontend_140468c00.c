#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140468c00.h"
#include "americas/src/sub_story/game/frontend/frontend_145293110.h"

int32_t sub_140468c00(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_145293130(a1) + 20);
    *(uint32_u *)a2 = v1;
    return v1;
}
