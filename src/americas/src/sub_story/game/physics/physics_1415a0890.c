#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1415a0890.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"

void sub_1415a0890(uint32_t a1, struct s_143a17a40_1 *a2, uint32_t a3)
{
    struct s_143a17a40_0 *v1;

    v1 = (struct s_143a17a40_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143a17a40(v1, a2, a3); return;
}
