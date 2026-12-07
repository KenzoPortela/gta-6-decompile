#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1e50.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/peds/peds_142dce7a0.h"
#include "americas/src/sub_story/game/peds/peds_142dce990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146383bb0 *sub_142dd1e50(void)
{
    struct class_146383bb0 *v1;

    v1 = (struct class_146383bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_146380190 *)((struct class_146380190 *)v1))->ctor();
        v1->vt = ((struct class_146383bb0_vtbl *)((void *)&g_146383bb0));
        *(uint128_u *)(((char *)((void *)v1)) + 112) = 0;
    }
    return v1;
}

void sub_142dd1e90(uint64_t a1, struct class_146383bb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146380190 *)((struct class_146380190 *)a2))->ctor();
        a2->vt = ((struct class_146383bb0_vtbl *)((void *)&g_146383bb0));
        *(uint128_u *)(((char *)((void *)a2)) + 112) = 0;
    }
    return;
}

struct class_146383bb0 *class_146383bb0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146383bb0_vtbl *)((void *)&g_146383bb0));
    v1 = (void *)this->f0x78_64;
    v2 = this->f0x70_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1808;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 136)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 248)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 360)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 472)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 584)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 696)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 808)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 920)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1032)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1144)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1256)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1368)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1480)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1592)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v5)) + 1704)));
            }
            v4 = v4 + 1808;
        } while (v3 != v4);
        v1 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_146380190 *)((struct class_146380190 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
