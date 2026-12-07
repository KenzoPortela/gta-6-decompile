#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437feb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/peds/peds_1437ff080.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_1437feb20(struct s_1437feb20_0 *a1, struct s_1437feb20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    struct s_1437feb20_32 *v1;
    struct s_1437feb20_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_e0[32];
    uint8_t local_b1[153];

    if (a2 != NULL) {
        v1 = (struct s_1437feb20_32 *)sub_1451e6790(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1437feb20_33 *)v1->f0x18_64;
            if (((v2 == NULL) | a6) == 0) {
                v3 = v2->f0x654_32;
                if (*(uint32_u *)&g_148fe6410 + v3 >= a4) {
                    a1->f0x650_32 = v2->f0x650_32;
                    a1->f0x654_32 = v3;
                    return;
                }
            }
        }
    }
    if (a5 == 0) {
        return;
    }
    v4 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(uint32_u *)v4 = a3;
        *(uint32_u *)((void *)v4 + 4) = a4;
    }
    *(ptr_u *)&local_b1[129] = (void *)sub_1437ff080;
    *(ptr_u *)&local_b1[137] = (void *)sub_1401167b0;
    *(uint64_u *)local_e0 = v4;
    *(ptr_u *)&local_e0[8] = (void *)sub_1437ff080;
    *(ptr_u *)&local_e0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b1[145] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_e0);
    v5 = *(uint64_u *)&local_b1[145];
    if (v5 == 0) {
        return;
    }
    ((fn_t)v5)(v4);
    return;
}
