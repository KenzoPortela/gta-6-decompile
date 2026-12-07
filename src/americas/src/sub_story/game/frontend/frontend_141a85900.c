#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a85900.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff39d0.h"

void sub_141a85900(struct s_141a85900_0 *a1)
{
    struct s_141a85900_32 *v1;
    void *v2;

    v1 = (struct s_141a85900_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x638_64;
    sub_141a85930(v2, a1->f0x640_32, v1->f0x8_32); return;
}

float sub_141a85930(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141a85930_32 *v1;

    if (a2 == 0) {
        return 0.0f;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x10_64) {
        if (v1->f0x0_32 == a3) {
            return sub_141ff39d0(v1->f0x4_32, v1->f0x8_32);
        }
    }
    return 0.0f;
}
