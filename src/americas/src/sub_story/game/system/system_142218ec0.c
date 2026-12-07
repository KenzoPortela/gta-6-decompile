#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142218ec0.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/system/system_14186d890.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

int8_t sub_142218ec0(void *a1, void *a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t local_20;

    if ((uint8_t)sub_14186d890(*(uint32_u *)a1) != 0) {
        v1 = (void *)sub_14003bd50(a1 + 646, "code");
        if (v1 != NULL) {
            v2 = (void *)strchr(v1, 61);
            if (v2 != NULL) {
                v3 = v2 + 1;
                local_20 = (uint64_t)v3;
                v4 = (void *)strchr(v3, 38);
                sub_144dac8f0(a2, &local_20, v4 != NULL ? (uint64_t)((uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)v3 + 1) : 512);
                return 1;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    return 0;
}
