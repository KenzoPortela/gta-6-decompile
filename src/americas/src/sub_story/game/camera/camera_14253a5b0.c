#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253a5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"

int32_t sub_14253a5b0(uint64_t a1, struct s_14253a5b0_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(a2->f0x78_64 + 40) + 16);
    if ((*(uint8_t *)(v1 + 840) & 4) != 0 || (*(uint8_t *)(v1 + 850) & 0x20) != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140dbe3f0(a2, 0x5af0ae77);
}
