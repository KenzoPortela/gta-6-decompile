#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c6cc0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/disableFastXml.h"

int8_t sub_1408c6cc0(void *a1, void *a2)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_1408c6d60(&local_11);
    if ((uint8_t)v1 != 0) {
        v2 = local_11;
    } else {
        if (a2 == NULL || *(uint8_t *)a2 == 0) {
            if (a1 == NULL) {
                return 0;
            }
            a2 = a1;
        }
        v3 = strlen(a2) + 1;
        while (v3 != 1) {
            v4 = v3 - 1;
            if (*(uint8_t *)(a2 + v3 - 2) == 46) {
                a2 = a2 + v4;
                break;
            }
            v3 = v4;
        }
        if ((uint32_t)_stricmp("zmt", a2) == 0) {
            v2 = 0;
        } else {
            v5 = _stricmp(a2, "meta");
            if ((uint32_t)v5 != 0) {
                v5 = _stricmp(a2, "xml");
                if ((uint32_t)v5 != 0) {
                    return 0;
                }
            }
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_1408c6d60(void *a1)
{
    struct s_1408c6d60_33 *v1, *v2;

    v1 = (struct s_1408c6d60_33 *)sub_1408c6db0();
    if ((uint8_t)(uint64_t)v1 == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
        v1 = (struct s_1408c6d60_33 *)(v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104);
        if ((v1->f0x14_8 & 1) == 0) {
            return 0;
        }
    }
    *(uint8_t *)a1 = 0;
    return 1;
}
