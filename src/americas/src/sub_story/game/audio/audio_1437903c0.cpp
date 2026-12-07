#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437903c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/audio/audio_143790300.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef0570.h"

int8_t class_14650e070::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v4;
    struct s_140a22d30_0 *v2;
    struct s_1437903c0_32 *v3;
    struct s_145ef0570_2 *v5;
    uint32_t v6;
    uint64_t v7;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_1437903c0_32 *)sub_140a22d30(v2, v1);
    if (v3 == NULL) {
        v4 = 2;
    } else {
        v5 = (struct s_145ef0570_2 *)sub_144ef65c0(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0x9c_32, 0, 0, 1);
        if (v5 == NULL) {
            v4 = 1;
        } else {
            v6 = this->f0x10_32;
            v7 = sub_145ef0570(v3, ((struct s_1400016d0_33 *)(sub_1411a1870(v2, v1))), v5, v6);
            v4 = 2 - (uint8_t)v7;
        }
    }
    return v4;
}
