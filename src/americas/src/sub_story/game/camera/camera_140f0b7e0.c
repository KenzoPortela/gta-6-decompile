#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0b7e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_140f0b7e0(struct s_140f0b7e0_0 *a1)
{
    a1->f0x28_8 = a1->f0x28_8 & 0xfe;
    sub_140f0b800(*(uint64_u *)&g_149e24e00 + 384); return;
}

void sub_140f0b800(struct s_140f0b800_0 *a1)
{
    struct s_140318010_0 *v1;

    a1->f0x6e_8 = 0;
    v1 = (struct s_140318010_0 *)sub_144da31b0((void *)a1 + 56);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140318010(v1, 0x7585d45d); return;
    }
    return;
}
