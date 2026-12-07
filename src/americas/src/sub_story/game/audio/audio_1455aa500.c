#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa500.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_1455aa500(struct class_146187fe0 *a1, struct s_1455aa500_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1 + ((uint64_t)a3 << 3);
    v2 = v1 + 48;
    v3 = *(ptr_u *)v2;
    a2->f0x18_64 = (uint64_t)v3;
    *(ptr_u *)(v3 != NULL ? (uint64_t)v3 + 16 : (uint64_t)v1 + 2352) = a2;
    a2->f0x10_64 = 0;
    *(ptr_u *)v2 = a2;
    return;
}
