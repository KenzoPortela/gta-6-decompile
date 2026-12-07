#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c6390.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

void *class_14649b9f0__vf150(uint64_t a1, void *a2, void *a3)
{
    struct s_1436c6390_33 *v1;
    void *v2;

    v1 = (struct s_1436c6390_33 *)sub_144efb210(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_140083270(v1->f0x18c_32) != 0) {
            v2 = (void *)"5F#g";
            *(uint32_u *)a2 = *(uint32_u *)v2;
            return a2;
        }
    }
    v2 = (void *)&g_14649bf10;
    *(uint32_u *)a2 = *(uint32_u *)v2;
    return a2;
}
