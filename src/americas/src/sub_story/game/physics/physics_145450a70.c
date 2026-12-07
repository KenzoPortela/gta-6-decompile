#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145450a70.h"

uint64_t sub_145450a70(void *a1)
{
    uint64_t v1, v5;
    void *v2, *v3;
    uint8_t v4;

    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        v3 = (void *)((uint64_t)v2 + 0x21d374);
        v4 = *(uint8_t *)v3;
        if (__builtin_expect(!!((v4 & 2) != 0), 0)) {
            *(uint8_t *)v3 = v4 & 0xf3;
            *(uint32_u *)((uint64_t)v2 + 0x21d370) = 0xc61c4000;
        }
        v5 = v1 + 48;
        if (v1 != 0x2fd0) {
            v1 = v5;
        } else {
            break;
        }
    }
    return v5;
}
