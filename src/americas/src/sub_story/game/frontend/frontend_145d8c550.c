#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8c550.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"

uint64_t sub_145d8c550(void)
{
    uint64_t v1, v2;

    v1 = sub_1403d0e10(6);
    *(uint64_u *)&g_148f05d90 = sub_1403d0e20(v1, 28);
    v2 = sub_1403d0e20(v1 + (*(uint64_u *)&g_148f05da0 << 1), 2);
    *(uint64_u *)&g_148f05da8 = v2;
    return v2;
}
