#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e77520.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

uint64_t sub_140e77520(void *a1)
{
    struct s_140e77520_32 *v1;
    uint64_t v2;

    v1 = (struct s_140e77520_32 *)VCALL(a1, 16)(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x18_64;
    } else {
        v2 = 0;
    }
    return v2;
}
