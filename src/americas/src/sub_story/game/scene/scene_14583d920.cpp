#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14583d920.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/audio/audio_14194f8f0.h"
#include "americas/src/sub_story/game/scene/scene_1422cc940.h"

int32_t class_14619cdc0::vf7(void *a2)
{
    struct class_14619cdc0 *v1;
    uint32_t v2;

    ((struct class_14630f660 *)((struct class_14630f660 *)this))->vf7(a2);
    v1 = (struct class_14619cdc0 *)sub_14583d9c0(a2);
    v2 = *(uint32_u *)((v1 == NULL ? (uint64_t)this : (uint64_t)v1) + 32);
    this->f0x20_32 = v2;
    return v2;
}

struct class_14630f660 *class_14630f660::vf7(void *a2)
{
    struct class_14630f660 *v1, *v2;

    v1 = (struct class_14630f660 *)sub_14583d980(a2);
    v2 = v1 == NULL ? this : v1;
    this->f0x18_64 = v2->f0x18_64;
    return v2;
}

void *sub_14583d980(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14194f8f0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void *sub_14583d9c0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14194f630(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
