#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a4d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b7170 *sub_1419a4d60(void)
{
    struct class_1463b7170 *v1;

    v1 = (struct class_1463b7170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463b7170 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b7170 *class_1463b7170::ctor()
{
    this->vt = ((struct class_1463b7170_vtbl *)((void *)&g_1463b7170));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
