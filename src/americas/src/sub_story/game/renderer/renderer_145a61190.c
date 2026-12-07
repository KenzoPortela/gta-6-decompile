#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a61190.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/network/network_141d28560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a61190(void)
{
    sub_145a611a0(); return;
}

void sub_145a611a0(void)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    *(uint64_u *)&g_14a9e88e8 = 0;
    v1 = *(uint16_u *)&g_14a9e88e0;
    v2 = *(ptr_u *)&g_14a9e88d8;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = *(uint16_u *)&g_14a9e88e0;
                v2 = *(ptr_u *)&g_14a9e88d8;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14a9e88d8 = 0;
    *(uint32_u *)&g_14a9e88e0 = 0;
    sub_145a61230(); return;
}

void sub_145a61230(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_145a61230_32 *v7, *v8;

    v1 = *(uint32_u *)&g_14a9e88f8;
    v2 = *(uint32_u *)&g_14a9e8900;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)&g_14a9e8900 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)&g_14a9e88f0;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (v7 != NULL) {
            do {
                v8 = (struct s_145a61230_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_14a9e88f0;
        }
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
        if (((v3 < v1) & (v4 != 0)) == 0) break;
    }
    *(uint32_u *)&g_14a9e8900 = 0;
    return;
}
