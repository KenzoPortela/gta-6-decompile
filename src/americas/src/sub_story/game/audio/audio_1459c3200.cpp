#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c3200.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

int8_t class_1466295a0::vf72()
{
    struct s_1459c3200_33 *v1;
    uint8_t v2;
    void *v3;
    uint32_t local_1c;

    v1 = (struct s_1459c3200_33 *)sub_1459c3280(this, (uint8_t)(*(uint8_t *)(this->f0xb0_64 + 250) - 13) < 2 ? (uint32_t)0xcb4f575 : 0xcabe7b4d);
    this->f0x6c0_64 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)this)) + 1776;
        sub_144dd3330(((void *)(v1->f0x54_32)), &local_1c);
        sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_1c);
        v2 = this->f0x6c0_64 != 0;
    }
    return v2;
}

void *sub_1459c3280(struct class_1466295a0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_14030b6b0_0 *v3;
    uint64_t local_20;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return NULL;
    }
    v1 = a1->f0x62c_32;
    if (v1 != 0) {
        v2 = (void *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 66);
        a1->f0x62c_32 = 0;
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
    sub_140198500(*(uint64_u *)(*(uint64_u *)(a1->f0xb0_64 + 32) + 96), &local_20);
    v2 = (void *)sub_14030b6b0(v3, local_20, 66);
    if (v2 != NULL) {
        if ((uint8_t)sub_144dd3480(*(uint32_u *)v2, 66) != 0) {
            return v2;
        }
    }
    if (a2 != 0) {
        return sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a2, 66);
    }
    return NULL;
}
