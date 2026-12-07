#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac5450.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400fc320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ac5450(uint64_t a1, struct s_142ac5470_0 *a2)
{
    sub_142ac5470((void *)a2 + 16);
    sub_142ac5470(a2); return;
}

void sub_142ac5470(struct s_142ac5470_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            sub_1400fc320(*(uint64_u *)(v1 + v4));
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
