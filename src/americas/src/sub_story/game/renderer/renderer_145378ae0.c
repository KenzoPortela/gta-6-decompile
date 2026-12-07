#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c6630.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_144fe9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/audio/audio_145378c70.h"
#include "americas/src/sub_story/game/audio/audio_145378d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

void *sub_145378ae0(struct s_145378ae0_0 *a1, struct s_145378ae0_1 *a2, void *a3, uint64_t a4)
{
    struct s_145378ae0_32 *v1;
    uint32_t v2;
    uint8_t local_70[64];
    uint8_t local_30[16];
    uint8_t local_20[16];

    *(ptr_u *)local_20 = a2;
    *(ptr_u *)&local_20[8] = a1;
    *(ptr_u *)local_70 = local_20;
    *(ptr_u *)local_30 = a2;
    *(ptr_u *)&local_30[8] = a1;
    *(ptr_u *)&local_70[8] = (void *)sub_144fe9df0;
    *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    *(ptr_u *)&local_70[32] = local_30;
    *(ptr_u *)&local_70[40] = (void *)sub_1400364b0;
    *(ptr_u *)&local_70[48] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[56] = (void *)sub_140004380;
    if (a3 == NULL) {
        ((fn_t)a4)(local_70, sub_1408d04c0);
    } else if (a4 == (uint64_t)sub_145eb6ff0) {
        v1 = *(ptr_u *)a3;
        sub_145378d50(local_70, v1->f0x150_64, v1->f0x180_32);
    } else {
        ((fn_t)a4)(a3, local_70);
    }
    a2->f0x121a4_8 = 1;
    v2 = atomic_xchg64((uint64_t)&a1->f0x20_64, 1);
    if (v2 == 2) {
        a1->f0x20_64 = 0;
    }
    sub_145378bf0(a2, a1);
    a1->f0x28_64 = 0;
    *(ptr_u *)a2->f0x12770_64 = a1;
    a2->f0x12770_64 = (uint64_t)&a1->f0x28_64;
    return (void *)a1 + 40;
}

void sub_145378bf0(struct s_145378bf0_0 *a1, struct s_145378bf0_1 *a2)
{
    sub_1406c6630((void *)a1 + 0x12780, a2);
    if (a2->f0x49_8 != 2) {
        return;
    }
    sub_145378c40(*(uint64_u *)&g_1475e7088, *(uint32_u *)(a1->f0x12198_64 + 4), a2); return;
}

void sub_145378c40(void *a1, uint32_t a2, struct s_145378c40_2 *a3)
{
    uint64_t v1;

    v1 = sub_145378c70(a1, a2) + 16;
    a3->f0x38_64 = *(uint64_u *)v1;
    *(ptr_u *)v1 = a3;
    a3->f0x30_8 = 0;
    return;
}
