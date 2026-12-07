#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"
#include "americas/src/sub_story/game/physics/physics_144da6190.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac620.h"

void sub_14010e0b0(struct s_14010e0b0_0 *a1)
{
    void *v1, *v5;
    struct s_14010e0b0_32 *v2;
    uint64_t v3, v7;
    struct s_14010e0b0_33 *v4, *v6;

    sub_144da6190(a1);
    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14010e0b0_32 *)sub_1455ac620(a1->f0x58_64);
    v3 = VCALL(v1, 9)(v1);
    if ((int32_t)v3 <= -1) {
        if ((uint32_t)v3 == 0x8007000e) {
            __trap("bp");
        }
        sub_144e9b660((uint32_t)v3);
        v2->f0x0_8 = 1;
        v2->f0x20_64 = 0xffffffffffffffff;
    }
    a1->f0x48_64 = 0;
    v4 = (struct s_14010e0b0_33 *)a1->f0x68_64;
    v5 = (void *)a1->f0x58_64;
    while (v4 != NULL) {
        a1->f0x60_64 = (uint64_t)v5;
        *(ptr_u *)v5 = v4;
        a1->f0x58_64 = (uint64_t)&v4->f0x70_64;
        v6 = (struct s_14010e0b0_33 *)v4->f0x70_64;
        v5 = (void *)v4 + 112;
        v4 = v6;
    }
    a1->f0x68_64 = 0;
    a1->f0x70_64 = (uint64_t)&a1->f0x68_64;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144da9f50((uint64_t)a1 + 0xfffffffffffedd00, v7);
        a1->f0x18_64 = 0;
    }
    return;
}
