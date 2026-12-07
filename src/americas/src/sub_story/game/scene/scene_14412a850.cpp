#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412a850.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/scene/scene_14412a5c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

struct s_140318010_0 *class_1465aa180::vf1()
{
    struct s_1414ea9b0_0 *v1;
    struct s_1414ea9b0_0 *v2;
    void *v3, *v5, *v7, *v9;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v8;
    struct s_1409519a0_0 *v10;

    this->f0x68_16 = 0;
    this->f0xa0_32 = 0;
    v1 = (struct s_1414ea9b0_0 *)this->f0x90_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        this->f0x90_64 = 0;
    }
    v2 = (struct s_1414ea9b0_0 *)this->f0x98_64;
    if (v2 != NULL) {
        sub_1414ea9b0(v2, 0);
        this->f0x98_64 = 0;
    }
    v3 = ((char *)((void *)this)) + 116;
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0);
    }
    v5 = ((char *)((void *)this)) + 108;
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (v6 != NULL) {
        sub_1409519a0(v6, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v5)), 0);
    }
    v7 = ((char *)((void *)this)) + 132;
    v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
    if (v8 != NULL) {
        sub_1409519a0(v8, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v7)), 0);
    }
    v9 = ((char *)((void *)this)) + 124;
    v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
    if (v10 == NULL) {
        return v10;
    }
    sub_1409519a0(v10, 1, 0x7585d45d);
    return ((struct s_140318010_0 *)(sub_14513ccb0(((struct s_1409d8bb0_32 *)(v9)), 0)));
}
