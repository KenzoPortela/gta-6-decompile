#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f440.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"

uint64_t class_1465fdb90::vf4(struct s_1400704c0_1 *a2)
{
    struct class_146600350 *v1;
    uint64_t v2;
    uint8_t local_120[128];

    this->sub_144f3f4c0();
    v1 = (struct class_146600350 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a2->f0x78_64 == 0 || a2->f0xf0_64 != 0), 1)) {
            return sub_144e6e530(v1, a2);
        }
        memcpy(local_120, a2, 264);
        *(uint64_u *)&local_120[120] = 0;
        v2 = sub_144e6e530(v1, ((struct s_1400704c0_1 *)(local_120)));
    }
    return v2;
}

void class_1465fdb90::sub_144f3f4c0()
{
    if (__builtin_expect(!!((uint8_t)this->sub_144f3f500() != 0), 0)) {
        this->f0x10_64 = ((uint64_t)(sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), this->f0x18_32, this->f0x1c_32)));
        this->f0x20_32 = 1;
    }
    return;
}

int8_t class_1465fdb90::sub_144f3f500()
{
    return this->f0x20_32 == 0;
}
