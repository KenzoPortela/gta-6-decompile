#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_145b16f60.h"

int32_t class_1463c1270::vf132(int32_t a2)
{
    struct s_144eada10_0 *v1;
    int32_t v2, v4;
    int64_t v3;
    void *v5;
    uint64_t v6;

    if (a2 == 247561816) {
        return this->vf161();
    }
    if (a2 > -1229224527) {
        if (a2 < 1687431867) {
            if (a2 > 145311487) {
                if (a2 > 788591806) {
                    if (a2 > 1140525469) {
                        if (a2 != 1140525470 && a2 != 1396281153 && a2 != 1619979220) goto L_141d4d341;
                    } else if (a2 != 788591807 && a2 != 834330132 && a2 != 898879241) goto L_141d4d341;
                } else if (a2 > 405893283) {
                    if (a2 != 405893284 && a2 != 502040856 && a2 != 522680683) goto L_141d4d341;
                } else if (a2 != 145311488 && a2 != 147004056) goto L_141d4d341;
            } else if (a2 > -633298725) {
                if (a2 > -238447558) {
                    if (a2 != -238447557 && a2 != -530524 && a2 != 121273477) goto L_141d4d341;
                } else if (a2 != -633298724 && a2 != -590717633) goto L_141d4d341;
            } else if (a2 > -905253303) {
                if (a2 != -905253302 && a2 != -762290521 && a2 != -668482597) goto L_141d4d341;
            } else if (a2 != -1229224526 && a2 != -1115154469) goto L_141d4d341;
        } else if (a2 > 1762715184) {
            if (a2 > 1823606943) {
                if (a2 != 1823606944 && a2 != 2021882972 && a2 != 2053115016) goto L_141d4d341;
            } else if (a2 != 1762715185 && a2 != 1772316371) goto L_141d4d341;
        } else if (a2 != 1687431867) goto L_141d4d341;
    } else {
        if (a2 >= -1299979036) {
            if (a2 != -1299979036) goto L_141d4d341;
            v1 = (struct s_144eada10_0 *)this->f0x10_64;
            if ((uint8_t)sub_145b16f60(v1, this->f0xd0_32) == 0) goto L_141d4d341;
            return sub_144eada10(v1);
        }
        if (a2 != -1871534317 && a2 != -1415276238 && a2 != -1401977097) goto L_141d4d341;
    }
    if ((uint8_t)sub_145b16f60(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32) == 0) {
        return 0;
    }
L_141d4d341:
    v2 = this->f0x68_32;
    if (v2 <= 0) {
        return 0;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)(((char *)((void *)this)) + (v3 << 3) + 32);
        if (v5 != NULL) {
            v6 = VCALL(v5, 132)(v5, (uint32_t)a2);
            if ((uint8_t)v6 != 0) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
            v4 = this->f0x68_32;
        }
        v3 = v3 + 1;
        if (v3 >= v4) {
            return 0;
        }
    }
}
