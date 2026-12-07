#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140349160.h"

int8_t sub_140349160(struct s_140349160_0 *a1, struct s_140349160_1 *a2)
{
    uint8_t v1;
    uint8_t v2;
    uint16_t v3;

    v1 = 1;
    v2 = a1->f0x680_64;
    if (__builtin_expect(!!((v2 & 4) == 0), 1)) {
        return v1;
    }
    v3 = a1->f0x688_16;
    if (v3 == 0 || (a2->f0x1c4_32 & v3) == 0) {
        if ((v2 & 2) != 0) {
            if (v2 < 0) {
                if (a2->f0x1c9_8 != 0) {
                    return v1;
                }
            } else if (a2->f0x1c8_8 != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
