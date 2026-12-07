#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa3ff0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

void sub_142aa3ff0(struct s_142aa3ff0_0 *a1)
{
    void *v1;
    int64_t v2;

    if ((int32_t)a1->f0x90_32 >= 1) {
        v1 = (void *)a1 + 24;
        v2 = 0;
        do {
            sub_142aa4040(*(uint64_u *)v1);
            v2 = v2 + 1;
            v1 = v1 + 72;
        } while (v2 < (int32_t)a1->f0x90_32);
    }
    return;
}

void sub_142aa4040(struct s_1451dc190_0 *a1)
{
    struct s_142aa4040_32 *v1;

    v1 = (struct s_142aa4040_32 *)sub_1451dc190(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142aa4080(v1->f0x1c8_64); return;
}

void sub_142aa4080(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 30)(a1); return;
}
