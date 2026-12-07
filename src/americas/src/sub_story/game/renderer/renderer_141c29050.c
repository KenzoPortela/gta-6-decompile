#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29050.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cb30.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/network/network_141a994f0.h"

void sub_141c29050(struct s_141c29050_0 *a1, struct s_141a99570_1 *a2, uint8_t a3, uint8_t a4)
{
    v256_t v1;
    void *v2;

    if ((a4 | a1->f0xc60_8) == 1) {
        if ((uint8_t)sub_141a994f0(a1->f0xd20_64, a3, (void *)a1 + 3104, a2) == 0) {
            return;
        }
    }
    v1 = *(v256_u *)a2;
    v2 = (void *)a1 + 3104;
    *(v256_u *)((void *)a1 + 3136) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)v2 = v1;
    a1->f0xc60_8 = 1;
    sub_14191df50(a1, 0x29b486ef, v2); return;
}
