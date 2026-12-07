#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int8_t sub_140c16810(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140c16810_32 *v2;
    struct s_140c16810_33 *v3;
    void *v4;
    uint32_t local_14;

    sub_1454bfed0(&local_14, a1);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140c16810_32 *)sub_144f61f30(v1);
    if (v2 == NULL || v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = (struct s_140c16810_33 *)sub_144f61f30(v1);
    if (v3->f0x378_64 != 0) {
        if (a2 != 0) {
            v4 = *(ptr_u *)(sub_144f61f30(v1) + 888);
            v3 = (struct s_140c16810_33 *)VCALL(v4, 29)(v4);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
