#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e54f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"

int32_t sub_1450e54f0(struct s_1450e54f0_0 *a1)
{
    struct s_1450e5520_0 *v1;

    v1 = (struct s_1450e5520_0 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450e5520(v1);
}

int32_t sub_1450e5520(struct s_1450e5520_0 *a1)
{
    uint32_t v1;

    if (a1->f0xf72_8 != 0 || a1->f0xf73_8 != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_1450e5570((void *)a1 + 64) != 0) {
        v1 = 0;
    } else if (a1->f0x108_32 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0xf64_32 == 0;
    }
    return v1;
}
