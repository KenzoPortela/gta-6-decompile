#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd570.h"

int8_t sub_1400bd570(void *a1, struct s_1400bd570_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 6)(a2);
    if ((uint32_t)v1 != 1) {
        return 0;
    }
    if ((*(uint8_t *)(a1 + 8) != 1 || a2->f0x9_8 == 0) && (*(uint8_t *)(a1 + 9) != 1 || a2->f0x8_8 == 0)) {
        return 1;
    }
    return 0;
}
