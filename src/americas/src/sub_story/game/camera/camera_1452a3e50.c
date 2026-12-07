#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a3e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_14048d410.h"
#include "americas/src/sub_story/game/system/system_14048d520.h"
#include "americas/src/sub_story/game/system/system_14048d560.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1452a3e50(struct s_1452a3e50_0 *a1, struct s_140f5dd90_0 *a2)
{
    uint32_t v1, v5, v8, v10;
    struct s_1452a3e50_33 *v2;
    void *v3, *v6, *v7, *v9, *v11, *v12, *v13, *v14, *v15, *v16;
    uint64_t v4;
    uint8_t local_3c;

    if ((uint8_t)sub_14048d420(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x25dc_32) != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(a2), 0x1b62e778b) != 0) {
            return;
        }
    }
    sub_14048d410(a1);
    v1 = a1->f0x414c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 9760;
        v3 = (void *)a1 + 0x2aa0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = (void *)v2->f0x10_64;
            if (v6 == NULL) goto continue_b4;
            *(uint64_u *)(v3 - 40) = v2->f0x0_64;
            *(uint64_u *)(v3 - 32) = v2->f0x8_64;
            v7 = v3 - 24;
            *(ptr_u *)v7 = v6;
            *(uint32_u *)v3 = v2->f0x28_32;
            *(uint32_u *)(v3 - 16) = v2->f0x18_32;
            v8 = v2->f0x1c_32;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 11))(v6)   != 0) {
                v9 = *(ptr_u *)v7;
                VCALL(v9, 14)(v9, &local_3c);
                if ((local_3c & 1) != 0) {
                    v10 = 0;
                } else {
                    v11 = *(ptr_u *)v7;
                    VCALL(v11, 14)(v11, &local_3c);
                    if ((local_3c & 2) != 0) {
                        v10 = 1;
                    } else {
                        v12 = *(ptr_u *)v7;
                        VCALL(v12, 14)(v12, &local_3c);
                        if ((local_3c & 4) != 0) {
                            v10 = 2;
                        } else {
                            v13 = *(ptr_u *)v7;
                            VCALL(v13, 14)(v13, &local_3c);
                            if ((local_3c & 8) != 0) {
                                v10 = 3;
                            } else {
                                v14 = *(ptr_u *)v7;
                                VCALL(v14, 14)(v14, &local_3c);
                                if ((local_3c & 0x10) == 0) {
                                    v10 = v8;
                                } else {
                                    v10 = 4;
                                }
                            }
                        }
                    }
                }
            } else {
                v10 = v8;
            }
            v15 = (void *)a1 + 0x3f38;
            *(uint32_u *)(v3 - 12) = v10;
            sub_14048d560(v2, a2);
            sub_14048d520(a1, v2->f0x8_64, a2);
            sub_1409c4330(v2);
            sub_140f5d370(v15, 0, (uint32_t)v4);
            v5 = a1->f0x414c_32;
        continue_b4:
            v4 = v4 + 1;
            v2 = (void *)v2 + 184;
            v3 = v3 + 48;
        } while (v4 < v5);
    }
    v16 = (void *)a1 + 0x3f38;
    sub_14046adc0(v16, 0);
    sub_14087b200(v16, a1->f0x0_64);
    return;
}
