#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8bc0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"

void sub_141fb8bc0(struct s_141fb8bc0_0 *a1)
{
    void *v1;
    struct s_140c0a340_0 *v2;
    uint64_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140c0a340_0 *)sub_14062d5e0(v1);
    a1->f0x1870_64 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_14062d520(*(uint32_u *)(v1 + 156), v2);
    }
    a1->f0x1880_64 = v3;
    return;
}
