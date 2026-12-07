#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1404a5780.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"

void sub_1404a5780(struct s_1404a5790_0 *a1)
{
    sub_1404a5790(a1); return;
}

void sub_1404a5790(struct s_1404a5790_0 *a1)
{
    void *v1;

    if (a1->f0x114_8 != 0) {
        v1 = (void *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1404a57c0(v1);
            a1->f0x0_64 = 0;
        }
    }
    return;
}
