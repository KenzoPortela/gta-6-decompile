#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193cc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"
#include "americas/src/sub_story/game/system/system_140c9ff30.h"

uint64_t class_1465be500::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_14193cc40(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

int32_t sub_14193cc40(struct class_1465be500 *a1)
{
    struct s_14193cc40_32 *v1;
    uint32_t v2;

    v1 = (struct s_14193cc40_32 *)a1->f0x58_64;
    sub_140bbc950(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 40, ((void *)(a1->f0x48_64 + 16)));
    a1->f0x30_32 = 0;
    v2 = *(uint32_u *)&g_14a95835c;
    a1->f0x60_32 = v2;
    return v2;
}
