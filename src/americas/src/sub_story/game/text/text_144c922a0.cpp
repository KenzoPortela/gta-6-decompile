#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c922a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1406331b0.h"

struct class_146712b10 *sub_144c922a0(uint64_t a1, void *a2)
{
    struct class_146712b10 *v1;

    v1 = ((struct class_146712b10 *)(*(ptr_u *)a2));
    ((struct class_146712b10 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 352;
    return v1;
}
