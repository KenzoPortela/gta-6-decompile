#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3c190.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_140882510.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/network/network_140c2a520.h"
#include "americas/src/sub_story/game/scene/scene_14132dcf0.h"
#include "americas/src/sub_story/game/network/network_144f62f00.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"

void class_146401e50::vf25()
{
    struct s_140d3c190_33 *v1;
    uint64_t v2, v3, v13;
    void *v4, *v14, *v17, *v18;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v15;
    struct s_1400cb560_0 *v12;
    struct s_140d3c330_0 *v16;
    uint128_t local_38;
    uint128_t local_28;

    sub_140d3c3d0(this);
    sub_14132e020(((struct s_1400db110_0 *)(((char *)((void *)this)) + 672)));
    v1 = ((struct s_140882510_33 *)(*(ptr_u *)(this->f0x28_64 + 56)));
    if ((v1->f0xd5_8 & 8) != 0) {
        return;
    }
    v2 = sub_144f62f00(((void *)(v1->f0x98_64)));
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(((char *)(v4)) + 24);
        if (v5 == 30) {
            v6 = *(uint8_t *)(((char *)(v4)) + 25);
            if (v6 != 30) {
                v7 = v6;
            } else {
                v8 = *(uint8_t *)(((char *)(v4)) + 26);
                if (v8 != 30) {
                    v7 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v4)) + 27);
                    if (v9 != 30) {
                        v7 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v4)) + 28);
                        if (v10 != 30) {
                            v7 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v4)) + 29);
                            if (v11 == 30) goto L_b5;
                            v7 = v11;
                        }
                    }
                }
            }
        } else {
            v7 = v5;
        }
        v12 = ((struct s_1400cb560_0 *)(*(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160)));
        if (v12 != NULL) {
            sub_1400cb560(v12, 0.0);
        }
    }
