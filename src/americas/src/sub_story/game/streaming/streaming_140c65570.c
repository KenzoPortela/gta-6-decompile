#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65620.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65750.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_140c65570(struct s_140c65570_0 *a1)
{
    struct s_140c65750_1 *v1;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        v1 = (struct s_140c65750_1 *)sub_140c65620(a1);
        if (v1 != NULL) {
            sub_140c655b0(a1, v1); return;
        }
    }
    return;
}

void sub_140c655b0(struct s_140c655b0_0 *a1, struct s_140c65750_1 *a2)
{
    struct s_140c655b0_32 *v1;
    struct s_140c655b0_33 *v2;
    struct s_140fe1cf0_1 *v3;
    void *v4;

    v1 = (struct s_140c655b0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c655b0_33 *)v1->f0x20_64;
    v3 = (struct s_140fe1cf0_1 *)v2->f0x1b0_64;
    v4 = (void *)v2 + 392;
    if (v3 != NULL) {
        if ((uint8_t)sub_140fe1cf0(a1, v3) == 0) {
            sub_143389a60(a1);
        }
    }
    sub_140c65750(a1, a2, v4); return;
}
