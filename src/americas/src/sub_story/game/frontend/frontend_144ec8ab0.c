#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

int32_t sub_144ec8ab0(void)
{
    struct s_144ec8ab0_32 *v1;
    uint64_t v2;
    struct s_144ec8ab0_33 *v3;
    struct s_144ec8ab0_34 *v4;
    struct s_144ec8ab0_35 *v5;

    sub_144ec8b40();
    v1 = (struct s_144ec8ab0_32 *)sub_144ec8b50();
    v2 = sub_14006e640(v1->f0x20_64, v1->f0x28_16, 0x1c46ad2);
    if ((uint8_t)v2 == 0) {
        sub_144ec8b40();
        v3 = (struct s_144ec8ab0_33 *)sub_144ec8b50();
        v2 = sub_14006e640(v3->f0x20_64, v3->f0x28_16, 0x7b28cd27);
        if ((uint8_t)v2 == 0) {
            sub_144ec8b40();
            v4 = (struct s_144ec8ab0_34 *)sub_144ec8b50();
            v2 = sub_14006e640(v4->f0x20_64, v4->f0x28_16, 0xd18a333e);
            if ((uint8_t)v2 == 0) {
                sub_144ec8b40();
                v5 = (struct s_144ec8ab0_35 *)sub_144ec8b50();
                return sub_14006e640(v5->f0x20_64, v5->f0x28_16, 0x40f57733);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
