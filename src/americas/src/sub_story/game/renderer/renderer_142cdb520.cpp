#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb490.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

int32_t class_14635d660::vf20(struct s_14055b390_1 *a2)
{
    struct s_142cdb520_32 *v1;
    uint32_t v2;
    struct s_143457cf0_0 *v3;
    uint64_t v4;
    uint8_t v5;
    uint8_t local_20[16];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156);
    v3 = (struct s_143457cf0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 361);
    if (v3 == NULL) {
        v4 = ((uint64_t)(sub_1451cada0(v2)));
        if (v4 != 0) {
            v5 = this->f0x21_8;
            *(uint32_u *)local_20 = 0x1000000;
            *(uint8_t *)&local_20[4] = 0;
            *(uint8_t *)&local_20[5] = v5 ^ 1;
            *(uint64_u *)&local_20[8] = 0x100000002;
            sub_140407090(((struct s_140407090_0 *)(v4 + 5136)), 1, 0, ((struct s_140407090_3 *)(local_20)));
        }
    } else {
        sub_143457cf0(v3, this->f0x21_8);
    }
    return 0;
}
