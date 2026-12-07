#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432dccd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e2090 *sub_1432dccd0(void)
{
    struct class_1463e2090 *v1;

    v1 = (struct class_1463e2090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463e2090 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432dcd00(uint64_t a1, struct class_1463e2090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2090 *)(a2))->ctor(); return;
}

struct class_1463e2090 *class_1463e2090::ctor()
{
    this->vt = ((struct class_1463e2090_vtbl *)((void *)&g_1463e2090));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
