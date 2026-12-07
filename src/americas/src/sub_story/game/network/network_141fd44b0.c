#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fd44b0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140b02760.h"
#include "americas/src/sub_story/game/network/network_141dfd880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fd44b0(struct s_141fd44b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10;
    void *v7;
    struct s_140b02760_0 *v9;
    uint64_t local_48;

    v1 = a1->f0x0_64;
    v2 = (uint64_t)a2 * 648;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 648;
        local_48 = v5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                memcpy(v7, v1 + v6, 648);
            }
            v6 = v6 + 648;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v8 = v4 * 648;
        v9 = (struct s_140b02760_0 *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                sub_140b02760(v9);
            }
            v9 = (void *)v9 + 648;
            v10 = v10 - 648;
        } while (v10 != 0);
    }
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
