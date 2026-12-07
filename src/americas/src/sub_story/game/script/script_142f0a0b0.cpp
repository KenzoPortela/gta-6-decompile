#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f0a0b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_142f0a020.h"

int8_t class_1463a1640::vf4(struct s_140151410_33 *a2)
{
    void *v1;
    struct s_142f0a0b0_32 *v2;
    struct s_142f0a0b0_33 *v3;

    v1 = (void *)a2->f0xd8_64;
    if (v1 != NULL) {
        v2 = ((struct s_142f0a0b0_32 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v3 = (struct s_142f0a0b0_33 *)v2->f0x128_64;
            if (v3 != NULL) {
                return v3->f0x14_8 == this->f0x10_8;
            }
        }
    }
    return 0;
}
