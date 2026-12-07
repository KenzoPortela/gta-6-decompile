#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"

void sub_141dc9110(struct s_141dc9110_0 *a1, void *a2)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_68[54];
    uint8_t local_32[34];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x4b4f4b414e3a4447;
    *(uint64_u *)&local_68[40] = 0x584a48444a540f19;
    *(uint64_u *)&local_68[45] = 0xeb1c5f175a584a48;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 41;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    a1->f0x8_64 = sub_141adcc20(a2, 0);
    sub_140704900(sub_140643cd0());
    return;
}
