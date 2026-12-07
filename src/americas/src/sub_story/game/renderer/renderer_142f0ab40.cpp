#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0ab40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0aaf0.h"

int8_t class_1463ac440::vf4(struct s_140151410_33 *a2)
{
    void *v1;
    struct s_142f0ab40_32 *v2;
    uint32_t v3;

    v1 = (void *)a2->f0xd8_64;
    if (v1 != NULL) {
        v2 = ((struct s_1400ce2c0_32 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v3 = v2->f0x170_32;
            return v3 == this->f0x10_32;
        }
    }
    return 0;
}
