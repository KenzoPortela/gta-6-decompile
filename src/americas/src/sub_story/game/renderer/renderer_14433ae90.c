#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ae90.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_14433ae90(struct s_14433ae90_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xa0_32;
    v2 = sub_144d9d7a0((uint16_t)v1, v1 >> 16);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = sub_144ef6280(a1->f0x9c_32);
    if (v4 != 0 && ((*(uint8_t *)(v4 + 146) & 0x10) != 0 || (*(uint8_t *)(v4 + 286) & 0x10) != 0)) {
        return v3;
    }
    return 0;
}
