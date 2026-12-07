#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141beefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int8_t sub_141beefa0(uint32_t a1)
{
    uint32_t v1;
    struct s_141beefa0_32 *v2;
    struct s_141beefa0_33 *v3;
    uint32_t local_c;

    sub_1454bfed0(&local_c, a1);
    v1 = local_c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141beefa0_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 != 7) {
        v3 = (struct s_141beefa0_33 *)sub_144f61f30(local_c);
        if (v3->f0x344_8 != 4 && v3->f0x344_8 != 5) {
            return v3->f0x344_8 != 6;
        }
    }
    return 0;
}
