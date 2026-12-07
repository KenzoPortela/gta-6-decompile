#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void *sub_141801ff0(struct s_141801ff0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6;
    void *v5;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = (uint64_t)(a2 >> 5) << 2;
    v3 = (uint64_t)a1 + v2 + 440;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!((uint8_t)((v4 >> (a2 & 0x1f)) & 1) != a3), 0)) {
        *(uint32_u *)v3 = (-(uint32_t)a3 & v1) | (~v1 & v4);
    }
    v5 = (void *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != NULL) {
        v6 = (uint64_t)v5 + v2 + 1372;
        *(uint32_u *)v6 = (-(uint32_t)a3 & v1) | (~v1 & *(uint32_u *)v6);
    }
    return v5;
}
