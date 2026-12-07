#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a96200.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_141a76160.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a96200(struct s_142a96200_0 *a1, uint64_t a2)
{
    uint16_t v1, v8;
    void *v2, *v7;
    uint64_t v3, v4;
    struct s_142a96200_32 *v5, *v6;

    sub_1400fd6e0(&g_147bc8368);
    if (a1->f0xa48_8 == 1) {
        sub_140004b40((void *)a1 + 2600);
    }
    v1 = a1->f0xa20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa18_64;
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(v2 + (v3 << 3)) == a2) break;
            v3 = v3 + 1;
            if (v1 == v3) goto L_b13;
        }
        v4 = (uint64_t)(uint32_t)v3 << 3;
        v5 = *(ptr_u *)(v2 + v4);
        v5->f0x8_32 = 0xffffffff;
        v5->f0x20_32 = 0;
        v6 = (struct s_142a96200_32 *)a1->f0xa08_64;
        if (v6 == NULL) {
            a1->f0xa08_64 = (uint64_t)v5;
            a1->f0xa00_64 = (uint64_t)v5;
        } else {
            v6->f0x10_64 = (uint64_t)v5;
            v5->f0x18_64 = a1->f0xa08_64;
            a1->f0xa08_64 = (uint64_t)v5;
            if (a1->f0xa00_64 == 0) {
                a1->f0xa00_64 = (uint64_t)v5;
            }
        }
        a1->f0xa10_64 = a1->f0xa10_64 + 1;
        v7 = (void *)a1->f0xa18_64;
        v8 = v1 - 1;
        a1->f0xa20_16 = v8;
        *(uint64_u *)(v7 + v4) = *(uint64_u *)(v7 + ((uint64_t)v8 << 3));
    }
L_b13:
    if (a1->f0xa48_8 == 1) {
        sub_144d9dab0((void *)a1 + 2600);
    }
    sub_140522430(&g_147bc8368); return;
}
