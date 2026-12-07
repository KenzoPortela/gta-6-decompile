#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t sub_14060bd40(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_14060bd40_32 *v1;

    v1 = (struct s_14060bd40_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14060bd70(v1->f0x18_64);
}

int8_t sub_14060bd70(struct s_14546afb0_0 *a1)
{
    bool v1;

    v1 = sub_14546afb0(a1) == 0;
    return v1;
}
