#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0c360.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14518b340.h"

void *sub_140a0c360(struct s_140a0c360_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_140a0c360_32 *v2;

    v1 = sub_140a0c3b0(a1, a2);
    if (v1 != -1) {
        v2 = *(ptr_u *)(a1->f0x0_64 + (v1 << 4));
        if (v2->f0x2c_32 == a2) {
            if (a3 == NULL) {
                return (void *)v2;
            }
            *(uint8_t *)a3 = (v2->f0x6a_8 >> 6) & 1;
            return (void *)v2;
        }
    }
    return NULL;
}

uint64_t sub_140a0c3b0(struct s_140a0c3b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_14518b340(a1, a2);
    if (v1 >= a1->f0x8_64) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + (v1 << 4)) + 44) == a2 ? v1 : 0xffffffffffffffff;
    }
    return v2;
}
