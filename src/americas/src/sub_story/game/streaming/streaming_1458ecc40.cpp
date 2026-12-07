#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ecc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec100.h"
#include "americas/src/sub_story/game/weapons/weapons_1412ff120.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141485010.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465bf760::vf9()
{
    sub_1458ecc70(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1458ecc70(struct class_1465bf760 *a1)
{
    struct s_1458ecc70_32 *v1, *v4, *v5, *v6;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1458ecc70_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = *(uint64_u *)(a1->f0x48_64 + 16);
        if (v3 == 0) {
            v3 = a1->f0x80_64;
        }
        if (v3 != 0) {
            ((struct class_1466c7160 *)(a1))->sub_141485010();
            v1 = (struct s_1458ecc70_32 *)a1->f0x58_64;
        }
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 108, ((char *)((void *)a1)) + 144);
        if (*(uint8_t *)(a1->f0x48_64 + 152) == 1) {
            v4 = (struct s_1458ecc70_32 *)a1->f0x58_64;
            sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 75, ((char *)((void *)a1)) + 256);
            v5 = (struct s_1458ecc70_32 *)a1->f0x58_64;
            sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 82, ((char *)((void *)a1)) + 288);
            v6 = (struct s_1458ecc70_32 *)a1->f0x58_64;
            sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 105, ((char *)((void *)a1)) + 320);
            v2 = 1;
        } else {
            v2 = 1;
        }
    }
    a1->f0x30_32 = v2;
    return;
}
