#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f6a40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

int8_t sub_1420f6a40(struct s_1420f6a40_0 *a1)
{
    struct s_1420f6a40_32 *v1;
    struct s_1420f6a40_33 *v2;
    uint8_t local_8[4];
    uint8_t local_4[4];

    if (a1 != NULL) {
        v1 = (struct s_1420f6a40_32 *)sub_145086440(a1->f0x90_32, local_8, 119);
        if (v1 != NULL) {
            v2 = (struct s_1420f6a40_33 *)sub_145086440(v1->f0xc_32, local_4, 120);
            if (v2 != NULL) {
                return v2->f0x8_32 == 0x970a2bd5;
            }
        }
    }
    return 0;
}
