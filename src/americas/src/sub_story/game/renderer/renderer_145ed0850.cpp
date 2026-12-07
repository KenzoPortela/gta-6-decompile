#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0850.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"

void class_14639aa60::sub_145ed0850()
{
    uint32_t v1, v2, v5;
    void *v3, *v4;

    v1 = this->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)sub_14080bb30(this->f0x4c_32, ((void *)(this->f0x50_64)), v2);
        if (v3 != NULL) {
            v4 = *(ptr_u *)v3;
            VTCALL(v4, 8)(v3, v4, v2);
        }
        v5 = v2 + 1;
        if (v1 == v5) break;
        v2 = v5;
    }
    return;
}
