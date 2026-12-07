#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418aadf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98f0.h"
#include "americas/src/sub_story/game/text/text_1418aafa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/system/system_145750940.h"

uint64_t class_1463445a0::vf31()
{
    struct s_1418aadf0_32 *v1;
    struct s_1418aaea0_1 *v2;
    struct s_1418aaea0_1 *v3;
    void *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x27e_8 != 0) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v1 = (struct s_1418aadf0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (sub_1451cada0(v1->f0x9c_32) != 0) {
            v2 = (struct s_1418aaea0_1 *)sub_1404e8910(this, 0);
            if (v2 != NULL) {
                sub_1418aaea0(this, v2);
            }
            v3 = (struct s_1418aaea0_1 *)sub_1404e8910(this, 1);
            if (v3 != NULL) {
                sub_1418aaea0(this, v3);
            }
        }
        v4 = (void *)sub_144d9f7c0(v1->f0x9c_32);
        if (v4 != NULL) {
            sub_1452bf8e0(v4, 0);
        }
    }
    if (this->f0x3d8_8 == 1) {
        sub_1413f9c50(this);
    }
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf147();
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_1418aaea0(struct class_1463445a0 *a1, struct s_1418aaea0_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v8, *v9;
    uint8_t v2, v5, v6;
    struct s_1418aaea0_32 *v10;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a2->f0x348_64;
    if (v1 == NULL) {
        v2 = a2->f0x11ca_8;
        v3 = ((char *)((void *)a2)) + 4554;
        *(uint8_t *)v3 = v2 & 0xfc;
    } else {
        VCALL(v1, 11)(v1);
        v4 = (void *)a2->f0x348_64;
        v5 = a2->f0x11ca_8 & 0xfe;
        a2->f0x11ca_8 = v5;
        if (v4 == NULL) {
            v6 = v5;
            v3 = ((char *)((void *)a2)) + 4554;
            *(uint8_t *)v3 = v6 & 0xfc;
        } else {
            VCALL(v4, 11)(v4);
            v7 = (void *)a2->f0x348_64;
            a2->f0x11ca_8 = a2->f0x11ca_8 & 0xfd;
            if (v7 == NULL) {
                v3 = ((char *)((void *)a2)) + 4554;
            } else {
                VCALL(v7, 11)(v7);
                v3 = ((char *)((void *)a2)) + 4554;
            }
        }
    }
    a2->f0x11cd_8 = 0;
    v8 = (void *)a2->f0x348_64;
    if (v8 == NULL) {
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfb;
    } else {
        VCALL(v8, 11)(v8);
        v9 = (void *)a2->f0x348_64;
        a2->f0x11ca_8 = a2->f0x11ca_8 & 0xfb;
        if (v9 != NULL) {
            VCALL(v9, 11)(v9);
        }
    }
    a2->f0x11cc_8 = 0;
    v10 = (struct s_1418aaea0_32 *)a1->f0x10_64;
    if (v10 != NULL && (a1->f0x1e1_8 & 2) != 0) {
        if ((uint8_t)sub_1452cd3a0(v10->f0x9c_32) != 0) {
            sub_145750940(a2, v10); return;
        }
    }
    return;
}
