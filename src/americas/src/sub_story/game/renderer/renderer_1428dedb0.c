#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dedb0.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428dedb0_16 *sub_1428dedb0(void)
{
    struct s_1428dedb0_16 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1428dedb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 4);
    if (v1 != NULL) {
        v1->f0x0_8 = 0;
        v1->f0x4_64 = 0x41200000;
        v1->f0xc_32 = 0;
        v2 = 0;
        do {
            v3 = (void *)v1 + v2;
            *(uint32_u *)(v3 + 16) = 0xffffffff;
            *(uint64_u *)(v3 + 20) = 0x3f8000003f800000;
            *(uint64_u *)(v3 + 28) = 0;
            *(uint32_u *)(v3 + 36) = 0;
            v2 = v2 + 24;
        } while (v2 != 72);
    }
    return v1;
}
