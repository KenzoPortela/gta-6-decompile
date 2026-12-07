#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fcac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/task/ai_1443fca30.h"

int8_t class_146617670::vf4(struct s_140096f50_160 *a2)
{
    void *v1;
    struct s_1443fcac0_32 *v2;
    int32_t v3, v4;

    v1 = (void *)a2->f0xa8_64;
    if (v1 != NULL) {
        v2 = ((struct s_14026c2d0_33 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v3 = v2->f0xe8_32;
            if ((int32_t)this->f0x10_32 <= v3) {
                v4 = this->f0x14_32;
                return (v4 >= v3) | (v4 < 0);
            }
        }
    }
    return 0;
}
