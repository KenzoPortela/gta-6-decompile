#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/frontend/frontend_145432220.h"

void sub_140770ab0(struct s_140770ab0_0 *a1, void *a2)
{
    void *v1;
    v256_t v2, v3;

    a1->f0x714_8 = 1;
    v1 = a2 + 32;
    v2 = *(v256_u *)v1;
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 160) = v2;
    v3 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 736) = *(v256_u *)v1;
    *(v256_u *)((void *)a1 + 704) = v3;
    sub_145432220(a1);
    sub_144fa2c70(a1); return;
}
