#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142033640.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142033640(struct s_142033640_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = (a2 + 3) & 0xfffffffc;
    v2 = (void *)sub_144d9c140(16, (uint64_t)v1 << 2);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, (uint64_t)v3 << 2);
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = v1;
    return;
}
