#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14019bf70.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"

void sub_14019bf70(struct s_14019bf70_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_1463d1380 *v2;
    uint64_t v3;
    bool v4;

    if (a5 == 0) {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 36))(a2, a3);
    } else {
        v1 = a4 == 0xf5710fd5;
    }
    v2 = *(ptr_u *)&g_14ab7ef10;
    v3 = v2->vt->vf13__purecall(v2);
    v4 = v1 != 0;
    a1->f0x0_32 = v4 ? (uint32_t)0xee38e8e0 : 0x27eb33d7;
    a1->f0x4_32 = v4 ? (uint32_t)0xc3859dd9 : 0x317a7aae;
    a1->f0x8_32 = v3;
    return;
}
