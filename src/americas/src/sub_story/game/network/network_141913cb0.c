#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141913cb0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"

void sub_141913cb0(struct s_140015390_0 *a1, struct s_141913cb0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141913d00_0 *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (struct s_141913d00_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        local_10 = 0xffffffff00000000;
        if ((uint8_t)sub_140015380(a1, a3, v2, &local_10) != 0) {
            sub_141913d00(v1, local_10);
        }
    }
    return;
}

uint64_t sub_141913d00(struct s_141913d00_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if ((uint32_t)a2 != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)v1;
        }
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v4 = sub_14036f1a0(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint8_t *)(v3 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48));
        if (v2 != v4) {
            return v4;
        }
    }
    v4 = a2 & 0xffffffffffff;
    if ((a1->f0x100_64 & 0xffffffffffff) != v4) {
        a1->f0xf8_8 = a1->f0xf8_8 | 8;
        a1->f0x10c_32 = 2;
    }
    a1->f0x100_64 = a2;
    return v4;
}
