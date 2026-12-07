#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c4cf0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_1428c4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fe710 *sub_1428c4cf0(void)
{
    struct class_1462fe710 *v1;

    v1 = (struct class_1462fe710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fe710_vtbl *)((void *)&g_1462fe710));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_1428c4d20(uint64_t a1, struct class_1462fe710 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fe710_vtbl *)((void *)&g_1462fe710));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1462fe710 *class_1462fe710::deleting_dtor(uint32_t a2)
{
    struct s_1428c4de0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1462fe710_vtbl *)((void *)&g_1462fe710));
    v1 = (struct s_1428c4de0_0 *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1428c4de0(v1);
            v1 = ((struct s_14000cce0_41 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1428c4de0_0 *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
