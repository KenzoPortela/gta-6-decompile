#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba360.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"
#include "americas/src/sub_story/game/animation/animation_1431ba2f0.h"

void *class_1463d7140::vf1(uint64_t a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)sub_1417c51c0(this->f0x8_32, ((void *)(a2)));
    if (v1 != NULL) {
        v2 = *(v256_u *)(((char *)((void *)this)) + 12);
        *(v256_u *)(((char *)(v1)) + 104) = *(v256_u *)(((char *)((void *)this)) + 28);
        *(v256_u *)(((char *)(v1)) + 88) = v2;
    }
    return v1;
}
