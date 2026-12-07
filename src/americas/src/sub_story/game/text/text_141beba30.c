#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141beba30.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/scene/scene_140961250.h"
#include "americas/src/sub_story/game/system/system_140f344f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/weapons/weapons_141f685f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/network/network_145c90c10.h"
#include "americas/src/sub_story/game/text/text_145c90ce0.h"

int32_t sub_141beba30(uint64_t a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2, v5;
    struct s_140048b50_0 *v3;
    int32_t v4;
    void *v6;
    uint8_t v7;
    uint8_t local_148[256];

    sub_141f68830();
    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    sub_144e4cc20(local_148, "%s%s", a1, "version.txt");
    v1 = sub_145c90ce0(local_148);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_140048b50_0 *)sub_141f685f0(local_148, &g_14677e36c);
    if (v3 == NULL) {
        return v2;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = (void *)sub_140f344f0(v3, 1);
        if (v6 == NULL) break;
        v7 = *(uint8_t *)v6;
        if (v7 == 0 || v7 == 35) continue;
        if ((uint32_t)strcmp(v6, "[VERSION_NUMBER]") == 0) {
            v4 = v4 + 1;
            v6 = (void *)sub_140f344f0(v3, 1);
            v5 = v5 + ((uint32_t)strcmp(v6, &g_14983d4b0) == 0);
        }
        if ((uint32_t)strcmp(v6, "[INSTALL_VERSION_NUMBER]") == 0) {
            v4 = v4 + 1;
            v5 = v5 + ((uint32_t)strcmp(sub_140f344f0(v3, 1), &g_14983d590) == 0);
        }
    }
    sub_145c90c10(v3);
    return ((uint64_t)&g_14983d4b0 & 0xffffffffffffff00) | (((uint32_t)v4 == v5) & (v4 > 0));
}
