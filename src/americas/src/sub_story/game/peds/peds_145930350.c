#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145930350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b790.h"

void sub_145930350(struct class_1466503a0 *a1)
{
    struct s_145930350_32 *v1;
    void *v2;
    struct s_140d5d520_0 *v3;

    sub_144ecf9d0(a1);
    v1 = (struct s_145930350_32 *)a1->f0x10_64;
    sub_145a1bc70(a1);
    sub_145a1bb90(a1, v1);
    sub_145a1b9f0((void *)a1 + 2512);
    v2 = (void *)(sub_144d9f7c0(v1->f0x9c_32) + 8144);
    sub_140a00ca0(v2);
    sub_140bd3520(v2);
    v3 = (struct s_140d5d520_0 *)sub_144eda700(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_140d5d520(v3);
    }
    sub_144ecf9b0(); return;
}
