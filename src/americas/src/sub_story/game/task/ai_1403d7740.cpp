#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d7740.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_1402af470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void class_146501ed0::vf11()
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = this->f0x212_16;
    v2 = (void *)this->f0x208_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    class_146501de0__vf11((struct class_146501de0 *)this); return;
}
