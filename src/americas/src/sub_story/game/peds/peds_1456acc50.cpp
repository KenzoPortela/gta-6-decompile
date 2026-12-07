#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456acc50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14654d410::vf1(struct s_140268fb0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v1 = a2->f0x0_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
    v2 = ((char *)((void *)this)) + ((uint32_t)a3 << 5);
    if (*(uint64_u *)(((char *)(v2)) + 72) != 0) {
        v3 = ((char *)((void *)this)) + 8;
        v4 = ((char *)(v2)) + 56;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        sub_1402692c0(((struct s_140268ef0_0 *)(v4)), ((void *)(v1)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
    return this->vt->vf2__purecall(this, v1, a2->f0xc_8);
}
