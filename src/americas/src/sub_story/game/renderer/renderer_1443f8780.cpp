#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f8780.h"
#include "americas/src/sub_story/game/system/system_1443f8710.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_146618df0::vf4(struct s_1443f8780_1 *a2)
{
    uint64_t rsi;
    struct s_1443f8780_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1443f8780_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_32 != 242) {
        return 0;
    }
    if (v1->f0x134_8 != 1) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x10_8 != 1) {
        return v2;
    }
    v3 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(v1)))));
    if (v3 == 0) {
        return v2;
    }
    if (*(uint8_t *)(v3 + 48) != 2 || (uint8_t)(*(uint8_t *)(v3 + 250) - 9) > 2) {
        return v2;
    }
    return 0;
}
