#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82130.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

void sub_145a82130(uint32_t a1, uint32_t a2)
{
    sub_145a82140(a1, a2); return;
}

void sub_145a82140(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v6, v7;
    bool v4;
    void *v5;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_14a9246f0;
    v3 = (uint32_t)v1 + 1;
    v4 = v2 == v3;
    if (v4) {
        v5 = NULL;
    } else {
        v6 = v2;
        for (;;) {
            if (v6 == 0) {
                v7 = atomic_cas32((uint64_t)&g_14a9246f0, 0, v3);
                if (-v7 == 0) {
                    v5 = (void *)&g_14a9246f0;
                    break;
                }
            }
            pause();
            v6 = *(uint32_u *)&g_14a9246f0;
        }
    }
    if (*(uint32_u *)&g_14a924824 != a1) {
        *(uint32_u *)&g_14a924824 = a1;
        if (*(uint32_u *)&g_14a924828 != a2) {
            *(uint32_u *)&g_14a924828 = a2;
        }
    } else {
        if (*(uint32_u *)&g_14a924828 == a2) goto L_145a82197;
        *(uint32_u *)&g_14a924828 = a2;
    }
    if (*(uint8_t *)&g_14a924820 == 1) {
        *(uint8_t *)&g_14a924821 = 1;
    }
L_145a82197:
    if (!v4) {
        *(uint32_u *)v5 = 0;
    }
    return;
}
