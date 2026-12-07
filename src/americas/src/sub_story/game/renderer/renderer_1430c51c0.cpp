#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c51c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbdb0.h"
#include "americas/src/sub_story/game/peds/peds_141ff6b30.h"
#include "americas/src/sub_story/game/frontend/frontend_145a289d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2f490.h"
#include "americas/src/sub_story/game/peds/peds_145d2ab50.h"
#include "americas/src/sub_story/game/peds/peds_145d2ab90.h"

int32_t class_1463cac30::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (a3 == 1) {
                    sub_141ff6b30(this);
                } else if (a3 == 2) {
                    sub_145a28a60(((struct class_1463ca700 *)(this)));
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_145a2f490(this);
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 1) {
                    sub_145d2ab90(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_145d2ab50(this);
                }
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}
