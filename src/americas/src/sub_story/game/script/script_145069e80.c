#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145069e80.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"

int8_t sub_145069e80(uint32_t a1)
{
    struct s_145069e80_32 *v1;
    struct s_145069e80_33 *v2;

    v1 = (struct s_145069e80_32 *)sub_145069eb0(a1);
    if (v1 != NULL && v1->f0xd7_8 == 0) {
        v2 = (struct s_145069e80_33 *)v1->f0xb0_64;
        if (v2 != NULL) {
            return v2->f0x7e_8;
        }
    }
    return 0;
}
