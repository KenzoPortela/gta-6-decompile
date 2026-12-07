#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b65cd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b65cd0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 5);
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 34) == 0) goto continue_b4;
        v5 = *(uint64_u *)(v4 + 24);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b4:
        v3 = v3 + 48;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_143b65d30(void)
{
    return *(ptr_u *)&g_146c0bed0;
}

void sub_143b65d40(uint64_t a1, struct s_143b65d40_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_143b65cd0(a2->f0x8_64, v1); return;
}
