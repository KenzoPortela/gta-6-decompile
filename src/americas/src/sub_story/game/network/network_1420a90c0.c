#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a90c0.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"

int32_t sub_1420a90c0(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    return sub_144e4cc60(a1, 256, "<TEXTFORMAT INDENT = '%d' LEFTMARGIN = '%d' RIGHTMARGIN = '%d' LEADING = '%f'><P ALIGN = '%s'>", shadow_2);
}
