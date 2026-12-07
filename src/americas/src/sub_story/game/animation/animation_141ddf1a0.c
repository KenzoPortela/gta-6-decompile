#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ddf1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ddf1a0(void)
{
    uint16_t v1, v5;
    struct s_141ddf1a0_32 *v2, *v4;
    void *v3, *v6;
    uint64_t v7, v8;

    v1 = *(uint16_u *)&g_14ab72f0a;
    v2 = *(ptr_u *)&g_14ab72f00;
    if (v1 != 0) {
        v3 = (void *)v2 + (uint64_t)v1 * 40;
        v4 = v2;
        do {
            v5 = v4->f0x22_16;
            if (v5 == 0) goto continue_b7;
            v6 = (void *)v4->f0x18_64;
            v7 = (uint32_t)v5 << 5;
            v8 = 0;
            do {
                sub_140164010(*(uint64_u *)(v6 + v8 + 24));
                v8 = v8 + 32;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b7:
            v4 = (void *)v4 + 40;
        } while (v4 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14ab72f00 = 0;
    *(uint32_u *)&g_14ab72f08 = 0;
    return;
}
