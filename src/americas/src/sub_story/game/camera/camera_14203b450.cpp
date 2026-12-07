#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203b450.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"

int32_t sub_14203b450(struct s_14203b450_0 *a1)
{
    struct s_14203b450_32 *v1;

    v1 = (struct s_14203b450_32 *)a1->f0x110_64;
    sub_140828ac0(a1, v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    return ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf6();
}
