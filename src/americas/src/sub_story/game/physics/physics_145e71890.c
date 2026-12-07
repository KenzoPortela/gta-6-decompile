#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e71890.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1418f44e0.h"

int32_t sub_145e71890(void *a1, void *a2, uint64_t a3)
{
    struct s_145e71890_32 *v1;
    uint32_t v2;

    v1 = (struct s_145e71890_32 *)sub_1418f4500(a1, a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0xc_32;
    }
    return v2;
}
