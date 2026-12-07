#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c470.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"

int8_t sub_140f6c470(struct s_140f6c470_0 *a1, uint16_t a2)
{
    uint32_t v1;

    v1 = a2;
    if (*(uint32_u *)(a1->f0x8_64 + 4) <= v1) {
        return 0;
    }
    return *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + (v1 << 4) + 13);
}
