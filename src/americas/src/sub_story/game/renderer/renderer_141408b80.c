#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141408be0.h"

int8_t sub_141408b80(struct s_141408b80_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6;

    v1 = a1->f0x18_16;
    if (__builtin_expect(!!((uint8_t)sub_141408be0(a1->f0x8_16, v1) == 0), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v4 = (uint64_t)v1 * 40 - 40;
            v3 = (void *)a1->f0x10_64;
            v5 = 0;
            v2 = (uint64_t)v1 * 5;
            for (;;) {
                v6 = *(uint32_u *)(v3 + v5 + 32);
                v2 = v6 == 4;
                if (v6 != 4) {
                    return v2;
                }
                if (v4 == v5) {
                    return v2;
                }
                v5 = v5 + 40;
            }
        }
        v2 = 1;
    }
    return v2;
}
