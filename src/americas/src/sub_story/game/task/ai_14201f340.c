#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201f340.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

struct s_14201f340_16 *sub_14201f340(struct s_14201f340_0 *a1)
{
    struct s_14201f340_16 *v1;

    v1 = (struct s_14201f340_16 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 160) + 156));
    if ((v1->f0x214_8 & 0x20) == 0) {
        a1->f0x64_8 = a1->f0x64_8 & 0xfe;
    }
    return v1;
}
