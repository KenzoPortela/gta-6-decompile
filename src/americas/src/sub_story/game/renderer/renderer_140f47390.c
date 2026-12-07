#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47390.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"

struct s_140f47390_0 *sub_140f47390(struct s_140f47390_0 *a1, void *a2)
{
    struct class_146546050 *v1, *v2;

    v1 = (struct class_146546050 *)a1->f0xe0_64;
    v2 = *(ptr_u *)a2;
    if (v1 != v2) {
        *(uint64_u *)a2 = 0;
        a1->f0xe0_64 = (uint64_t)v2;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return v1->vt->vf0(v1, 1, v2);
        }
    }
    return a1;
}
