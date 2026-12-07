#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5980.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_140d2b270.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1466261a0::dtor()
{
    struct s_1414ea9b0_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_1466261a0_vtbl *)((void *)&g_1466261a0));
    sub_140d2ad40(((struct class_1466264d0 *)(this)));
    v1 = (struct s_1414ea9b0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        this->f0x20_64 = 0;
    }
    sub_140d2ad80(((struct class_1466264d0 *)(this)), 0.0);
    sub_144ddb0c0(this->f0x460_16);
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}
