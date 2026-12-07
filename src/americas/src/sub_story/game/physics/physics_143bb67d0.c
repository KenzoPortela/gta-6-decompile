#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb67d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"

void *sub_143bb67d0(void)
{
    struct s_143bb67d0_32 *v1;
    uint16_t v2;
    struct s_143bb67d0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14929b300;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_143bb67d0_33 *)v1->f0x18_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x1c2c0301 ? v6 : ~v6 + v4;
        v5 = (struct s_143bb67d0_33 *)(v8 < 0x1c2c0302 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x1c2c0302) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}
