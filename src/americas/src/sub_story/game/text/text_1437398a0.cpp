#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1437398a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ed370 *sub_1437398a0(void)
{
    struct class_1464ed370 *v1;

    v1 = (struct class_1464ed370 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ed370;
        sub_1401bd1f0((void *)v1 + 16, 0, 0);
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_1437398f0(uint64_t a1, struct class_1464ed370 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1464ed370;
        sub_1401bd1f0((void *)a2 + 16, 0, 0);
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_1464ed370 *class_1464ed370::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1464ed370;
    sub_1403c9020((void *)this + 16);
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}
