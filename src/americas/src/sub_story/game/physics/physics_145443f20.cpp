#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145443f20.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/physics/physics_1409df910.h"

void *class_1462fd480::vf89(uint64_t a2, void *a3, int32_t a4)
{
    void *v1, *v2;

    class_1462fd480__vf90(((uint64_t)((struct class_1462fd480 *)__noarg)), __noarg, a3, (uint32_t)a4);
    v1 = (void *)strrchr(a3, 47);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)(v1)) + 1;
        return memmove(a3, v2, strlen(v2) + 1);
    }
    return a3;
}
