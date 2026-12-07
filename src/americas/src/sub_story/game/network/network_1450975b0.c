#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/audio/audio_145097710.h"

uint64_t sub_1450975b0(struct s_1450975b0_0 *a1, uint32_t a2)
{
    struct s_1450975b0_32 *v1;
    struct s_1401d89d0_1 *v2;
    struct s_1450975b0_33 *v3;
    struct s_1450975b0_34 *v4;
    struct s_1450975b0_36 *v5, *v8;
    struct s_144ef66b0_0 *v6;
    uint64_t v7, v9;

    v1 = (struct s_1450975b0_32 *)sub_145097680(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_1401d89d0_1 *)v1->f0x0_64;
        if (v2 != NULL) {
            v3 = (struct s_1450975b0_33 *)sub_1401d89d0((void *)v1 + 128, v2);
            if (v3 != NULL) {
                return sub_144eaa5a0(v3->f0x9c_32);
            }
        }
        v4 = (struct s_1450975b0_34 *)sub_1450976f0(v1->f0x20_64, v1->f0x70_64);
        if (v4 != NULL) {
            if (*(int8_t *)(v4->f0x10_64 + 849) <= -1) {
                v5 = (struct s_1450975b0_36 *)a1->f0x10_64;
                if (v5 != NULL) {
                    v6 = (struct s_144ef66b0_0 *)v5->f0x20_64;
                    v7 = sub_144ef66b0(v6);
                    return sub_145097710((uint32_t)v7);
                }
            }
        }
    }
    v8 = (struct s_1450975b0_36 *)a1->f0x10_64;
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450976b0(v8, 0, 0) == 0) {
        return 0;
    }
    v9 = sub_144ef6280(v8->f0x9c_32);
    if (v9 != 0) {
        if ((*(uint8_t *)(v9 + 18) & 8) != 0 || (*(uint8_t *)(v9 + 158) & 8) != 0) {
            v6 = (struct s_144ef66b0_0 *)v8->f0x20_64;
            v7 = sub_144ef66b0(v6);
            return sub_145097710((uint32_t)v7);
        }
    }
    return 0;
}
