#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143727420.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/network/network_143727380.h"

int8_t class_1464f25d0::vf11(uint64_t a2, void *a3)
{
    struct s_143727420_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct s_143727420_32 *)VCALL(a3, 39)(a3);
    if (v1 != NULL) {
        v2 = v1->f0xa24_32;
        if (v2 >= this->f0x20_32) {
            v3 = this->f0x24_32;
            v4 = 1;
            if (v3 == 0 || v2 <= v3) {
                return v4;
            }
        }
    }
    return 0;
}
