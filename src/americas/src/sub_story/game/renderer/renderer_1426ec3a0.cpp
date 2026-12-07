#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ec3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/network/network_141a989b0.h"
#include "americas/src/sub_story/game/audio/audio_141fa09c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t class_146217320::vf95(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v5;
    struct s_1426ec3a0_32 *v3;
    struct s_1426ec3a0_33 *v4;
    uint64_t v6, v7;
    void *v8;

    v1 = this->f0xa4_32;
    if (v1 != 4) {
        v2 = v1;
    } else {
        v3 = (struct s_1426ec3a0_32 *)sub_140de5ee0(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = 4;
        } else {
            v3->f0x1714_32 = this->f0x90_32;
            v2 = this->f0xa4_32;
        }
    }
    v4 = (struct s_1426ec3a0_33 *)sub_144da10f0(a2->f0x9c_32);
    v5 = this->f0xa0_32;
    if ((int32_t)(v5 | v2) < 0) {
        v6 = v5;
    } else {
        v6 = sub_141121d40(((void *)(*(uint64_u *)(((char *)((void *)v4)) + ((uint64_t)v5 << 3) + 1616))), v2);
    }
    if (this->f0xac_8 != 1) {
        return v6;
    }
    v7 = ((uint64_t)(sub_14044cb70(v4)));
    v8 = (void *)v4->f0x650_64;
    VCALL(v8, 8)(v8, v7, 5);
    return VCALL(&v4->f0x640_64, 5)(((char *)((void *)v4)) + 1600);
}
