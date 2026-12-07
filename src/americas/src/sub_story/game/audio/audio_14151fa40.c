#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14151fa40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1411ad110.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05050.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void *sub_14151fa40(struct s_14151fa40_0 *a1, int32_t a2)
{
    struct s_14151fa40_32 *v1;
    void *v2, *v6;
    uint32_t v3, v7;
    struct s_14151fa40_33 *v4;
    int16_t v5;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[32];

    local_5c = a2;
    v1 = (struct s_14151fa40_32 *)sub_1450fb340(a1->f0x270_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x38_64;
        local_68 = (uint64_t)v2;
        if (v1->f0x30_8 == 3) {
            v3 = v1->f0x9c_32;
            v4 = (struct s_14151fa40_33 *)sub_144e525d0(v3);
            if (v4 != NULL) {
                v5 = v4->f0x8e_16;
                if (v5 != -1) {
                    v6 = *(ptr_u *)(v4->f0x20_64 + ((uint64_t)(uint32_t)v5 << 3));
                    if (v6 != NULL) {
                        v2 = *(ptr_u *)v6;
                        local_68 = (uint64_t)v2;
                    }
                }
            }
            if (v2 == NULL) {
                v7 = v3;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2)   != 0) goto L_b2;
                v7 = v1->f0x9c_32;
            }
            v2 = *(ptr_u *)(sub_144e25990(v7) + 24);
            local_68 = (uint64_t)v2;
        }
    L_b2:
        if (a2 >= 0 && v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2)   != 0) {
                *(ptr_u *)local_58 = &local_5c;
                *(ptr_u *)local_48 = local_58;
                *(ptr_u *)&local_48[8] = (void *)sub_143a05050;
                *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_58[8] = &local_68;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1411ad3f0(a1->f0x270_32, &local_68, local_48);
                v2 = (void *)local_68;
            }
        }
    }
    return v2;
}
