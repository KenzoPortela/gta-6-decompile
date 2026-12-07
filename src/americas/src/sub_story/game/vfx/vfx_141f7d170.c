#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d170.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4260.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"

void sub_141f7d170(struct s_1413b4310_0 *a1, struct s_1452dfc40_1 *a2, uint8_t a3)
{
    sub_14542c280((void *)a1 + 8, 0);
    sub_1452dfc40((void *)a1 + 24, a2);
    sub_1413b4310(a1, (uint64_t)a3 * 5 + 1); return;
}
