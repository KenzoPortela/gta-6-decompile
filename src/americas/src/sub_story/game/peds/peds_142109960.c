#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142109960.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_142109960(struct class_14665a4f0 *a1)
{
    uint64_t v1;
    struct s_14178ee90_0 *v2;

    v1 = a1->f0x9f8_64;
    if ((v1 >> 17) & 1) {
        v2 = (struct s_14178ee90_0 *)sub_1454dcdb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            sub_14178ee90(v2, 0x57779727, 0);
            v1 = a1->f0x9f8_64;
        }
        a1->f0x9f8_64 = v1 & 0xfffffffffffdffff;
    }
    return;
}
