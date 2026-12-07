#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a315e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"

uint64_t sub_140a315e0(void *a1)
{
    sub_140a31640(a1 + 8, *(uint64_u *)a1);
    sub_140a31640(a1 + 32, *(uint64_u *)a1);
    sub_140a31640(a1 + 3024, *(uint64_u *)a1);
    sub_140a31640(a1 + 4768, *(uint64_u *)a1);
    return sub_140a31640(a1 + 4880, *(uint64_u *)a1);
}

uint64_t sub_140a31640(struct s_140a31640_0 *a1, uint64_t a2)
{
    a1->f0x8_64 = a2;
    return VCALL(a1, 2)(a1, a2);
}
