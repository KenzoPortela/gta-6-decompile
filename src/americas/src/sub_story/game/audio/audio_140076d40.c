#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140076d40.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"

int32_t class_14652c620__vf17(struct class_14652c620 *self)
{
    uint32_t v1;
    struct s_144ee5f50_0 *v2;
    uint32_t local_1c;

    if ((uint8_t)sub_144d9d7a0(self->f0xb0_16, self->f0xb2_16) != 0) {
        v1 = self->f0xb0_32;
        v2 = (struct s_144ee5f50_0 *)sub_144f57870(v1);
        if (v2 != NULL) {
            sub_144d9d8a0((uint16_t)(v1 >> 16), &local_1c);
            return sub_144ee5f50(v2, local_1c);
        }
    }
    return sub_144ee5a70((void *)self + 16);
}
