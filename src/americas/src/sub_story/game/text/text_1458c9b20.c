#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c9b20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/weapons/weapons_1415a37c0.h"
#include "americas/src/sub_story/game/task/ai_1419f1740.h"

void sub_1458c9b20(struct s_14066b190_0 *a1, float a2)
{
    float v1;
    bool v2;

    v1 = *(float_u *)&g_1474f7570;
    v2 = f32_unordered(v1, a2);
    if (!f32_lessgreater(v1, a2) && !v2) {
        (void)(sub_1458c9b60(a1) == 0);
    }
    return;
}

void *sub_1458c9b60(struct s_14066b190_0 *a1)
{
    void *v1;
    uint8_t local_14[4];

    if ((uint8_t)sub_140299090(a1) == 0) {
        v1 = NULL;
    } else {
        sub_1415a37c0(local_14);
        v1 = (void *)sub_14066b190(a1, local_14);
    }
    return v1;
}
