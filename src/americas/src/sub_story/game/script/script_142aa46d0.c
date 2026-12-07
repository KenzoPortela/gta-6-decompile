#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa46d0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"

int8_t sub_142aa46d0(void *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_142aa46d0_32 *v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = a1 + 160;
        v4 = 1;
        v1 = 1;
        for (;;) {
            v5 = *(ptr_u *)v3;
            if (v5 != NULL && v5->f0x25_8 != 1) {
                return v1 & 1;
            }
            v1 = v4 < v2;
            if (v4 != v2) {
                v3 = v3 + 224;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}
