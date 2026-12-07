#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5ad0.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/system/system_140b60960.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

void class_146393bb0::vf6(uint8_t a2)
{
    if (this->f0xec_32 == 0) {
        sub_144fa9880(((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)), ((char *)((void *)this)) + 332);
        sub_140b60960(this, ((uint64_t)(&g_149853dc0)));
        sub_1408f70c0(((struct class_1463943d0 *)(this)), 1);
        if (a2 != 0) {
            this->vt->vf23__purecall(this); return;
        }
    }
    return;
}
