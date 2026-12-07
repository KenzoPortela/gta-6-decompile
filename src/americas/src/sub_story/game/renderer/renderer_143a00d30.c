#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a00d30.h"
#include "americas/src/sub_story/game/audio/audio_140930910.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143a00d30(uint32_t a1)
{
    void *v1, *v5, *v6, *v10;
    uint32_t v2, v7;
    uint64_t v3, v4, v8, v9;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149164f68;
    v2 = *(uint32_u *)&g_149164f64;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149164f68;
    }
    *(uint32_u *)&g_149164f64 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149164f68 = 0;
    *(uint32_u *)&g_149164f60 = 0;
    v6 = *(ptr_u *)&g_149164f78;
    v7 = *(uint32_u *)&g_149164f74;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v6 + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = *(ptr_u *)&g_149164f78;
    }
    *(uint32_u *)&g_149164f74 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149164f78 = 0;
    *(uint32_u *)&g_149164f70 = 0;
    *(uint8_t *)&g_149164fa0 = 0;
    return;
}
