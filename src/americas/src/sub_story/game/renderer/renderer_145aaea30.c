#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aaea30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145aaead0.h"

void sub_145aaea30(struct s_145aaea30_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v7;
    void *v4;
    struct s_145aaeb00_0 *v5;
    struct s_145aaeb90_0 *v6;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = (struct s_145aaeb00_0 *)a1->f0x18_64;
    if (v5 != NULL) {
        sub_145aaeb00(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
    }
    v6 = (struct s_145aaeb90_0 *)a1->f0x20_64;
    if (v6 != NULL) {
        sub_145aaeb90(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
    }
    if (a1->f0x12_16 != 0) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
