#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffef0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"

int8_t sub_1420ffef0(struct s_1420ffef0_0 *a1, uint32_t a2)
{
    struct s_1420ffef0_32 *v1, *v3;
    void *v2;

    v1 = (struct s_1420ffef0_32 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return (a1->f0xd0_32 & a2) != 0;
    }
    v2 = (void *)v1 + 16;
    sub_1404333d0(v1->f0x30_64);
    if (__builtin_expect(!!((a1->f0xd0_32 & 0xf) <= 2), 0)) {
        while ((a1->f0xd0_32 & a2) == 0) {
            v3 = (struct s_1420ffef0_32 *)a1->f0xd8_64;
            sub_1445d8f70(v3->f0x38_64, (void *)v3 + 16);
            if ((a1->f0xd0_32 & 0xf) >= 3) break;
        }
    }
    sub_1404333e0(v2);
    return (a1->f0xd0_32 & a2) != 0;
}
