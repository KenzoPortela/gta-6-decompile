#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b62420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/system/system_140b62480.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_140b62420(struct s_140b62420_0 *a1)
{
    struct s_140b62420_32 *v1;
    void *v2;

    sub_140b62480(a1);
    a1->f0x161_8 = 1;
    v1 = (struct s_140b62420_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140b62470(v2);
        }
    }
    a1->f0x178_32 = 0;
    return;
}

void sub_140b62470(void *a1)
{
    *(uint128_t *)(a1 + 5248) = 0;
    return;
}
