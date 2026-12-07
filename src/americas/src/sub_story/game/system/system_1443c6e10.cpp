#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c6e10.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"

struct s_1443c6e10_0 *sub_1443c6e10(struct s_1443c6e10_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    struct class_1461e0360 *v4;

    sub_144da62a0(((void *)(*(uint64_u *)a2)), a1);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 16);
    if (a1->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x10_64 + v1);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), v3);
            v4 = ((struct class_1461e0360 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                ((struct class_1461e0360 *)(v4))->ctor_2(a2);
            }
            v2 = v2 + 1;
            v1 = v1 + 32;
        } while (v2 < a1->f0x18_16);
    }
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 32);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 48);
    return a1;
}
