#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff5490.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/control/control_140d1a230.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1463c4cc0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0x290_64 == 0) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                if (a3 != 2) {
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            sub_140d1a390(this);
            return 0;
        }
        if (a2 != 0) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
        } else if (a3 == 1) {
            return sub_1408d0590(((struct class_1463c2af0 *)(this)));
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    } else {
        v1 = 0;
    }
    return v1;
}
