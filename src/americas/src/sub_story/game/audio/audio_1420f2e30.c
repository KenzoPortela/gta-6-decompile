#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f2e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int8_t sub_1420f2e30(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1420f2e30_32 *v2;
    uint8_t v3, v5;
    struct s_1420f2e30_33 *v4;
    uint32_t local_14;

    sub_1454bfed0(&local_14, a1);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1420f2e30_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x344_8;
    if (v3 == 7) {
        return 0;
    }
    if (a2 == 0) {
        v4 = (struct s_1420f2e30_33 *)sub_144f61f30(local_14);
        if (v4->f0x344_8 == 4 || v4->f0x344_8 == 5) {
            return 0;
        }
        v5 = v4->f0x344_8;
        if (v5 == 6) {
            return 0;
        }
    }
    return 1;
}
