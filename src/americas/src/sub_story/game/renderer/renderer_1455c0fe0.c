#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0fe0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

uint64_t sub_1455c0fe0(struct s_1455c0fe0_0 *a1)
{
    struct s_1455c0fe0_0 *v1;
    uint64_t v2, v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1;
    for (;;) {
        v2 = v1->f0x0_64;
        if (((uint32_t)v2 & 7) == 5) {
            v3 = v1->f0x8_64;
            break;
        }
        v1 = (struct s_1455c0fe0_0 *)(v2 & 0xfffffffffffffff8);
        if (v1 == NULL) {
            do {
                v4 = a1->f0x0_64;
                if (((uint8_t)v4 & 7) == 0) {
                    return sub_144f66800(2, (void *)a1 + 8);
                }
                a1 = (struct s_1455c0fe0_0 *)(v4 & 0xfffffffffffffff8);
            } while (a1 != NULL);
            v3 = 0;
            break;
        }
    }
    return v3;
}
