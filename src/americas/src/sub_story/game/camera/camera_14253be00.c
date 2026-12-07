#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253be00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141091720.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_14253be00(struct s_14253be00_0 *a1)
{
    struct s_14253be00_33 *v1;
    struct s_14253be00_34 *v2;
    int32_t v3;
    uint64_t v4;
    void *v5;
    uint8_t local_78[32];
    uint8_t local_58[60];

    v1 = (struct s_14253be00_33 *)sub_1451cada0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14253be00_34 *)sub_140b26a70(v1->f0x1420_64, a1->f0xc_32);
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 17)(v2, a1->f0x10_8);
    *(uint32_u *)&local_58[56] = 0;
    sub_141091720(v2->f0x10_64, a1->f0xc_32, a1->f0x8_32, local_58);
    v3 = *(uint32_u *)&local_58[56];
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(local_78 + (v4 << 3) + 32);
        if (v5 != NULL) {
            VCALL(v5, 17)(v5, a1->f0x10_8);
        }
        v4 = v4 + 1;
    } while (v4 < (uint64_t)v3);
    return;
}
