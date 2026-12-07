#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142104e50.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_146649f30__vf4(void)
{
    struct s_142104e50_32 *v1;
    struct s_142104e50_33 *v2;
    uint64_t v3;

    v1 = (struct s_142104e50_32 *)sub_145073c10();
    if (v1 != NULL) {
        v2 = (struct s_142104e50_33 *)v1->f0x238_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 1)(v2, 0x1f13c983);
            if ((uint8_t)v3 != 0) {
                return (v2->f0x689c_8 & 0x10) >> 4;
            }
        }
    }
    return 0;
}
