#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142474880.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/system/system_144dad000.h"

int32_t sub_142474880(struct s_142474880_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7;
    void *v3;
    bool v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1->f0x18_64 + (uint64_t)((uint32_t)(a2 >> 56) - a1->f0x20_8) * 528;
    v3 = (void *)(v2 + 512);
    v4 = *(uint64_u *)v3;
    if (!(((v4 - a2) >> 55) & 1)) {
        return v1;
    }
    for (;;) {
        v5 = v4 + 1;
        v6 = *(uint64_u *)(v2 + ((uint64_t)((uint32_t)v5 & 0x3f) << 3));
        if ((uint32_t)(v6 >> 56) > 254) break;
        if ((uint8_t)sub_144dad000(v6)   == 0) break;
        v7 = atomic_cas64((uint64_t)v3, v4, v5 & 0xffffffffffffff);
        v8 = v4 == v7;
        v4 = v8 ? v4 : v7;
        if (((v4 - a2) & 0x80000000000000) == 0) {
            return v1;
        }
    }
    return 0;
}
