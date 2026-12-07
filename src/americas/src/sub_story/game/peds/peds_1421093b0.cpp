#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1421093b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

int32_t class_14665cbc0::vf29()
{
    uint32_t v1;
    struct s_1421093b0_33 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_144e70fe0(v1) != 0) {
        v2 = (struct s_1421093b0_33 *)sub_14531ddb0(v1);
        if (v2 != NULL) {
            v2->f0x5a8_8 = v2->f0x5a8_8 | 3;
        }
    }
    this->f0x1c0_8 = this->f0x1c0_8 & 0xfe;
    sub_144ecf9b0();
    return 0;
}
