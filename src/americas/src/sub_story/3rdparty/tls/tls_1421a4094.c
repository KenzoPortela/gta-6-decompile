#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421a4094.h"

int32_t sub_1421a4094(void)
{
    *(uint32_u *)&g_147127358 = *(uint32_u *)&g_147127358 + 1;
    return 0;
}

void sub_1421a40a3(void)
{
    *(uint32_u *)&g_147127358 = *(uint32_u *)&g_147127358 - 1;
    if (*(int32_u *)&g_147127358 <= -1) {
        *(uint32_u *)&g_147127358 = 0;
    }
    return;
}
