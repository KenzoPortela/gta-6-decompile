#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421087e0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_1421087e0(uint32_t a1)
{
    uint64_t v1;
    struct s_1421087e0_32 *v2;
    uint8_t v3;
    struct s_1421087e0_33 *v4;
    struct s_1421087e0_34 *v5;
    uint32_t v6;

    v1 = sub_144f3a1d0(a1);
    v2 = (struct s_1421087e0_32 *)sub_1450e1520(a1);
    v3 = 1;
    if (v1 == 0 || v2 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_140bc1d20(v1 + 5136, 0, 1) != 0) {
        v4 = (struct s_1421087e0_33 *)v2->f0x90_64;
    } else {
        v4 = (struct s_1421087e0_33 *)v2->f0x88_64;
    }
    if (v4 == NULL) {
        return 1;
    }
    v4 = (struct s_1421087e0_33 *)v4->f0x20_64;
    if (v4 == NULL) {
        return 1;
    }
    v4 = (struct s_1421087e0_33 *)v4->f0x28_64;
    if (v4 == NULL) {
        return 1;
    }
    if (v4->f0x118_16 != 0) {
        v5 = *(ptr_u *)v4->f0x110_64;
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x10_64 + 28) & 0xfffffffe;
            if (v6 == 2) {
                v4 = (struct s_1421087e0_33 *)(uint64_t)v6;
                return 1;
            }
        }
    }
    return 0;
}
