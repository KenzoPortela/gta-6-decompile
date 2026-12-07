#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebcf90.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"

uint64_t sub_143ebcf90(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_230;
    uint8_t local_228[256];
    uint8_t local_128[256];

    local_230 = (uint64_t)a1;
    sub_144dac8f0(local_228, &local_230, 256);
    if ((a4 >> 20) & 1) {
        v1 = (void *)strchr(local_228, 63);
        if (v1 != NULL) {
            *(uint8_t *)v1 = 0;
        }
    }
    sub_144e4cc20(local_128, "%s.%s", local_228, a2);
    v2 = sub_144dd1900(local_128, strlen(local_128), 10);
    v3 = a3 == 0 ? (uint64_t)local_228 : a3;
    return (sub_144dd1900(v3, strlen(v3), 10) << 32) | (uint32_t)v2;
}
