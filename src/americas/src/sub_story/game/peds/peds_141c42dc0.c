#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c42dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/camera/camera_143c850b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_141c42dc0(struct s_143c850b0_0 *a1, void *a2, struct s_143c850b0_2 *a3, struct s_141c42dc0_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t v1, v4;
    uint32_t v2;
    uint64_t v3, v5;
    void *v6;
    bool v7;
    uint8_t local_68[12];

    if ((uint8_t)sub_144e238f0(a4->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        v1 = sub_1406becf0() != 0;
    }
    v2 = a6;
    v3 = a7;
    v4 = a5;
    v5 = sub_140394fa0(a4);
    v6 = (void *)sub_144d9c140(4, 64);
    if (v6 != NULL) {
        *(v256_u *)(v6 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v6 + 4) = v256(0, 0, 0, 0);
    }
    v7 = (uint8_t)v5 != 0;
    *(ptr_u *)local_68 = v6;
    *(uint32_u *)&local_68[8] = 0x100001;
    *(uint32_u *)v6 = v1 != 0 ? (v7 ? (uint32_t)0xba65dc78 : 0xee38e8e0) : (v7 ? (uint32_t)0x2e74c622 : 0xe4df46d5);
    sub_143c850b0(a1, a2, a3, local_68, v4, v2, v3);
    sub_144d9c130(v6);
    return;
}
