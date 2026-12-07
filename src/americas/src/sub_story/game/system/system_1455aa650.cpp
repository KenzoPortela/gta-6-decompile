#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455aa650.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"

uint64_t class_1461ecb50::vf0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    if (a2 != 0) {
        v1 = this->f0x20_64;
        v2 = a2 > 4 ? (a2 > 8 ? a3 : 8) : 4;
        v3 = -v2 & (v2 + (this->f0x30_64 + v1) - 1);
        v4 = v3 - v1 + a2;
        if (__builtin_expect(!!(v4 <= this->f0x28_64), 1)) {
            this->f0x30_64 = v4;
            return v3;
        }
    }
    return 0;
}
