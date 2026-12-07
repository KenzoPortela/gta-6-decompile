#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd89b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_142cd8940.h"
#include "americas/src/sub_story/game/task/ai_142cd8ab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

uint64_t class_14635e740::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v8;
    uint64_t v6, v7;
    uint8_t local_40[12];
    uint8_t local_30[32];

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v6 = sub_14501bf10(((struct s_1402ee3f0_37 *)(v1)));
    if ((uint8_t)v6 == 0) {
        v1 = (void *)v6;
    } else {
        v7 = *(uint64_u *)(((char *)(v1)) + 2200);
        if (((v7 == 0) | ((*(uint8_t *)(((char *)(v1)) + 16) & 0x20) == 0)) != 0) {
            v1 = (void *)v7;
        } else {
            v8 = this->f0x8_32;
            if (v8 - 89 < 0xfffffffa) {
                v1 = (void *)v7;
            } else {
                *(uint64_u *)local_40 = v7;
                *(uint32_u *)&local_40[8] = v8;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_142cd8ab0;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                v1 = (void *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return (uint64_t)v1;
}
