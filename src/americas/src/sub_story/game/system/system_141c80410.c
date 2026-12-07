#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c80410.h"
#include "americas/src/sub_story/game/audio/audio_140637cf0.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/control/control_1410364e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

uint64_t sub_141c80410(struct s_141c80410_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4, *v7, *v8;

    if ((uint8_t)sub_140637cf0(a1->f0x10_64) == 0) {
        sub_1410364e0(a1->f0x10_64);
    }
    if (a2 < -392774876) {
        if (a2 > -709046283) {
            if (a2 != -709046282 && a2 != -660671374 && a2 != -596896843) {
                sub_142ebffe0((void *)a1 + 112, 1);
                return sub_142ed14a0(a1->f0x10_64, a1, (void *)a1 + 12, (uint32_t)a2);
            }
        } else if (a2 != -2068204689 && a2 != -1937076882 && a2 != -1815687557) {
            sub_142ebffe0((void *)a1 + 112, 1);
            return sub_142ed14a0(a1->f0x10_64, a1, (void *)a1 + 12, (uint32_t)a2);
        }
    } else if (a2 < 1499046785) {
        if (a2 != -392774876 && a2 != 653728282 && a2 != 1166407337) {
            sub_142ebffe0((void *)a1 + 112, 1);
            return sub_142ed14a0(a1->f0x10_64, a1, (void *)a1 + 12, (uint32_t)a2);
        }
    } else if (a2 > 1986373953) {
        if (a2 != 2015263281 && a2 != 1986373954) {
            sub_142ebffe0((void *)a1 + 112, 1);
            return sub_142ed14a0(a1->f0x10_64, a1, (void *)a1 + 12, (uint32_t)a2);
        }
    } else if (a2 != 1499046785 && a2 != 1633266393) {
        sub_142ebffe0((void *)a1 + 112, 1);
        return sub_142ed14a0(a1->f0x10_64, a1, (void *)a1 + 12, (uint32_t)a2);
    }
    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        sub_142ebffe0((void *)a1 + 112, 1);
        return sub_142ed14a0(a1->f0x10_64, a1, (void *)a1 + 12, (uint32_t)a2);
    }
    v2 = (uint64_t)v1 << 3;
    if (((a2 == 2015263281) & (uint8_t)a3) == 0) {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + v3 + 232);
            VCALL(v4, 16)(v4);
            v3 = v3 + 8;
            if (v2 == v3) {
                sub_142ebffe0((void *)a1 + 112, 1);
                return sub_142ed14a0(a1->f0x10_64, a1, (void *)a1 + 12, (uint32_t)a2);
            }
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (uint64_t)a1 + v5 + 232;
        v7 = *(ptr_u *)v6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 17))(v7)   != 0) {
            v8 = *(ptr_u *)v6;
            VCALL(v8, 16)(v8);
        }
        v5 = v5 + 8;
        if (v2 == v5) {
            sub_142ebffe0((void *)a1 + 112, 1);
            return sub_142ed14a0(a1->f0x10_64, a1, (void *)a1 + 12, (uint32_t)a2);
        }
    }
}
