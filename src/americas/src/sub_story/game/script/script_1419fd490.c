#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fd490.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/script/script_1419fd540.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_1419fd490(struct class_1463c0050 *a1, uint32_t a2)
{
    void *v1;
    struct s_1419fd510_0 *v2;
    uint64_t v3;

    if ((a1->f0x51b_8 & 8) == 0) {
        return;
    }
    v1 = (void *)sub_144dd30b0(a2);
    if (v1 != NULL) {
        v2 = (struct s_1419fd510_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x515f8e76);
        if (v2 != NULL) {
            if ((uint8_t)sub_1419fd510(v2) != 0) {
                sub_1419fd540(v2);
            }
        }
    }
    v3 = a1->f0x518_64;
    if ((v3 >> 27) & 1) {
        a1->f0x518_64 = v3 & 0xfffffffff7ffffff;
    }
    return;
}

int8_t sub_1419fd510(struct s_1419fd510_0 *a1)
{
    uint64_t v1;

    v1 = sub_144da31b0((void *)a1 + 172);
    return ((v1 != 0) | a1->f0xb4_8) & 1;
}
