#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140113320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"

void *sub_140629100(struct s_140629100_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_140629100_32 *v3;
    uint64_t v5, v6;
    struct s_140629100_33 *v7;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    v2 = a1->f0xbf4_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return (void *)v3;
    }
    v4 = (void *)a1->f0xbf8_64;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    do {
        v3 = *(ptr_u *)(v4 + v6);
        if (v3 == NULL || v3->f0x24_32 != a2) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 149))(v3)   == 0) {
            sub_144d9dab0(v1);
            return (void *)v3;
        }
        v7 = (struct s_140629100_33 *)v3->f0x1f0_64;
        if (v7 == NULL || v7->f0xbd8_32 != 0) goto continue_b9;
        if ((uint8_t)sub_144fbd200(v7) != 0 || (v7->f0xc7_8 & 0x20) != 0) {
            sub_144d9dab0(v1);
            return (void *)v3;
        }
    continue_b9:
        v6 = v6 + 8;
    } while (v5 != v6);
    v3 = NULL;
    sub_144d9dab0(v1);
    return (void *)v3;
}
