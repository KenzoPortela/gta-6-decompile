#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442d7c60.h"
#include "americas/src/sub_story/game/system/system_1408c6bd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

int8_t sub_1442d7c60(uint32_t a1, uint64_t a2)
{
    struct s_1442d7c60_32 *v1;
    uint32_t v2;

    v1 = (struct s_1442d7c60_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        if (v1->f0x149c_32 == 0) {
            v2 = *(uint32_u *)(sub_144edcaf0(v1) + 12);
            if (v2 > 4) {
                a2 = (a2 & 0xffffffffffffff00) | 1;
            } else {
                a2 = (a2 & 0xffffffffffffff00) | lshr8(30, (uint8_t)v2 & 0x1f);
            }
        } else {
            a2 = 0;
        }
    }
    return (v1 != NULL) & (uint8_t)a2;
}
