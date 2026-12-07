#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c57870.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"

int32_t sub_140c57870(void *a1, uint32_t a2)
{
    struct s_140c57870_32 *v1;
    uint32_t v2;

    v1 = (struct s_140c57870_32 *)sub_140c578a0(a1, a2);
    if (v1 != NULL && *(uint32_u *)&g_1492e1d40 < v1->f0x4_32) {
        v2 = v1->f0x8_32;
    } else {
        v2 = 2;
    }
    return v2;
}

void *sub_140c578a0(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a1 + 1200);
    if (v1 >= 1) {
        v2 = v1;
        do {
            if (*(uint32_u *)a1 == a2) {
                return a1;
            }
            a1 = a1 + 12;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    a1 = NULL;
    return a1;
}