L_b5:
    v13 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)this->f0x2f8_64)));
    sub_140d3c310(((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v13 + ((uint64_t)*(uint8_t *)(v13 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32))));
    v14 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v15 = *(uint8_t *)(((char *)(v14)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v15 == 255) {
        return;
    }
    v16 = ((struct s_140755c60_0 *)(*(ptr_u *)(((char *)(v14)) + ((uint64_t)v15 << 3) + 16)));
    if (v16 == NULL) {
        return;
    }
    if (this->f0x318_64 != 0) {
        v17 = ((char *)((void *)this)) + 784;
        local_28 = *(uint128_t *)v17;
        sub_140d3c330(v16, &local_28);
        *(uint128_t *)v17 = 0;
    }
    if (this->f0x328_64 != 0) {
        v18 = ((char *)((void *)this)) + 800;
        local_38 = *(uint128_t *)v18;
        sub_140d3c380(((struct s_1402618a0_32 *)(v16)), &local_38);
        *(uint128_t *)v18 = 0;
    }
    return;
}

void sub_140d3c310(struct s_140c2a520_0 *a1)
{
    sub_140d3c5c0(a1);
    sub_140d3c4a0(a1); return;
}

void sub_140d3c330(struct s_140d3c330_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;
    void *v3, *v5, *v6;
    uint64_t v4;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0x58_64;
    v4 = (uint64_t)v1 << 4;
    v5 = ((char *)(v3)) + v4;
    for (;;) {
        v6 = ((char *)(v3)) + 16;
        if (v2 == *(uint128_u *)v3) break;
        if (v4 == 16) {
            return;
        }
        v3 = v6;
        v4 = v4 - 16;
    }
    memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
    a1->f0x54_32 = a1->f0x54_32 - 1;
    return;
}

void sub_140d3c380(struct s_140d3c380_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;
    void *v3, *v5, *v6;
    uint64_t v4;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0x68_64;
    v4 = (uint64_t)v1 << 4;
    v5 = ((char *)(v3)) + v4;
    for (;;) {
        v6 = ((char *)(v3)) + 16;
        if (v2 == *(uint128_u *)v3) break;
        if (v4 == 16) {
            return;
        }
        v3 = v6;
        v4 = v4 - 16;
    }
    memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
    a1->f0x64_32 = a1->f0x64_32 - 1;
    return;
}

void sub_140d3c3d0(struct class_146401e50 *a1)
{
    sub_140a63270(((char *)((void *)a1)) + 240);
    sub_140a63270(((char *)((void *)a1)) + 248);
    sub_140a63270(((char *)((void *)a1)) + 256);
    sub_140a63270(((char *)((void *)a1)) + 264);
    sub_140a63270(((char *)((void *)a1)) + 272);
    sub_140a63270(((char *)((void *)a1)) + 280);
    sub_140a63270(((char *)((void *)a1)) + 288);
    sub_140a63270(((char *)((void *)a1)) + 296);
    sub_140a63270(((char *)((void *)a1)) + 304);
    sub_140a63270(((char *)((void *)a1)) + 312);
    sub_140a63270(((char *)((void *)a1)) + 320);
    sub_140a63270(((char *)((void *)a1)) + 328);
    sub_140a63270(((char *)((void *)a1)) + 336);
    sub_140a63270(((char *)((void *)a1)) + 344);
    sub_140a63270(((char *)((void *)a1)) + 352); return;
}

void sub_140d3c4a0(struct s_145147b60_0 *a1)
{
    sub_145147b60(a1, 0x2deefadd9eac6fdb, 2);
    sub_145147b60(a1, 0x2deefaddac45de1b, 2);
    sub_145147b60(a1, 0x2deefadd4fc46e44, 2);
    sub_145147b60(a1, 0x2deefadd3d3f680d, 2);
    sub_145147b60(a1, 0x2deefadd8ef3ac2e, 2);
    sub_145147b60(a1, 0x2deefadd653e0fe1, 2);
    sub_145147b60(a1, 0x2deefadd1363ffb8, 2);
    sub_145147b60(a1, 0x2deefadd620592a7, 2);
    sub_145147b60(a1, 0x2deefadd28142724, 2);
    sub_145147b60(a1, 0x2deefaddd34a72e7, 2);
    sub_145147b60(a1, 0x2deefadd9ac32f42, 2);
    sub_145147b60(a1, 0x2deefaddef1d6681, 2); return;
}

void sub_140d3c5c0(struct s_140c2a520_0 *a1)
{
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_1400d7840(&local_44, 0);
    sub_140c2a520(a1, (uint64_t)local_44 | 0x2deefadd00000000, 2);
    sub_1400d7820(&local_48, 6);
    sub_145358a00(a1, (uint64_t)local_48 | 0x2deefadd00000000, 2);
    sub_1400d7820(&local_4c, 7);
    sub_145358a00(a1, (uint64_t)local_4c | 0x2deefadd00000000, 2);
    sub_1400d7840(&local_50, 1);
    sub_140c2a520(a1, (uint64_t)local_50 | 0x2deefadd00000000, 2);
    sub_1400d7840(&local_54, 3);
    sub_140c2a520(a1, (uint64_t)local_54 | 0x2deefadd00000000, 2);
    sub_1400d7840(&local_58, 5);
    sub_140c2a520(a1, (uint64_t)local_58 | 0x2deefadd00000000, 2);
    sub_1400d7820(&local_5c, 0);
    sub_145358a00(a1, (uint64_t)local_5c | 0x2deefadd00000000, 2);
    sub_1400d7820(&local_60, 2);
    sub_145358a00(a1, (uint64_t)local_60 | 0x2deefadd00000000, 2);
    sub_1400d7820(&local_64, 4);
    sub_145358a00(a1, (uint64_t)local_64 | 0x2deefadd00000000, 2);
    sub_1400d7840(&local_50, 2);
    sub_140c2a520(a1, (uint64_t)local_50 | 0x2deefadd00000000, 2);
    sub_1400d7840(&local_54, 4);
    sub_140c2a520(a1, (uint64_t)local_54 | 0x2deefadd00000000, 2);
    sub_1400d7840(&local_58, 6);
    sub_140c2a520(a1, (uint64_t)local_58 | 0x2deefadd00000000, 2);
    sub_1400d7820(&local_5c, 1);
    sub_145358a00(a1, (uint64_t)local_5c | 0x2deefadd00000000, 2);
    sub_1400d7820(&local_60, 3);
    sub_145358a00(a1, (uint64_t)local_60 | 0x2deefadd00000000, 2);
    sub_1400d7820(&local_64, 5);
    sub_145358a00(a1, (uint64_t)local_64 | 0x2deefadd00000000, 2); return;
}
