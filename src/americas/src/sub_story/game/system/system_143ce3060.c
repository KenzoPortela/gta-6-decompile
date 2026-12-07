#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3060.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"

int8_t sub_143ce3060(uint32_t a1, struct s_142e88e50_0 *a2)
{
    uint64_t v1;

    v1 = sub_140a0f4b0(a1);
    if (v1 != 0) {
        sub_142e88e50(a2, v1 + 16);
    }
    return v1 != 0;
}
