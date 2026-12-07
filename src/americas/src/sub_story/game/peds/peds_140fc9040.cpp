#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc9040.h"
#include "americas/src/sub_story/game/script/script_140610620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406137d0.h"

uint64_t class_1466fdb10::vf6(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_38[16];

    if (this->f0x58_64 == 0) {
        return 0;
    }
    v1 = this->f0x8_8;
    if (v1 != 1) {
        if (v1 != 3) {
            return 0;
        }
        v2 = bswap64(this->f0x28_64);
        v3 = a6;
        *(uint64_u *)local_38 = bswap64(bswap64(this->f0x20_64) + add_carry_u64(v2, v3));
        *(uint64_u *)&local_38[8] = bswap64(v2 + v3);
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, local_38, 16)   == 0) {
            return 0;
        }
    }
    v4 = this->vf3(a2, a3, a4, a5);
    return v4;
}
