#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a33f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

struct s_1436a33f0_16 *class_1464daa90__vf63(uint64_t a1, struct s_1436a33f0_1 *a2)
{
    struct s_1436a33f0_16 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_1436a33f0_16 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    if (v1->f0x3b9_8 == 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        v1->f0x3b4_32 = v2;
        v3 = 1;
    } else {
        v3 = 0;
    }
    v1->f0x3b9_8 = v3;
    v1->f0x3b8_8 = 0;
    return v1;
}
