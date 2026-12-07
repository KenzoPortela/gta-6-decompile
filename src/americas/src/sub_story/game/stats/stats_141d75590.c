#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d75590.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141d75590(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 240;
        v2 = (void *)sub_144d9c140(16, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(ptr_u *)v4 = (void *)&g_146661e20;
                *(uint32_u *)(v4 + 16) = 0x1ffff;
                *(uint64_u *)(v4 + 24) = 0;
                *(uint64_u *)(v4 + 32) = 0xffffffff00000000;
                *(uint64_u *)(v4 + 40) = 0xffffffff00000000;
                *(uint32_u *)(v4 + 108) = 0;
                *(v256_u *)(v4 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 + 74) = v256(0, 0, 0, 0);
                *(ptr_u *)(v4 + 112) = (void *)&g_146661e20;
                *(uint32_u *)(v4 + 128) = 0x1ffff;
                *(uint64_u *)(v4 + 136) = 0;
                *(uint64_u *)(v4 + 144) = 0xffffffff00000000;
                *(uint64_u *)(v4 + 152) = 0xffffffff00000000;
                *(v256_u *)(v4 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 + 186) = v256(0, 0, 0, 0);
                *(uint64_u *)(v4 + 220) = 0;
                *(uint8_t *)(v4 + 228) = 0;
            }
            v3 = v3 + 240;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
