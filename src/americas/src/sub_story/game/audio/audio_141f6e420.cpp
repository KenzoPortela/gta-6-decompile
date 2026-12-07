#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f6e420.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void *class_1461ced80::vf14(void *a2, uint32_t a3)
{
    void *v1;
    v256_t v2, v3, v4;

    v1 = *(ptr_u *)sub_144da24a0(this, a3);
    v2 = *(v256_u *)(((char *)(v1)) + 48);
    v3 = *(v256_u *)(((char *)(v1)) + 80);
    v4 = *(v256_u *)(((char *)(v1)) + 128);
    *(v256_u *)(((char *)(a2)) + 64) = *(v256_u *)(((char *)(v1)) + 112);
    *(v256_u *)a2 = v2;
    *(v256_u *)(((char *)(a2)) + 32) = v3;
    *(v256_u *)(((char *)(a2)) + 80) = v4;
    return a2;
}
