#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9edf0.h"

uint64_t sub_144d9ed60(uint32_t a1, uint32_t a2)
{
    struct s_144d9edf0_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144d9edf0_0 *)sub_144d9eda0();
    sub_144d9edb0(a1, &local_1c, a2);
    return sub_144d9edf0(v1, local_1c);
}
