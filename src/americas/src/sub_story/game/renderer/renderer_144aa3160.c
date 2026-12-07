#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144aa3160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/audio/audio_141f89460.h"
#include "americas/src/sub_story/game/camera/camera_144aa2f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_144aa3160(struct s_144aa3160_0 *a1, struct s_1410ff7b0_0 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    struct s_144aa3160_32 *v1;
    struct s_144aa3160_33 *v2;
    struct s_141f89460_1 *v3;
    uint8_t local_40[16];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144aa3160_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1450e1440(local_40, 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, local_40);
        if (*(uint64_u *)local_40 == 0 || *(uint64_u *)&local_40[8] == 0) {
            return;
        }
    }
    v2 = (struct s_144aa3160_33 *)v1->f0x10_64;
    v3 = (struct s_141f89460_1 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_40);
    if (v3 != NULL) {
        if ((uint8_t)sub_144fa9440(v3, v1) != 0) {
            if ((uint8_t)sub_140cb7410(v1, (void *)v3 + 32) == 0) {
                sub_144aa2f10(a1, v3, a3, a4, a5, a6, a7);
            }
        }
    }
    return;
}
