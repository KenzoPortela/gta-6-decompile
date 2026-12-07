#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145002820.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

void sub_14037c520(struct s_14037c620_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_14037c520_33 *v2;
    struct s_14037c520_34 *v3;
    struct s_14037c520_32 *v4;
    uint32_t v5, v6;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_14037c620(a1);
    if (v1 == NULL) {
        v2 = (struct s_14037c520_33 *)sub_14037c630(a1);
        if (v2 == NULL) {
            return;
        }
        if (a2 != 0) {
            if ((uint8_t)sub_145002c40(a1) != 0) {
                v3 = (struct s_14037c520_34 *)sub_1400bf810(v2->f0x0_64, 0, 0);
                if (v3 != NULL) {
                    sub_144d9ed40(v3->f0x5c_32);
                }
            }
        }
        sub_14501e9e0(v2); return;
    }
    if (a2 == 0) {
        sub_144fefc30(v1); return;
    }
    if ((uint8_t)sub_145002c40(a1) == 0) {
        sub_144fefc30(v1); return;
    }
    sub_144f16940(v1, &local_20);
    v4 = (struct s_14037c520_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, local_20);
    if (v4 != NULL) {
        sub_144f16940(v1, &local_1c);
        v5 = local_1c;
        if ((~v5 & 0xfffffff) != 0) {
            sub_1453c6320(&local_24, v5);
            v6 = local_24;
            if ((~v6 & 0x3fffff) != 0) {
                sub_144d9ed60(v4->f0x8_32, v6);
            }
        }
    }
    sub_144fefc30(v1); return;
}

void *sub_14037c620(struct s_14037c620_0 *a1)
{
    return a1->f0x10_8 == 1 ? (void *)a1 : NULL;
}

void *sub_14037c630(struct s_14037c630_0 *a1)
{
    return a1->f0x10_8 == 0 ? (void *)a1 : NULL;
}
