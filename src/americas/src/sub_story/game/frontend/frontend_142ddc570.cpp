#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ddc570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

void class_14637bdf0::vf33(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_142ddc570_32 *v2;

    if (a3 == 0x33202f8f) {
        sub_141857b00(((struct class_14637e0e0 *)(this)));
    } else {
        if (a3 == 0x5bae4672) {
            if (this->f0xf8_32 != 1) {
                sub_142dd7950(((struct class_14637e0e0 *)(this)), 1);
                if (a2 == NULL) {
                    v1 = 0x1ffff;
                } else {
                    v2 = ((struct s_142ddc570_32 *)(*(ptr_u *)&g_14abb6918));
                    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                    v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
                }
                this->f0xfc_32 = v1;
            }
        } else {
            if (a3 != 0x771d9be5) {
                return;
            }
            if (this->f0xf8_32 != 2) {
                sub_142dd7950(((struct class_14637e0e0 *)(this)), 2);
            }
        }
        if (this->f0x68_32 != 0) {
            sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
        }
    }
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3); return;
}
