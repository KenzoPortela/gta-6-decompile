#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b9a150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_141b9a270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"

void sub_141b9a150(struct class_1465adee0 *a1)
{
    struct s_1452dfd90_0 *v1;
    uint64_t v2;
    struct s_1452dfd90_0 *v3;
    void *v4;
    uint8_t local_c8[184];

    sub_140809010(local_c8);
    sub_1453af8b0((void *)a1 + 32, local_c8);
    sub_1453af8b0((void *)a1 + 208, local_c8);
    if (a1->f0x230_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x230_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 560);
        }
        a1->f0x230_64 = 0;
        sub_144d9dab0(&g_14abbf350);
        v2 = __clobbered_rdx;
    } else {
        v2 = (uint64_t)local_c8;
    }
    if (a1->f0x238_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x238_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 568);
        }
        a1->f0x238_64 = 0;
        sub_144d9dab0(&g_14abbf350);
        v2 = __clobbered_rdx;
    }
    sub_141b9a270(a1, (v2 & 0xffffffffffffff00) | 1);
    v4 = (void *)a1->f0x250_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        a1->f0x250_64 = 0;
    }
    a1->f0x258_32 = 3;
    a1->f0x25c_16 = 0;
    a1->f0x25e_8 = 0;
    return;
}
