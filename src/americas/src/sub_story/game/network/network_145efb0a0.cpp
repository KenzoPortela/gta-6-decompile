#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efb0a0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_142beb3c0.h"

uint64_t class_146340500::vf1(struct s_140490ae0_38 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x110_64;
    v3 = *(uint64_u *)v2;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)v2 = v4;
    return (uint64_t)((uint32_t)v4 % v1) * 24 + this->f0x10_64;
}
