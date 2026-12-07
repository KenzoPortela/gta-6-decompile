#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd4df0.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/scene/scene_145bd4ea0.h"

void class_1465bc2c0::sub_145bd4df0(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->sub_145bd4e40(((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_145bd4ea0(((struct class_1465b66c0 *)(this->f0x38_64)), a2, 0); return;
}

int8_t class_1465bc2c0::sub_145bd4e40(uint64_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v3 != a2) {
            if (v4 == 8) {
                return 0;
            }
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
    }
    v5 = ((char *)(v1)) + ((uint64_t)v2 << 3);
    if (v3 == v5) {
        return 0;
    }
    v6 = ((char *)(v3)) + 8;
    memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
    this->f0xc_32 = this->f0xc_32 - 1;
    return 1;
}
