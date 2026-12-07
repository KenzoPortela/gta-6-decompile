#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139b040.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/peds/peds_14139b220.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/peds/peds_1427c4960.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_14139b040(uint32_t a1)
{
    int32_t v1, v6;
    uint64_t v2, v7;
    int64_t v3, v8;
    uint32_t v4, v9;
    struct s_14139b040_32 *v5;
    struct s_14139b040_34 *v10;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[12];

    if ((uint8_t)sub_14139b220() != 0) {
        v1 = *(uint32_u *)&g_1478aba24 - 1;
        if (v1 >= 0) {
            v2 = ((uint64_t)(uint32_t)v1 << 2) + ((uint64_t)(uint32_t)v1 << 3);
            v3 = (uint64_t)(uint32_t)v1 + 1;
            for (;;) {
                sub_14139b400(local_44, *(uint64_u *)&g_1478aba28 + v2);
                sub_140019da0(*(uint32_u *)&local_44[8], &local_48);
                v4 = local_48;
                if (v4 == 0) goto continue_b8;
                v5 = (struct s_14139b040_32 *)sub_144f61f30(v4);
                if (v5 == NULL || v5->f0x344_8 == 7) goto continue_b8;
                sub_140019da0(*(uint32_u *)&local_44[8], &local_4c);
                if (sub_144f61f30(local_4c) == 0) goto continue_b8;
                sub_140019da0(*(uint32_u *)&local_44[8], &local_50);
                if (__builtin_expect(!!(*(uint32_u *)(sub_144f61f30(local_50) + 840) == a1), 0)) {
                    sub_1427c50f0(*(uint64_u *)&g_1478aba28 + v2);
                }
            continue_b8:
                sub_14139b230(local_44);
                if (v3 > 1) {
                    v2 = v2 - 12;
                    v3 = v3 - 1;
                } else {
                    break;
                }
            }
        }
    }
    if ((uint8_t)sub_14139b210() == 0) {
        return;
    }
    v6 = *(uint32_u *)&g_1478aba34 - 1;
    if (v6 < 0) {
        return;
    }
    v7 = ((uint64_t)(uint32_t)v6 << 2) + ((uint64_t)(uint32_t)v6 << 3);
    v8 = (uint64_t)(uint32_t)v6 + 1;
    for (;;) {
        sub_14139b400(local_44, *(uint64_u *)&g_1478aba38 + v7);
        sub_140019da0(*(uint32_u *)&local_44[8], &local_48);
        v9 = local_48;
        if (v9 == 0) goto continue_b17;
        v10 = (struct s_14139b040_34 *)sub_144f61f30(v9);
        if (v10 == NULL || v10->f0x344_8 == 7) goto continue_b17;
        sub_140019da0(*(uint32_u *)&local_44[8], &local_4c);
        if (sub_144f61f30(local_4c) == 0) goto continue_b17;
        sub_140019da0(*(uint32_u *)&local_44[8], &local_50);
        if (__builtin_expect(!!(*(uint32_u *)(sub_144f61f30(local_50) + 840) == a1), 0)) {
            sub_1427c5170(*(uint64_u *)&g_1478aba38 + v7);
        }
    continue_b17:
        sub_14139b230(local_44);
        if (v8 > 1) {
            v7 = v7 - 12;
            v8 = v8 - 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14139b210(void)
{
    return *(uint32_u *)&g_1478aba34 != 0;
}
