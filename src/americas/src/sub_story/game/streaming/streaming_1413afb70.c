#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afb70.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_1413afb70(uint32_t a1)
{
    struct s_1413afb90_0 *v1;

    v1 = (struct s_1413afb90_0 *)sub_144e4f2e0(a1);
    if (v1 != NULL) {
        sub_1413afb90(v1); return;
    }
    return;
}

void sub_1413afb90(struct s_1413afb90_0 *a1)
{
    sub_14099e0a0(a1->f0xd8_64, a1->f0x121_8);
    sub_141805600(a1); return;
}
