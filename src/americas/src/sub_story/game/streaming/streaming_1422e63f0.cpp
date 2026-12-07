#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e63f0.h"
#include "americas/src/sub_story/game/script/script_14100cf90.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6abe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_1461b1b80 *class_1461b1b80::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_38;

    this->vt = ((struct class_1461b1b80_vtbl *)((void *)&g_1461b1b80));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x10_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 48)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 72)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 96)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 120)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 144)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 168)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 192)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 216)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 240)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 264)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 288)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 312)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 336)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 360)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v5)) + 384)));
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    sub_144fc9930(&local_38, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_38);
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    sub_144fc9930(&local_38, 0);
    sub_144fd9d80(local_38);
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
