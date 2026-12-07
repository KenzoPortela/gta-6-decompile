#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedd60.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/audio/audio_141cc31e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465bc570::ctor_2()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1465bc570_vtbl *)((void *)&g_1465bc570));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
