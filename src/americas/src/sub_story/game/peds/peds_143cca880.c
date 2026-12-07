#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cca880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14282f350.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143cca9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440f2a40.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_143cca880(struct s_143cca880_0 *a1)
{
    void *v1, *v2;
    struct s_143cca880_32 *v3;
    uint64_t v4, v6, v10;
    uint32_t v5, v8, v9;
    struct s_143cca880_33 *v7;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (void *)a1->f0x1080_64;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14282f350(v1 + 256);
    sub_1440f2a40(v1 + 264);
    sub_14076cdc0(a1->f0x1068_64);
    if ((uint8_t)sub_14076ce20(a1->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1333_8, 0) != 0) {
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_143cca9c0;
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[8] = v2;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
    v3 = (struct s_143cca880_32 *)sub_145069eb0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        v4 = 0;
        sub_1431fdf90((void *)a1 + 4416, v2, v4);
        return;
    }
    if ((uint8_t)sub_145311e80((void *)v3 + 16) == 0) {
        v4 = 0;
        sub_1431fdf90((void *)a1 + 4416, v2, v4);
        return;
    }
    v5 = v3->f0x38_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v4 = 0;
        sub_1431fdf90((void *)a1 + 4416, v2, v4);
        return;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        v4 = 0;
        sub_1431fdf90((void *)a1 + 4416, v2, v4);
        return;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        v4 = 0;
        sub_1431fdf90((void *)a1 + 4416, v2, v4);
        return;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        v4 = 0;
        sub_1431fdf90((void *)a1 + 4416, v2, v4);
        return;
    }
    v10 = v7->f0x0_64;
    if (v10 == 0) {
        v4 = 0;
        sub_1431fdf90((void *)a1 + 4416, v2, v4);
        return;
    }
    v4 = v10 + (uint32_t)v6 * v7->f0x8_32;
    sub_1431fdf90((void *)a1 + 4416, v2, v4);
    return;
}
