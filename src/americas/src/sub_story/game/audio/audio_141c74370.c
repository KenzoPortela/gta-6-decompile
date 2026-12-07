#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c74370.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

uint64_t sub_141c74370(struct s_141c74370_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint16_t v2, v5, v7;
    void *v3, *v4, *v6, *v9;
    uint64_t v8;

    v1 = a1->f0x48_32;
    v2 = 0xffff;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = v3 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        v5 = 0xffff;
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = 0xffff;
        } else {
            v7 = a1->f0x4c_16;
            if (v7 == 0xfffe) {
                v5 = 0xfffe;
            } else {
                v5 = (uint16_t)sub_1403dc2f0(v6, v7);
                v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            }
        }
    }
    v8 = (uint32_t)(uint16_t)a2 << 4;
    v9 = v3 + v8;
    if (*(uint16_u *)(v9 + 8) == (uint16_t)(a2 >> 16)) {
        v8 = *(uint64_u *)v9;
        if (v8 != 0) {
            if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v2 = 0xfffe;
            } else {
                v8 = sub_1403dc2f0(v8, (uint16_t)(uint32_t)(a2 >> 32));
                v2 = v8;
            }
        }
    }
    if (v5 != v2) {
        a1->f0x5c_8 = a1->f0x5c_8 | 2;
    }
    a1->f0x48_64 = a2;
    return v8;
}
