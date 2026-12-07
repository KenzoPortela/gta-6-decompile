#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14573cc10.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/network/network_140686620.h"

void sub_14573cc10(struct s_14573cc10_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14573cc10_33 *v5;
    struct s_14573cc10_32 *v6;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = (struct s_14573cc10_33 *)sub_140686700(*(uint64_u *)(v2 + v4));
            if (v5 != NULL) {
                v5->f0x22_8 = v5->f0x22_8 & 0xbf;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    v6 = (struct s_14573cc10_32 *)a1->f0x8_64;
    if (v6 != NULL) {
        v6->f0x22_8 = 0;
        a1->f0x8_64 = 0;
    }
    return;
}
