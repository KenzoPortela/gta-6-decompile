#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ee830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245750.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int8_t class_146600770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ee830_32 *v1;
    uint64_t v2;
    struct s_1420ee830_33 *v3;
    struct s_1420ee830_34 *v4;
    uint32_t v5, v10;
    struct s_1420ee830_35 *v6;
    struct s_1420ee830_36 *v7;
    uint8_t v8;
    struct s_1420ee830_37 *v9;

    v1 = (struct s_1420ee830_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    v3 = (struct s_1420ee830_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420ee830_34 *)sub_145245750(((struct s_140327dc0_0 *)(v3->f0x10_64)), v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x18_32;
    if (v5 != 0 && *(uint32_u *)&g_14abbef40 >= v5 + v4->f0x30_32) {
        return 0;
    }
    v6 = (struct s_1420ee830_35 *)sub_1452f7180(v4->f0x1c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1420ee830_36 *)v6->f0x10_64;
    v8 = 1;
    if ((int8_t)v7->f0x351_8 < 0) {
        return v8;
    }
    if (v6->f0x118_16 != 0) {
        v9 = ((struct s_1420ee830_37 *)(*(ptr_u *)v6->f0x110_64));
        if (v9 != NULL && (*(uint32_u *)(v9->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return v8;
        }
    }
    if ((v7->f0x363_8 & 0x10) != 0) {
        return v8;
    }
    v10 = v7->f0x348_32;
    if ((v10 & 0x70000) != 0 || ((v10 & 0x80000) | (v7->f0x354_32 & 0x10000)) != 0) {
        return v8;
    }
    return (v7->f0x35d_8 & 4) >> 2;
}
