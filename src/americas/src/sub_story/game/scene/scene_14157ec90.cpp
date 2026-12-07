#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157ec90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

int8_t class_146415300::sub_14157ec90(uint32_t a2, void *a3, int32_t a4)
{
    struct s_14157ec90_32 *v1;
    uint128_t local_28;

    if (a4 > 65) {
        return 0;
    }
    if ((a2 & 0x21) != 1) {
        return 0;
    }
    v1 = (struct s_14157ec90_32 *)sub_1401d6090(((struct class_146413570 *)(this)));
    if ((v1->f0x3d8_8 & 1) != 0 && (this->f0x2b3_8 & 0x40) == 0) {
        local_28 = *(uint128_t *)(((char *)(a3)) + ((int64_t)a4 << 4) - 16);
        v1 = (struct s_14157ec90_32 *)this->vt->vf151(this, &local_28);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}
