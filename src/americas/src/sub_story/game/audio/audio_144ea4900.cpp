#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea4900.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140062da0.h"

void class_1466755b0::sub_144ea4900(struct s_1400189b0_35 *a2)
{
    struct s_144ea4900_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144ea4900_1 *)this->f0x6e8_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_144ea4900_1 *)this->f0x6e8_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x6e8_64 = (uint64_t)a2;
    return;
}
