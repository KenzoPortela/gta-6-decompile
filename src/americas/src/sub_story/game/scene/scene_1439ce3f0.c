#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439ce3f0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1439ce3f0(uint64_t a1, struct s_1439ce400_0 *a2)
{
    sub_1439ce400(a2); return;
}

void sub_1439ce400(struct s_1439ce400_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v6;
    struct s_1439ce400_32 *v5;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x10_64 + v4 + 8);
        if (v5 == NULL) goto continue_b6;
        v5->f0xb4_32 = 0;
        v6 = v5->f0xb8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 224);
    continue_b6:
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
