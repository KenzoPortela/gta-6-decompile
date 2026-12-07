#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bfb80.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"

int32_t class_1463ae3a0__vf4(uint64_t a1, struct s_1406bfb80_1 *a2)
{
    uint64_t rax;
    void *v1;

    v1 = (void *)a2->f0xc8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        a1 = *(uint64_u *)v1;
        rax = sub_1406bfbb0(a1);
    }
    return (a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}

int8_t sub_1406bfbb0(void *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((*(uint8_t *)(a1 + 260) & 0x60) == 32 || (*(uint8_t *)(a1 + 324) & 0x60) == 32 || (*(uint8_t *)(a1 + 388) & 0x60) == 32), 0)) {
        v1 = 0;
    } else {
        v1 = (*(uint8_t *)(a1 + 452) & 0x60) != 32;
    }
    return v1;
}
