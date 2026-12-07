#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446eca80.h"
#include "americas/src/sub_story/game/task/ai_1436ffd70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1466699e0::vf21()
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    bool v4;
    void *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32;
    v2 = *(uint32_u *)(this->f0x10_64 + 156);
    v3 = ((uint64_t)(sub_144e371c0(v2)));
    if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
        v4 = (v1 & 0x1e00000) == 0;
        sub_144ecf9b0();
        return v4;
    }
    v5 = (int32_t)(v1 << 7) >> 25;
    if (v5 > 7) {
        v4 = (v1 & 0x1e00000) == 0;
        sub_144ecf9b0();
        return v4;
    }
    switch ((uint64_t)v5) {
    case 0: case 1:
        break;
    case 2: case 5: case 6:
        v4 = (v1 & 0x1e00000) == 0;
        sub_144ecf9b0();
        return v4;
    case 3:
        if (this->f0x68_32 != 0 && this->f0x20_64 != 0 && (this->f0xca_8 & 1) == 0) {
            v4 = (v1 & 0x1e00000) == 0;
            sub_144ecf9b0();
            return v4;
        }
        break;
    case 4: case 7:
        if (this->f0x68_32 != 0) {
            if (this->f0x20_64 != 0 && (this->f0xca_8 & 1) == 0) {
                if (sub_144f3ea60(((void *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v2, 232)   + 1616))), 157, 3) != 0) {
                    v4 = (v1 & 0x1e00000) == 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
        }
        break;
    default:
        __unreachable();
    }
    v6 = (void *)(v3 + 98);
    (void)(atomic_xchg8((uint64_t)v6, 1));
    v4 = (v1 & 0x1e00000) == 0;
    sub_144ecf9b0();
    return v4;
}
