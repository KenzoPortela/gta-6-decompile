#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b64a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_145869a50.h"

int32_t sub_141b64a60(struct s_141b64a60_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    v1 = a1->f0x1_8;
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)v1 << 7) * 3 - 384;
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            v5 = sub_145869a50(*(uint64_u *)(v4 + 240), *(uint32_u *)(v4 + 388));
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            v6 = v3 + 384;
            if (v2 == v3) {
                return v5;
            }
            v3 = v6;
        }
    }
    return 0;
}
