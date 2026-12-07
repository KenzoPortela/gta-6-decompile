#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/streaming/streaming_145418cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f210.h"

uint64_t sub_1419f18e0(struct s_14529f360_0 *a1, struct s_1419f18e0_1 *a2)
{
    struct s_1419f1910_0 *v1;

    v1 = (struct s_1419f1910_0 *)sub_14529f360(a1, a2->f0x88_8 & 1);
    return sub_1419f1910(v1, a2);
}

uint64_t sub_1419f1910(struct s_1419f1910_0 *a1, struct s_1419f1910_1 *a2)
{
    struct s_1419f1910_32 *v1;
    struct s_1419f1910_34 *v2;
    struct s_1419f1910_36 *v3;
    void *v4;
    uint64_t v5;
    uint8_t local_24[4];

    v1 = (struct s_1419f1910_32 *)sub_145418cb0(a1, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x338_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1419f1910_34 *)sub_144da10f0(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v2 != NULL) {
        v3 = *(ptr_u *)(v2->f0x660_64 + 32);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 47))(v3)   != 0) {
                if ((uint8_t)sub_1406d3bd0(v3->f0x178_32, a2->f0x40_32) != 0) {
                    VCALL(v3, 6)(v3, 1, 0, local_24);
                }
            }
        }
    }
    if (v1->f0x350_8 == 0) {
        v1->f0x350_8 = 1;
    }
    sub_140a8f5c0(v1, 1);
    v4 = (void *)v1 + 48;
    if (v1->f0x338_8 == 0) {
        v1->f0x338_8 = 1;
    }
    v5 = sub_14544f210(v4);
    if (v1->f0x460_8 != 0) {
        v1 = (struct s_1419f1910_32 *)v5;
    } else {
        v1->f0x460_8 = 1;
        v1 = (struct s_1419f1910_32 *)v5;
    }
    return (uint64_t)v1;
}
