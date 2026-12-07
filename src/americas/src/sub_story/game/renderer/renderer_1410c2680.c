#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2680.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_1410c2680(void)
{
    sub_1410c26a0(*(uint64_u *)&g_14a922bd8);
    return 1;
}

void sub_1410c26a0(struct class_146395130 *a1)
{
    void *v1, *v6;
    uint32_t v2, v3, v4, v5, v7, v8, v9;

    v1 = (void *)a1 + 0x7800;
    sub_140004b40(v1);
    v2 = a1->f0x77dc_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = v2;
    do {
        v4 = a1->f0x77e0_32;
        v5 = a1->f0x77d8_32;
        v6 = *(ptr_u *)(a1->f0x77e8_64 + ((uint64_t)v4 << 3));
        v7 = v4 + 1;
        v8 = v3 - 1;
        v9 = v7 - (v7 < v5 ? 0 : v5);
        a1->f0x77e0_32 = v9;
        a1->f0x77dc_32 = v8;
        if (v6 == NULL) {
            v3 = v8;
        } else {
            VCALL(v6, 0)(v6, 1, v9);
            v3 = a1->f0x77dc_32;
        }
    } while (v3 != 0);
    sub_144d9dab0(v1); return;
}
