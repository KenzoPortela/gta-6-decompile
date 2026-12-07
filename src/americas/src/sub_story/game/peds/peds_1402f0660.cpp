#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402f0660.h"
#include "americas/src/sub_story/game/peds/peds_1402efc50.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

int8_t class_146682210::vf16(uint32_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8;
    bool v3;
    uint64_t v4, v5;
    uint32_t local_48;
    uint32_t local_44;

    if (this->f0x3dc_32 == 0) {
        v1 = 0;
    } else {
        v2 = a2 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v4 = 8;
        v5 = 0;
        for (;;) {
            sub_144f16940(((void *)(this->f0x3e0_64 + v4)), &local_44);
            v6 = local_44;
            if ((~v6 & 0xfffffff) == 0) {
                v7 = 0x3fffff;
            } else {
                sub_1453c6320(&local_48, v6);
                v7 = local_48;
            }
            v8 = v7 & 0x3fffff;
            if ((uint8_t)(v8 == 0x3fffff ? (uint32_t)(v2 == 0x3fffff) : (uint32_t)((v2 == v8) & v3)) == 1) {
                sub_1410a35f0(a3, ((void *)(this->f0x3e0_64 + (v5 << 5) + 8)));
                v1 = 1;
                break;
            }
            v5 = v5 + 1;
            if (v5 >= this->f0x3dc_32) {
                v1 = 0;
                break;
            }
            v4 = v4 + 32;
        }
    }
    return v1;
}
