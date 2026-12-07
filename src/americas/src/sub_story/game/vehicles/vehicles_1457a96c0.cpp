#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a96c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14668da30::dtor()
{
    struct s_140ce8180_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_14668da30_vtbl *)((void *)&g_14668da30));
    v1 = (struct s_140ce8180_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_140ce8180(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    this->f0x50_64 = (uint64_t)&g_14671d6d0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 88)));
    v2 = this->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x60_64 = 0;
    return;
}
