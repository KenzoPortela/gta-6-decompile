#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1403e36d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_141363e10.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_1403e36d0(uint32_t a1)
{
    struct s_1403e36d0_32 *v1;
    struct s_1403e36d0_33 *v2, *v4;
    struct s_1403e36d0_34 *v3;

    v1 = (struct s_1403e36d0_32 *)sub_1450ed6c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403e36d0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = (struct s_1403e36d0_34 *)sub_1450ed6c0(v2->f0x9c_32);
        if (v3 == NULL) break;
        v4 = (struct s_1403e36d0_33 *)v3->f0x20_64;
        if (v2->f0x30_8 != 3 || (v2->f0xe8_32 & 0x3c0000) != 0x40000 || (v2->f0xb4_32 & 0x3e) != 8) {
            if ((v3->f0x151_8 & 4) != 0) {
                sub_141363e10(v2);
            }
        } else {
            sub_142653ce0(v2);
        }
        v2 = v4;
    } while (v2 != NULL);
    return;
}
