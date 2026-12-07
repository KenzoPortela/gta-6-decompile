#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b2430.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/system/system_1416f4fc0.h"
#include "americas/src/sub_story/game/network/network_1417b24f0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"

int32_t sub_1417b2430(struct class_146538838 *a1)
{
    struct s_1417b2430_32 *v1;
    uint16_t v2;
    uint64_t v3, v6;
    void *v4, *v7;
    uint32_t v5, v8;
    uint8_t v9;
    uint32_t local_44;

    v1 = (struct s_1417b2430_32 *)a1->f0x48_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_1417b24f0();
    v4 = (void *)v1->f0x10_64;
    v5 = a1->f0xa8_32 & 0x3fffff;
    v6 = 0;
    v7 = v4 + 20;
    do {
        sub_144f52410(v4, &local_44, (uint32_t)v6);
        v8 = local_44 & 0x3fffff;
        if ((uint8_t)(v5 != 0x3fffff ? (uint32_t)((v8 == v5) & (v8 != 0x3fffff)) : (uint32_t)(v8 == 0x3fffff)) != 1) goto continue_1417b24d1;
        v9 = *(uint8_t *)v7;
        if (v9 == 0 || ((uint32_t)v9 >> ((uint32_t)v3 & 0x1f)) & 1) {
            return 1;
        }
    continue_1417b24d1:
        v6 = v6 + 1;
        v7 = v7 + 72;
    } while (v2 != v6);
    return 0;
}
