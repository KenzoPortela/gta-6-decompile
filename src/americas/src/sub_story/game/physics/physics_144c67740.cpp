#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c67740.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/physics/physics_14488f3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c67660.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146705de0::sub_144c67740()
{
    this->sub_144c677a0(); return;
}

void class_146705de0::sub_144c67750(struct class_1463cd830 *a2)
{
    this->sub_144c677e0(a2); return;
}

int32_t class_146705de0::vf44()
{
    uint64_t v1, v2, v3;

    v1 = sub_14544ed30(1, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    return v3;
}

void class_146705de0::sub_144c677a0()
{
    uint64_t local_18;

    if (this->f0x98_8 == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        sub_14488f950(((struct s_14119fa90_32 *)(local_18)));
        this->f0x98_8 = 0;
    }
    return;
}

void class_146705de0::sub_144c677e0(struct class_1463cd830 *a2)
{
    struct s_144c677e0_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t local_30;

    if (this->f0x98_8 == 0) {
        v1 = (struct s_144c677e0_32 *)this->f0x8_64;
        v2 = v1->f0x3c_8;
        v3 = ((char *)((void *)v1)) + 56;
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_30);
        this->f0x98_8 = (uint8_t)sub_14488f500(a2, ((struct s_14119fa90_32 *)(local_30)), v3, 0, v2);
    }
    return;
}
