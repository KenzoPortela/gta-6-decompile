#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de6d30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"

void *class_14637cc70::vf24(void *a2)
{
    struct class_14637cc70 *self = this;
    uint32_t v1, v2;
    uint8_t v3;
    struct s_142de6d30_32 *v4;

    v1 = self->f0xc0_32;
    if (v1 == 0xacf8ee6b || v1 == 0x137465f3) {
        v2 = 0xac961aa;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = *(uint32_u *)VCALL(&self->f0xf0_64, 1)(((char *)((void *)self)) + 240, ((char *)((void *)self)) + 240);
    if ((v3 & 1) != 0) {
        v2 = 0xa2929ad0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if ((v3 & 4) != 0) {
        v2 = 0x4708f856;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if ((v3 & 2) != 0) {
        v2 = 0xd471d1e9;
    } else {
        v4 = (struct s_142de6d30_32 *)self->f0x18_64;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v2 = v4->f0x20_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
