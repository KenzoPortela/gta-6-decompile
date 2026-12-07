#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406e3cb0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_1406e3cb0(struct s_1406e3cb0_0 *a1)
{
    return sub_1406e3cc0(*(uint32_u *)(a1->f0x10_64 + 156));
}

uint64_t sub_1406e3cc0(uint32_t a1)
{
    struct s_1406e3cc0_32 *v1;
    void *v2;

    v1 = (struct s_1406e3cc0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x6e70_64;
        if (v2 != NULL) {
            return VCALL(v2, 5)(v2);
        }
    }
    return 0;
}
