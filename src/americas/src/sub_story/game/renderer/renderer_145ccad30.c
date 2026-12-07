#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ccad30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145ccad30(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 5) + (v1 << 6);
        v3 = (void *)sub_144d9c140(8, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
                *(uint32_u *)(v5 + 8) = 0;
                *(uint64_u *)(v5 + 16) = 0;
                *(uint32_u *)(v5 + 24) = 0;
                *(uint64_u *)(v5 + 32) = 0;
                *(uint32_u *)(v5 + 40) = 0;
                *(uint64_u *)(v5 + 48) = 0;
                *(uint32_u *)(v5 + 56) = 0;
                *(uint64_u *)(v5 + 64) = 0;
                *(uint32_u *)(v5 + 72) = 0;
                *(uint64_u *)(v5 + 80) = 0;
                *(uint32_u *)(v5 + 88) = 0;
            }
            v4 = v4 + 96;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}
