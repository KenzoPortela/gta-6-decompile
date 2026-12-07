#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_140293f80(uint64_t a1)
{
    struct s_140293f80_32 *v1;

    v1 = (struct s_140293f80_32 *)sub_145310cd0(a1);
    return sub_140293fa0(v1->f0x20_64, v1->f0x9c_32);
}

int8_t sub_140293fa0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_140293fa0_32 *v1;
    uint8_t v2;
    struct s_140293fa0_33 *v3;

    v1 = (struct s_140293fa0_32 *)sub_145161000(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140293fa0_33 *)v1->f0x10_64;
        v2 = v3->f0x351_8 >> 7;
    }
    return v2;
}
