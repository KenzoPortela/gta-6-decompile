#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c7390.h"

void sub_1440c7390(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + ((uint64_t)a2 << 2);
    *(uint32_u *)(v1 + 4092) = 0x1ffff;
    *(uint32_u *)(v1 + 4120) = 0;
    return;
}
