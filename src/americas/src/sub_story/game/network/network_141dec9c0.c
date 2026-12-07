#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dec9c0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
uint64_t g_146cb4ba0(FD_ANYARGS);

void sub_141dec9c0(void)
{
    void *v1, *v6, *v8, *v9;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v7;
    uint32_t v10;
    uint8_t local_118[256];

    *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    v1 = (void *)sub_144f97130(0x200000);
    memset(v1, 0, 0x200000);
    if (*(uint64_u *)&g_1498ad788 != -1) {
        sub_1402675a0(&g_146cb4b88, 4, __noarg, 3013, 0x484ec5a7, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
        v3 = 1;
        v4 = 3013;
        v5 = 0xbf9efa96;
    } else {
        sub_144e4cc20(local_118, "%s%s", &g_146cb4ba0, "telemetrycache.dat");
        v6 = (void *)sub_140968480(local_118, 1);
        *(ptr_u *)&g_1498ad790 = v6;
        if (v6 == NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 4, __noarg, 3017, 0x33c8a666, 8, local_118);
            v2 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
            v3 = 1;
            v4 = 3017;
            v5 = 0x89e9a291;
        } else {
            v7 = VCALL(v6, 9)(v6, local_118);
            *(uint64_u *)&g_1498ad788 = v7;
            if (v7 == -1) {
                v2 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                v3 = 5;
                v4 = 3020;
                v5 = 0xaa83cdad;
            } else {
                v8 = *(ptr_u *)&g_1498ad790;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 51))(v8, v7, v1, 0x200000)   == 0) {
                    sub_1402675a0(&g_146cb4b88, 4, __noarg, 3023, 0x127d3f4b, 0);
                    v2 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                    v3 = 1;
                    v4 = 3023;
                    v5 = 0x3a2c7fd0;
                } else {
                    v9 = *(ptr_u *)&g_1498ad790;
                    v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 15))(v9, *(uint64_u *)&g_1498ad788, 0, 0);
                    if (v10 == 0) {
                        sub_144d9c130(v1);
                        return;
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 4, __noarg, 3026, 0x990258a4, 2, v10);
                    v2 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                    v3 = 1;
                    v4 = 3026;
                    v5 = 0x7dd3e462;
                }
            }
        }
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    sub_143d9f490();
    sub_144d9c130(v1);
    return;
}
