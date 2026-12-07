#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"

uint64_t sub_145069eb0(uint32_t a1)
{
    struct s_145069eb0_32 *v1;
    struct s_145069eb0_33 *v2;
    struct s_145069eb0_34 *v3;

    v1 = (struct s_145069eb0_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_145069eb0_33 *)v1->f0x10c0_64;
        if (v2 != NULL) {
            v3 = (struct s_145069eb0_34 *)v2->f0x10_64;
            if (v3 != NULL) {
                return sub_145069ef0(v3->f0x18_64);
            }
        }
    }
    return 0;
}
