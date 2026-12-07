#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14469c170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

uint64_t sub_14469c170(struct s_14469c170_0 *a1, uint32_t a2)
{
    struct s_14469c170_32 *v1;
    struct s_14529f360_0 *v2;
    uint32_t v3;

    v1 = (struct s_14469c170_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) != 0) {
            sub_1419f18e0(v2, (void *)a1 + 2368);
            if (a1->f0x980_32 != -1) {
                a1->f0x980_32 = 0xffffffff;
            }
        }
    }
    a1->f0x924_32 = a2;
    v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x920_32 = v3;
    return v3;
}
