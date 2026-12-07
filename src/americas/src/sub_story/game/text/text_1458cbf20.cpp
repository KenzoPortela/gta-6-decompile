#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cbf20.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c84e0.h"
#include "americas/src/sub_story/game/text/text_141be5da0.h"
#include "americas/src/sub_story/game/text/text_144277260.h"

struct class_1465bb480 *class_1466480a0::vf1()
{
    struct class_1465bb480 *v1;

    v1 = (struct class_1465bb480 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb480 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb480 *class_1465bb480::ctor(struct class_1466480a0 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465c0090 *)((struct class_1465c0090 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb480_vtbl *)((void *)&g_1465bb480));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x40_32 = 100;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_1417c84e0(((struct s_1417c84e0_0 *)(this)), v1, a2->f0x20_32);
    }
    v2 = a2->f0x28_64;
    if (v2 != 0) {
        sub_1417c84e0(((struct s_1417c84e0_0 *)(this)), v2, a2->f0x30_32);
    }
    return this;
}
