#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144953760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#include "americas/src/sub_story/game/task/ai_140bc6cb0.h"
#include "americas/src/sub_story/game/system/system_140bd19d0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

uint64_t class_146696ce0::vf1(void *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    struct s_14435dc70_0 *v2;
    uint64_t v3;
    uint8_t local_11[1];

    v1 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14a952378 + 192);
    if (v1 != 255) {
        v2 = ((struct s_140bd1aa0_0 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v1 << 3) + 16)));
        if (v2 != NULL) {
            sub_14435dc70(v2, a4);
        }
    }
    v3 = sub_140bc6e10(((void *)(this->f0x28_64)), a2);
    if (v3 == 0) {
        v3 = this->vt->vf29(this, a2, 0, local_11);
        if ((uint32_t)v3 == -1) {
            return v3;
        }
        v3 = ((uint64_t)(sub_14536b330(((void *)(this->f0x28_64)), (uint32_t)v3)));
        if (v3 == 0) {
            return v3;
        }
    }
    v3 = VCALL(v3, 4)(v3, a2);
    return v3;
}
