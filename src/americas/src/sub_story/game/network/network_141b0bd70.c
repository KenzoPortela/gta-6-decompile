#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b0bd70.h"
#include "americas/src/sub_story/game/network/network_141b0beb0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc60.h"

int32_t sub_141b0bd70(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_24;

    sub_144f1fb50(&local_24);
    v1 = sub_141b0bdc0(&local_24, a2, a3);
    if ((uint8_t)v1 != 0) {
        sub_144df8490(a1, local_24);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_141b0bdc0(void *a1, void *a2, void *a3)
{
    uint8_t v1;
    bool v2, v5;
    void *v3;
    uint64_t v4;
    uint32_t v6;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_2c;
    uint8_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144f1fc60(a1);
    if (a3 != NULL) {
        *(uint32_u *)a3 = 0;
    }
    if (a2 == NULL || *(uint8_t *)a2 == 0) {
        v1 = 0;
    } else {
        local_2c = 0;
        v2 = a3 != NULL;
        if (v2) {
            local_40 = (uint64_t)&local_28;
            local_38 = (uint64_t)&local_2c;
            local_48 = (uint64_t)&local_24;
            v3 = (void *)"%u.%u.%u.%u%n";
        } else {
            local_40 = (uint64_t)&local_28;
            local_48 = (uint64_t)&local_24;
            v3 = (void *)"%u.%u.%u.%u";
        }
        v4 = sub_141b0beb0(a2, v3, &local_1c, &local_20);
        v5 = (uint32_t)v4 == 4;
        v1 = v5;
        if (v5) {
            *(uint32_u *)a1 = local_28 | ((uint16_t)(local_24 << 8) | (((uint32_t)(uint8_t)local_20 << 16) | (local_1c << 24)));
        }
        if (v2) {
            if ((uint32_t)v4 != 4) {
                v6 = 0;
            } else {
                v6 = local_2c;
            }
            *(uint32_u *)a3 = v6;
        }
    }
    return v1;
}
