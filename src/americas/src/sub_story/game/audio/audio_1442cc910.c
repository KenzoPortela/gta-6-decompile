#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442cc910.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1442cca50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465d7480__vf1(uint64_t a1, void *a2, struct s_1442cc910_2 *a3)
{
    struct s_1442cc910_32 *v1;
    struct s_1442cc910_33 *v2;
    uint32_t v3;
    struct s_1442cc910_34 *v4;
    struct s_1442cc910_35 *v5;
    uint8_t local_61[1];
    uint8_t local_60[32];

    *(uint32_u *)a2 = 0;
    v1 = (struct s_1442cc910_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        return a2;
    }
    v2 = (struct s_1442cc910_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return a2;
    }
    v3 = v2->f0x48_32;
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_1442cca50;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint32_u *)a2 = v3;
    v4 = (struct s_1442cc910_34 *)VCALL(v2, 22)(v2, local_60);
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x16cae414)   != 0) {
            *(uint32_u *)a2 = v4->f0x8_32;
            return a2;
        }
    }
    v5 = (struct s_1442cc910_35 *)v2->f0x18_64;
    if (v5 == NULL) {
        return a2;
    }
    do {
        *(ptr_u *)local_60 = local_61;
        *(ptr_u *)&local_60[8] = (void *)sub_1442cca50;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v4 = (struct s_1442cc910_34 *)VCALL(v5, 22)(v5, local_60);
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x16cae414)   != 0) {
                *(uint32_u *)a2 = v4->f0x8_32;
                return a2;
            }
        }
        v5 = (struct s_1442cc910_35 *)v5->f0x18_64;
    } while (v5 != NULL);
    return a2;
}
