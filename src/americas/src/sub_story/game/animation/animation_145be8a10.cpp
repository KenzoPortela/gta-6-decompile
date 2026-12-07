#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be8a10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/audio/audio_141c6e830.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"

uint64_t class_146722510::vf13(struct class_146699e40 *a2)
{
    this->f0xb58_64 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    return ((uint64_t)(sub_145be8a50(this)));
}

struct s_145be8a50_16 *sub_145be8a50(struct class_146722510 *a1)
{
    void *v1;
    struct s_144ee2e80_0 *v2;
    struct s_145be8a50_32 *v3;
    struct s_145be8a50_33 *v4;
    struct s_145be8a50_34 *v5;
    struct s_145be8a50_35 *v6;
    struct s_145be8a50_36 *v7;
    struct s_145be8a50_37 *v8;
    struct s_145be8a50_38 *v9;
    struct s_145be8a50_16 *v10;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_145be8a50_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v3->f0x78_32 = 0x3f7fff58;
        v3->f0x58_64 = 0;
        v3->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_145be8a50_33 *)sub_144ee2e80(v2, v1, 2);
    if (v4 != NULL) {
        v4->f0x78_8 = 8;
        v4->f0x58_64 = 0;
        v4->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_145be8a50_34 *)sub_144ee2e80(v2, v1, 1);
    if (v5 != NULL) {
        v5->f0x78_32 = 0x3f7fff58;
        v5->f0x58_64 = 0;
        v5->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_145be8a50_35 *)sub_144ee2e80(v2, v1, 3);
    if (v6 != NULL) {
        v6->f0x78_8 = 8;
        v6->f0x58_64 = 0;
        v6->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_145be8a50_36 *)sub_144ee2e80(v2, v1, 4);
    if (v7 != NULL) {
        v7->f0x78_32 = 0x3f7fff58;
        v7->f0x58_64 = 0;
        v7->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_145be8a50_37 *)sub_144ee2e80(v2, v1, 6);
    if (v8 != NULL) {
        v8->f0x78_8 = 8;
        v8->f0x58_64 = 0;
        v8->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v9 = (struct s_145be8a50_38 *)sub_144ee2e80(v2, v1, 5);
    if (v9 != NULL) {
        v9->f0x78_32 = 0x3f7fff58;
        v9->f0x58_64 = 0;
        v9->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v10 = (struct s_145be8a50_16 *)sub_144ee2e80(v2, v1, 7);
    if (v10 != NULL) {
        v10->f0x78_8 = 8;
        v10->f0x58_64 = 0;
        v10->f0x68_32 = 0;
    }
    return v10;
}
