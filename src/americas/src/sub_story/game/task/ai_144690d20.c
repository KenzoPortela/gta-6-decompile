#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144690d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int32_t sub_144690d20(struct class_14665a4f0 *a1)
{
    struct s_144690d20_32 *v1;
    struct s_144690d20_33 *v2;
    struct s_144690d20_34 *v3;
    struct s_144690d20_35 *v4;
    void *v5, *v6;
    uint32_t v7, v8;

    v1 = (struct s_144690d20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144690d20_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144690d20_34 *)sub_145451d80(v2);
    if (v3 == NULL || (v3->f0x43_8 & 0x20) == 0) {
        return 0;
    }
    v4 = (struct s_144690d20_35 *)v2->f0x1888_64;
    if (v4 == NULL || (int32_t)v4->f0x1c98_32 < 2) {
        return 0;
    }
    v5 = (void *)sub_145311dc0(a1);
    if (v5 == NULL) {
        return 0;
    }
    sub_140004b40(&g_149e44478);
    v6 = (void *)sub_140a36d40(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0, v5);
    if (v6 != NULL) {
        v7 = f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v1->f0xf8_16, *(uint32_u *)&g_14a950788, *(uint32_u *)&g_14a95078c)) * 1000.0f);
        if ((uint32_t)sub_140a3fad0(v6, 6) < v7) {
            v8 = 0;
            sub_144d9dab0(&g_149e44478);
            return v8;
        }
        v5 = v6;
    }
    v8 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_149e44478);
    return v8;
}
