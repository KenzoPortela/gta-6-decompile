#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e53950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void *sub_145e53950(uint8_t a1)
{
    struct s_145e53950_32 *v1;
    struct s_145e53950_33 *v2;
    struct s_145e53950_34 *v3;

    v1 = (struct s_145e53950_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_145e53950_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145e53950_34 *)v2->f0x10c0_64;
            if (v3 != NULL) {
                return (void *)v3->f0x10_64;
            }
        }
    }
    return NULL;
}
