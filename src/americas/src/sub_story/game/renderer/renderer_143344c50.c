#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143344c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"

void sub_143344c50(struct s_143344c50_0 *a1, uint64_t a2)
{
    struct s_143344c50_32 *v1;
    uint32_t v2, v4, v5, v8;
    struct s_143344c50_33 *v3;
    void *v6;
    struct s_143344c50_34 *v7;

    v1 = (struct s_143344c50_32 *)sub_143342320(a1);
    if (v1 != NULL) {
        v1->f0x24_8 = (v1->f0x24_8 & 0xfd) | (uint8_t)((uint32_t)a2 << 1);
    }
    v2 = a1->f0xe4_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_143344c50_34 *)sub_140adfb80(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        if ((uint8_t)a2 != 0) {
            v8 = 2;
        } else {
            if (v7->f0x174_32 != 2) {
                return;
            }
            v8 = 0;
        }
        v7->f0x174_32 = v8;
    }
    return;
}
