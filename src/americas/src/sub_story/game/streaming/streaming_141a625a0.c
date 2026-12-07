#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/system/system_140019ba0.h"
#include "americas/src/sub_story/game/system/system_144deb500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813f50.h"

void sub_141a625a0(void)
{
    sub_140019ba0(&g_147446220);
    if (*(uint8_t *)&g_147446240 == 0) {
        sub_145813f50();
        sub_145813fa0();
        *(uint8_t *)&g_147446240 = 1;
    }
    sub_144deb500(&g_147446220); return;
}
