#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145588720.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145588720(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v6, v8, v10, v11;
    void *v7, *v9;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = *(uint32_u *)&g_14927fa6c;
    v4 = *(uint32_u *)&g_14927fa68;
    do {
        v5 = *(uint64_u *)(a2 + v2);
        if ((uint32_t)v3 == v4) {
            v6 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v8 = *(uint32_u *)&g_14927fa6c;
            v9 = *(ptr_u *)&g_14927fa70;
            if (v8 != 0) {
                memcpy(v7, v9, (uint64_t)v8 << 3);
            }
            if (v9 == NULL) {
                v3 = v8;
            } else {
                sub_144d9c130(v9);
                v3 = *(uint32_u *)&g_14927fa6c;
            }
            *(ptr_u *)&g_14927fa70 = v7;
            *(uint32_u *)&g_14927fa68 = v6;
            v10 = v6;
        } else {
            v7 = *(ptr_u *)&g_14927fa70;
            v10 = v4;
        }
        v11 = v3 + 1;
        v2 = v2 + 8;
        *(uint32_u *)&g_14927fa6c = v11;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v3 << 3)) = v5;
        v3 = v11;
        v4 = v10;
    } while (v1 != v2);
    return;
}
