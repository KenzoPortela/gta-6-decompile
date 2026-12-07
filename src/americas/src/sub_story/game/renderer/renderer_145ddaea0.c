#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddaea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0ad50.h"
#include "americas/src/sub_story/game/physics/physics_143f41bf0.h"
#include "americas/src/sub_story/game/physics/physics_143f41c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddaea0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f41bf0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995fa40, local_20, 240);
    sub_1456eb0f0(local_20, a1, sub_143f41c20);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995fad0, local_20, 32);
    return;
}
