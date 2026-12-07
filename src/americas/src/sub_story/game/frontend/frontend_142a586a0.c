#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a586a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"

void *sub_142a586a0(void *a1, uint64_t a2)
{
    struct s_142a586a0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[32];
    uint8_t local_28[16];

    v1 = (struct s_142a586a0_32 *)sub_140c1a850(a1, a2);
    if (v1 == NULL) {
        return NULL;
    }
    sub_140019da0(v1->f0x88_32, &local_4c);
    v2 = local_4c;
    v3 = sub_142a58540(a1, v2);
    local_58 = v3;
    if (v3 == 0) {
        return NULL;
    }
    *(uint32_u *)local_28 = v2;
    *(ptr_u *)&local_28[8] = &local_58;
    *(ptr_u *)local_48 = local_28;
    *(ptr_u *)&local_48[8] = (void *)sub_142a58780;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_142a587a0(v1, local_48);
    if (v1->f0x128_64 != 0) {
        sub_140c1ba00(local_58, v1->f0x100_32, 0);
    }
    *(uint32_u *)local_48 = 0xffffffff;
    if ((uint8_t)sub_142a587f0(v1->f0x120_64, local_48) != 0) {
        sub_142a577e0(local_58, *(uint32_u *)local_48);
    }
    return (void *)local_58;
}

void sub_142a58780(struct s_142a58780_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 != a1->f0x0_32) {
        sub_142a576e0(*(uint64_u *)a1->f0x8_64, v1); return;
    }
    return;
}

void sub_142a587a0(struct s_142a587a0_0 *a1, struct s_142a587a0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a1->f0x44_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        v5 = a1->f0x48_64 + v1;
        if (v3 == 0) {
            ((fn_t)v4)(v5);
        } else {
            ((fn_t)v4)(v3, v5);
        }
        v2 = v2 + 1;
        v1 = v1 + 4;
    } while (v2 < a1->f0x44_32);
    return;
}

int8_t sub_142a587f0(void *a1, void *a2)
{
    uint32_t local_1c;

    if (a1 != NULL) {
        VCALL(a1, 23)(a1, &local_1c);
        *(uint32_u *)a2 = local_1c;
    }
    return a1 != NULL;
}
