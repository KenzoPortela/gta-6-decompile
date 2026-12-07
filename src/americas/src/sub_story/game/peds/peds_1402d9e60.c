#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402d9e60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_1402d69f0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_143632b30.h"
#include "americas/src/sub_story/game/peds/peds_1450e02a0.h"

void sub_1402d9e60(struct s_1402d9e60_0 *a1, struct s_1402d73c0_2 *a2)
{
    struct s_1402d9e60_32 *v1;
    void *v2, *v5, *v7, *v8;
    struct s_1402d9e60_34 *v3;
    uint32_t v4;
    uint64_t v6, v9;
    uint8_t local_41[1];
    uint8_t local_40[32];

    v1 = (struct s_1402d9e60_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e02a0(v1) == 0) {
        return;
    }
    *(ptr_u *)local_40 = local_41;
    *(ptr_u *)&local_40[8] = (void *)sub_143632b30;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_40, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xf04d40d9)   == 0) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v3 = *(ptr_u *)(a1->f0x28_64 + 16);
    *(uint64_u *)&local_40[8] = 0;
    v4 = v3->f0x2c_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x30_64;
    v6 = (uint64_t)v4 << 5;
    do {
        v7 = v5 + 16;
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) goto continue_b10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 9))(v8, a2)   == 0) goto continue_b10;
        v9 = *(uint64_u *)v7;
        *(uint64_u *)local_40 = v9;
        if (v9 == 0) {
            return;
        }
        if ((uint8_t)sub_1402d6f60(a1, local_40, a2, 0) == 0) {
            return;
        }
        sub_1402d69f0(a1->f0x10_64);
        return;
    continue_b10:
        v5 = v5 + 32;
        v6 = v6 - 32;
    } while (v6 != 0);
    return;
}
