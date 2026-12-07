#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420fff70.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"

void sub_1420fff70(struct s_1420fff70_0 *a1, uint32_t a2)
{
    struct s_1420fff70_32 *v1;
    void *v2;

    v1 = (struct s_1420fff70_32 *)a1->f0xd8_64;
    if (v1 == NULL) {
        a1->f0xd0_32 = a2;
        return;
    }
    v2 = (void *)v1 + 16;
    sub_1404333d0(v1->f0x30_64);
    a1->f0xd0_32 = a2;
    sub_1415a3970(*(uint64_u *)(a1->f0xd8_64 + 56));
    sub_1404333e0(v2); return;
}
