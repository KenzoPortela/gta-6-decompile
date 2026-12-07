#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd0e30.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/peds/peds_142dce7a0.h"
#include "americas/src/sub_story/game/peds/peds_142dce990.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd0e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146383be0 *class_146383be0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3;

    this->vt = ((struct class_146383be0_vtbl *)((void *)&g_146383be0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 128)));
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x88_64 = 0;
    v2 = (void *)this->f0x78_64;
    v3 = this->f0x70_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 1808;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 24)));
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 136)));
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 248)));
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 360)));
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 472)));
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 584)));
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 696)));
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 808)));
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 920)));
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 1032)));
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 1144)));
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 1256)));
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 1368)));
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 1480)));
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 1592)));
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v6)) + 1704)));
            }
            v5 = v5 + 1808;
        } while (v4 != v5);
        v2 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_146380190 *)((struct class_146380190 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
