#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f62d90.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"

void class_14639aa60::sub_142f62d90()
{
    uint32_t v1, v2, v3, v5, v6;
    void *v4;

    if (__builtin_expect(!!(this->f0x100_8 != 1), 1)) {
        return;
    }
    this->f0x100_8 = 0;
    v1 = this->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = (void *)sub_14080bb30(v2, ((void *)(this->f0x50_64)), v3);
        if (v4 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 11))(v4, 3, v3)   != 0) {
            VCALL(v4, 32)(v4);
        }
    continue_b7:
        v5 = this->f0x4c_32;
        v6 = v3 + 1;
        v2 = v5;
        v3 = v6;
    } while (v3 < v2);
    return;
}
