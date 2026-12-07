#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cc360.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_145098bb0.h"

void sub_1451cc360(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_1451cc360_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1451cc360_32 *)sub_1451cc3c0(a1, a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x8_16 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            sub_145098bb0(v1->f0x0_64 + v2, a4);
            v3 = v3 + 1;
            v2 = v2 + 48;
            if (v3 >= v1->f0x8_16) break;
        }
    }
    return;
}

void *sub_1451cc3c0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1451cc3c0_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_1451cc3c0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)v1->f0x8_64;
}
