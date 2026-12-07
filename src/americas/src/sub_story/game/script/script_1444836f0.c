#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444836f0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eba0.h"

void sub_1444836f0(struct s_1444836f0_0 *a1, uint32_t a2)
{
    struct s_1444836f0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint16_t v4;

    v1 = (struct s_1444836f0_32 *)sub_1414d9d20(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x58_16;
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v2 = v1->f0x50_64;
            v3 = v4;
        }
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 64;
    return;
}
