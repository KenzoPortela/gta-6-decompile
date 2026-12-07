#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e54e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456e54e0(struct s_1456e54e0_0 *a1, uint32_t a2)
{
    struct s_140136e90_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;
    uint64_t local_48;

    v1 = (struct s_140136e90_0 *)sub_144d9c140(16, (uint64_t)a2 * 224);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_140136e90_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 224;
        local_48 = (uint64_t)v1;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_140137030(v5, v6);
            }
            v5 = (void *)v5 + 224;
            v6 = (void *)v6 + 224;
            v7 = v7 - 224;
        } while (v7 != 0);
        do {
            sub_140136e90(v3);
            v3 = (void *)v3 + 224;
            v4 = v4 - 224;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
