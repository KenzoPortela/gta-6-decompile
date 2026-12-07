#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd480 *class_1462fd480::deleting_dtor(uint32_t a2)
{
    sub_14087ae00(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void sub_14087ae00(struct class_1462fd480 *a1)
{
    uint64_t v1, v2;

    sub_14087ae40(a1);
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_14087ae40(struct class_1462fd480 *a1)
{
    struct class_1462fd890 *v1;
    uint64_t v2, v3;

    v1 = (struct class_1462fd890 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_1462fd890 *)(v1))->sub_14087aeb0(a1);
    if ((a1->f0x7c_8 & 1) == 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_14087aec0(((struct s_140038300_0 *)(((char *)((void *)a1)) + 40)), 0, 0, 0);
    a1->f0x18_64 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_64 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_1462fd890::sub_14087aeb0(struct class_1462fd480 *a2)
{
    struct class_1462fd890 *self = this;
    uint64_t v1;

    v1 = atomic_cas64((uint64_t)&self->f0x58_64, (uint64_t)a2, 0);
    return;
}
