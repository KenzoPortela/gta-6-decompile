#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a89cb0.h"
#include "americas/src/sub_story/game/audio/audio_141c7ed60.h"
#include "americas/src/sub_story/game/audio/audio_141d0cdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e8310 *class_1465e8310::vf3()
{
    struct class_1465e8310 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct class_1465e8310 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465e8310 *)(v1))->ctor();
    }
    v1->f0x8_8 = this->f0x8_8;
    v1->f0x18_64 = this->f0x18_64;
    v1->f0x20_32 = this->f0x20_32;
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
    *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2);
    } else {
        v3 = 0;
    }
    v1->f0x10_64 = v3;
    v1->f0x50_32 = this->f0x50_32;
    return v1;
}
