#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef0570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"

int8_t sub_145ef0570(struct s_145ef0570_0 *a1, struct s_145ef0570_1 *a2, struct s_145ef0570_2 *a3, uint32_t a4)
{
    struct s_145ef0570_32 *v1;
    struct s_145ef0570_34 *v2;
    uint32_t v3, v4;
    uint8_t v5, v6, v7;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a3->f0x118_16 != 0) {
        v1 = *(ptr_u *)a3->f0x110_64;
        if (v1 != NULL) {
            if ((*(uint32_u *)(v1->f0x10_64 + 28) & 0xfffffffe) == 2) {
                v2 = (struct s_145ef0570_34 *)a3->f0x10_64;
                v3 = v2->f0x35c_32;
                goto L_b6;
            }
        }
    }
    v2 = (struct s_145ef0570_34 *)a3->f0x10_64;
    v4 = v2->f0x35c_32;
    if (((uint8_t)v4 & 2) == 0) {
        return 0;
    }
    v3 = v4;
L_b6:
    if ((v3 >> 30) & 1) {
        v5 = 0;
    } else {
        if (a4 == 317) {
            if ((int8_t)v2->f0x351_8 >= 0) {
                return 0;
            }
        } else if (a4 == 309) {
            if ((v2->f0x348_8 & 0x10) == 0 && (v2->f0x34c_8 & 0x20) == 0) {
                return 1;
            }
            v2 = (struct s_145ef0570_34 *)sub_144f47310(a1->f0x9c_32, 1);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v6 = a2->f0x30_8;
                if (v6 != 3) {
                    v7 = __clobbered_rcx;
                } else {
                    v2 = (struct s_145ef0570_34 *)sub_140cad6d0(a1, a2, 0, 0, 0, 1, 1, 1, 1, 1);
                    v7 = (uint8_t)(uint64_t)v2;
                }
                return (v6 == 3) & v7;
            }
        } else if (a4 == 51) {
            if ((int8_t)v2->f0x351_8 < 0 || (v2->f0x348_8 & 0x10) != 0 || (v2->f0x34c_8 & 0x20) != 0) {
                return 0;
            }
        }
        v5 = 1;
    }
    return v5;
}
