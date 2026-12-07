#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a230.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a2a0.h"

int32_t sub_144f9a230(struct s_144f9a230_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f9a280(a1->f0x250_64);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    if ((a1->f0xe1_8 & 0x20) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 117))(a1)   != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_144f9a280(struct s_144f9a280_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return sub_144f9a2a0((uint16_t)a1->f0xa8_32, a1->f0xdc_32);
    }
    return 0;
}
