#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95940.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"

float sub_140a95940(int32_t a1)
{
    if (a1 < 0) {
        return 0.0f;
    }
    return *(float_u *)(g_1484dc9c0 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + ((uint64_t)(uint32_t)a1 << 2) + 0x6160);
}
