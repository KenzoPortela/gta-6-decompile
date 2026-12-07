#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b96b10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dbb0.h"

void sub_143b96b10(void)
{
    struct class_14652f1d8 *v1;

    sub_143b96b40();
    v1 = *(ptr_u *)&g_149298170;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149298170 = 0;
    return;
}

void sub_143b96b40(void)
{
    struct s_143b96b40_32 *v1;
    struct s_143b96b40_33 *v2;
    uint32_t v3;
    void *v4;
    int32_t v5;

    v1 = *(ptr_u *)&g_149298170;
    if (v1->f0x48_16 == 0) {
        return;
    }
    v2 = (void *)v1 + 56;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v5 = v3 + 1;
        if (v5 < v2->f0x10_16) {
            v3 = v5;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    return;
}
