#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/audio/audio_14411d720.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

int8_t sub_140793c00(void)
{
    sub_140793c10();
    return 1;
}

void sub_140793c10(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14411d720_0 *v5;

    v1 = *(ptr_u *)&g_1499f7028;
    v2 = *(uint32_u *)&g_1499f7024;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (struct s_14411d720_0 *)sub_144edc640(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 156));
        if (v5 != NULL) {
            sub_14411d720(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
