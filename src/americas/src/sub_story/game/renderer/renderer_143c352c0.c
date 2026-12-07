#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c352c0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"

void sub_143c352c0(uint16_t a1)
{
    struct s_140cb6c30_0 *v1;
    uint32_t local_14;

    v1 = (struct s_140cb6c30_0 *)sub_144fd4840(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144f61e80(&local_14);
    sub_140cb6c30(v1, local_14); return;
}
