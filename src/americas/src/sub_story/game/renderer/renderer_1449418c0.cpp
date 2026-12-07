#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449418c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2410 *sub_1449418c0(void)
{
    struct class_1466a2410 *v1;

    v1 = (struct class_1466a2410 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_1466a2410;
        sub_1401bd1f0((void *)v1 + 16, 0, 0);
    }
    return v1;
}

void sub_144941910(uint64_t a1, struct class_1466a2410 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0;
    a2->vt = (void *)&g_1466a2410;
    sub_1401bd1f0((void *)a2 + 16, 0, 0); return;
}

struct class_1466a2410 *class_1466a2410::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1466a2410;
    sub_1403c9020((void *)this + 16);
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}
