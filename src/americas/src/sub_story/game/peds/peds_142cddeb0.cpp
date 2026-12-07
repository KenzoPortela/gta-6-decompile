#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cddeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_142cdde50.h"
#include "americas/src/sub_story/game/peds/peds_142cddfa0.h"
#include "americas/src/sub_story/game/peds/peds_142cde070.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

uint64_t class_14635d1a0::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v4, *v6;
    uint32_t v2, v3, v5, v7, v8, v9;
    uint8_t v10;
    uint16_t v11;
    uint8_t local_48[7];
    uint8_t local_40[32];

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(ptr_u *)(((char *)(v1)) + 40);
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v5 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = *(ptr_u *)v1;
        if (v6 != NULL) {
            v7 = *(uint32_u *)(((char *)(v1)) + 8);
            v8 = v3 * v7;
            v1 = (void *)sub_14501cbf0(*(uint32_u *)(((char *)(v6)) + v8 + 156));
            if ((uint8_t)(uint64_t)v1 != 0) {
                v9 = (v8 / v7) & 0x1ffff;
                v10 = this->f0xa_8;
                v11 = this->f0x8_16;
                *(uint32_u *)local_48 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                *(ptr_u *)local_40 = local_48;
                *(uint16_u *)&local_48[4] = v11;
                *(uint8_t *)&local_48[6] = v10;
                *(ptr_u *)&local_40[8] = (void *)sub_142cddfa0;
                *(ptr_u *)&local_40[16] = (void *)sub_142cde070;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                v1 = (void *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    return (uint64_t)v1;
}
