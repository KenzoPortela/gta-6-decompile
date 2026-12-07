#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14320a170.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_14320a170(struct s_14320a170_0 *a1, struct s_14320a170_1 *a2, void *a3, void *a4)
{
    struct s_14320a170_32 *v1;
    uint32_t v2, v3;

    if (a2 != NULL) {
        v1 = (struct s_14320a170_32 *)a2->f0x50_64;
        if (v1 != NULL) {
            v2 = v1->f0x4_32;
            if (v2 != 0) {
                if (v1->f0x8_32 != 0) {
                    *(uint32_u *)a3 = v2;
                    v3 = v1->f0x8_32;
                    *(uint32_u *)a4 = v3;
                    return 1;
                }
            }
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    *(uint32_u *)a3 = 0xa78f21ea;
    v3 = 0x41e5d6a1;
    *(uint32_u *)a4 = v3;
    return 1;
}
