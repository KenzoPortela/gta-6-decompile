#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141937960.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int8_t class_146629100::vf72()
{
    sub_141937980(this);
    return this->f0x690_64 != 0;
}

void sub_141937980(struct class_146629100 *a1)
{
    a1->f0x690_64 = sub_1419379a0(a1);
    return;
}

uint64_t sub_1419379a0(struct class_146629100 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_14030b6b0_0 *v3;
    uint64_t local_18;

    if (*(uint8_t *)&g_14aa31c52 == 1) {
        v1 = a1->f0x62c_32;
        if (v1 != 0) {
            v2 = (void *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 14);
            a1->f0x62c_32 = 0;
            if (v2 != NULL) {
                return (uint64_t)v2;
            }
        }
        v3 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
        sub_140198500(*(uint64_u *)(*(uint64_u *)(a1->f0xb0_64 + 32) + 96), &local_18);
        v2 = (void *)sub_14030b6b0(v3, local_18, 14);
        if (v2 != NULL) {
            if ((uint8_t)sub_144dd3480(*(uint32_u *)v2, 14) != 0) {
                return (uint64_t)v2;
            }
        }
        return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xa882c8b0, 14)));
    }
    return 0;
}
