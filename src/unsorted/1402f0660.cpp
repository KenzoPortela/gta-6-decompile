#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402f0660.h"
#include "unsorted/1402efc50.h"
#include "unsorted/1410a3130.h"
#include "unsorted/144f16940.h"
#include "unsorted/1453c6320.h"

int8_t class_146682210::vf16(uint32_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v4;
    uint32_t local_48;
    uint32_t local_44;

    if (this->f0x3dc_32 == 0) {
        v1 = 0;
    } else {
        v2 = a2 & 0x3fffff;
        v3 = 8;
        v4 = 0;
        for (;;) {
            sub_144f16940(((void *)(this->f0x3e0_64 + v3)), &local_44);
            v5 = local_44;
            if ((~v5 & 0xfffffff) == 0) {
                v6 = 0x3fffff;
            } else {
                sub_1453c6320(&local_48, v5);
                v6 = local_48;
            }
            v7 = v6 & 0x3fffff;
            if ((uint8_t)(v7 == 0x3fffff ? (uint32_t)(v2 == 0x3fffff) : (uint32_t)((v2 == v7) & (v2 != 0x3fffff))) == 1) {
                sub_1410a35f0(a3, ((void *)(this->f0x3e0_64 + (v4 << 5) + 8)));
                v1 = 1;
                break;
            }
            v4 = v4 + 1;
            if (v4 >= this->f0x3dc_32) {
                v1 = 0;
                break;
            }
            v3 = v3 + 32;
        }
    }
    return v1;
}
