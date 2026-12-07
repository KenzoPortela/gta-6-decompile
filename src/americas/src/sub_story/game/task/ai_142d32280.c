#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d32280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

struct s_142d32280_16 *class_146375030__vf8(uint64_t a1, struct s_142d32280_1 *a2)
{
    struct s_142d32280_16 *v1;

    v1 = (struct s_142d32280_16 *)sub_140de5ee0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x1660_8 = v1->f0x1660_8 & 0xfd;
    }
    return v1;
}
