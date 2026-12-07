#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/system/system_14131afa0.h"
#include "americas/src/sub_story/game/peds/peds_143013bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

struct class_1463b7340 *class_1463b7340::ctor_2()
{
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)this))->ctor();
    this->vt = ((struct class_1463b7340_vtbl *)((void *)&g_1463b7340));
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    this->f0x160_64 = sub_145834db0();
    this->f0x174_32 = (uint32_t)sub_144fd53c0();
    return this;
}

int32_t sub_145834db0(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_146a97e98, 1);
    return v1 + 1;
}
