#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d98e0.h"

void sub_141a87f00(struct s_141a87f00_0 *a1)
{
    struct s_141a87f00_32 *v1;
    int32_t v2;
    int64_t v3;

    v1 = (struct s_141a87f00_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x4c_32;
    if ((uint8_t)sub_141a87f90(v1->f0x9c_32, (uint32_t)v2) != 0) {
        return;
    }
    if (v2 != -1130977307) {
        if (v2 > -256791141) {
            if (v2 != -256791140) {
                if (v2 == 1722301922) {
                    v3 = 0x4cbe89a4;
                } else {
                    if (v2 != 6525934) {
                        return;
                    }
                    v3 = 0xe5c1f775;
                }
            } else {
                v3 = 0x865aadba;
            }
        } else {
            if (v2 != -1252093671) {
                return;
            }
            v3 = 0x25492659;
        }
    } else {
        v3 = 0xc147ab82;
    }
    sub_1456d9970(v1, v3); return;
}

int32_t sub_141a87f90(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_14506c3d0(a1);
    if (v1 != NULL) {
        v2 = sub_144dd9c70(VCALL(v1, 44)(v1), 0xc84f9b2d);
        if (v2 != 0) {
            return sub_141a87fe0(v2, a2);
        }
    }
    return 0;
}

int8_t sub_141a87fe0(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2;

    if (a2 != -1130977307) {
        if (a2 > -256791141) {
            if (a2 != -256791140) {
                if (a2 == 1722301922) {
                    v1 = 216;
                } else {
                    if (a2 != 6525934) {
                        return 0;
                    }
                    v1 = 144;
                }
            } else {
                v1 = 192;
            }
        } else {
            if (a2 != -1252093671) {
                return 0;
            }
            v1 = 168;
        }
    } else {
        v1 = 120;
    }
    v2 = sub_144da31b0(a1 + v1);
    return v2 != 0;
}
