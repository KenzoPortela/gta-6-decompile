#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c82210.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"

void sub_141c82210(void)
{
    void *v1, *v2, *v3;
    uint32_t v4;

    if (*(uint32_u *)&g_14ab77b6c == 0) {
        return;
    }
    for (;;) {
        v1 = *(ptr_u *)*(uint64_u *)&g_14ab77b70;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, &g_14ab77b90)   == 0) break;
        *(uint16_u *)&g_14ab7b151 = 257;
        v2 = *(ptr_u *)&g_14ab77b70;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
            v2 = *(ptr_u *)&g_14ab77b70;
        }
        memmove(v2, v2 + 8, ((uint64_t)*(uint32_u *)&g_14ab77b6c << 3) - 8);
        v4 = *(uint32_u *)&g_14ab77b6c;
        *(uint32_u *)&g_14ab77b6c = v4 - 1;
        if (v4 == 1) break;
    }
    return;
}
