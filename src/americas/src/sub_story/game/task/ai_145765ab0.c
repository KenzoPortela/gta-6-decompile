#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145765ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

struct s_145765ab0_16 *sub_145765ab0(struct s_145765ab0_0 *a1, uint64_t a2)
{
    struct s_145765ab0_16 *v1;
    uint32_t v2, v3;

    sub_1414fd560(a1, (a2 & 0xffffffffffffff00) | 1, 1);
    sub_141934ad0(a1->f0x9c_32, 0xffffffff, 0xffffffff, -1.0f);
    v1 = (struct s_145765ab0_16 *)sub_144e371c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1->f0x58_32 == 0) {
        v1->f0x58_32 = v2;
    }
    v3 = v2 + 100;
    if (v1->f0x5c_32 - 1 >= v3) {
        v1->f0x5c_32 = v3;
    }
    return v1;
}
