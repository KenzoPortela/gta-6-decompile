#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed3400.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_142722310.h"
#include "americas/src/sub_story/game/network/network_143ed3230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655f1f8 *sub_143ed3400(void)
{
    struct class_14655f1f8 *v1;

    v1 = (struct class_14655f1f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(728, 8);
    if (v1 != NULL) {
        ((struct class_14655f1f8 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed3430(uint64_t a1, struct class_14655f1f8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f1f8 *)(a2))->ctor(); return;
}

struct class_14655f1f8 *class_14655f1f8::ctor()
{
    uint128_t v1;

    this->vt = ((struct class_14655f1f8_vtbl *)((void *)&g_14655f1f8));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 104)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 120)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 136)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 152)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 168)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 184)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 200)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 216)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 232)), 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x7fffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xff000000;
    this->f0x108_16 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 272)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 288)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 304)), 0, 0);
    ((void (*)(FD_ANYARGS))sub_1401bd1f0)(((char *)((void *)this)) + 320, 0, 0,   &v1);
    this->f0x150_8 = 0;
    this->f0x154_64 = 0xff7f7f7fff7f7f7f;
    *(uint128_u *)(((char *)((void *)this)) + 348) = v_eq32x4(v1, v1);
    this->f0x16c_32 = 0xffffffff;
    this->f0x170_64 = 0xff00ff00ffffff00;
    this->f0x178_32 = 0x64ff0000;
    this->f0x17c_8 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 384)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 400)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 416)), 0, 0);
    this->f0x1b0_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 440)), 0, 0);
    this->f0x1c8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 460) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 468) = 0xbf800000bf800000;
    this->f0x1dc_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 484) = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 504)), 0, 0);
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 536)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 552)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 568)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 584)), 0, 0);
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    this->f0x268_32 = 0;
    this->f0x270_64 = 0;
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    this->f0x298_32 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_32 = 0;
    this->f0x2b0_8 = 0;
    ((struct class_14655f1e8 *)((struct class_14655f1e8 *)((uint64_t)this + 696)))->ctor();
    return this;
}

struct class_14655f1e8 *class_14655f1e8::ctor()
{
    this->vt = ((struct class_14655f1e8_vtbl *)((void *)&g_14655f1e8));
    this->f0x8_16 = 256;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14655f1e8 *class_14655f1e8::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14655f1e8_vtbl *)((void *)&g_14655f1e8));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 48;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14655f1e8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6b558));
}

struct class_14655f1f8 *class_14655f1f8::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v6, v10, v14, v18, v22, v26, v30, v34, v38;
    void *v2, *v5;
    uint64_t v3, v4, v8, v13, v16, v19, v20, v21, v23, v24, v25, v27, v28, v29, v31, v32, v33, v35, v36,
        v37, v39, v40, v41;
    struct s_143ed37f0_32 *v7, *v9;
    struct s_1403c9020_0 *v11, *v12;
    struct s_143ed37f0_33 *v15, *v17;

    this->vt = ((struct class_14655f1f8_vtbl *)((void *)&g_14655f1f8));
    this->f0x2b8_64 = (uint64_t)&g_14655f1e8;
    v1 = this->f0x2d2_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x2c8_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 48;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = this->f0x2aa_16;
    if (v6 != 0) {
        v7 = (struct s_143ed37f0_32 *)this->f0x2a0_64;
        v8 = (uint64_t)v6 * 56 + (uint64_t)v7;
        v9 = v7;
        do {
            v10 = v9->f0x32_16;
            if (v10 == 0) goto continue_b12;
            v11 = (struct s_1403c9020_0 *)v9->f0x28_64;
            v12 = v11;
            v13 = (uint32_t)v10 << 5;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v12)) + 16)));
                sub_1403c9020(v12);
                v12 = ((struct s_140008d40_0 *)(((char *)((void *)v12)) + 32));
                v13 = v13 - 32;
            } while (v13 != 0);
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
        continue_b12:
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 24)));
            sub_1403c9020(((struct s_140008d40_0 *)(v9)));
            v9 = ((struct s_142722330_0 *)(((char *)((void *)v9)) + 56));
        } while ((uint64_t)v9 != v8);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v14 = this->f0x29a_16;
    if (v14 != 0) {
        v15 = (struct s_143ed37f0_33 *)this->f0x290_64;
        v16 = ((uint32_t)v14 << 6) + (uint64_t)v15;
        v17 = v15;
        do {
            v18 = v17->f0x3a_16;
            if (v18 != 0) {
                v19 = v17->f0x30_64;
                v20 = (uint32_t)v18 << 4;
                v21 = 0;
                do {
                    sub_1403c9020(((struct s_140008d40_0 *)(v19 + v21)));
                    v21 = v21 + 16;
                } while (v20 != v21);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
            v22 = v17->f0x2a_16;
            if (v22 != 0) {
                v23 = v17->f0x20_64;
                v24 = (uint32_t)v22 << 4;
                v25 = 0;
                do {
                    sub_1403c9020(((struct s_140008d40_0 *)(v23 + v25)));
                    v25 = v25 + 16;
                } while (v24 != v25);
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
            v26 = v17->f0x1a_16;
            if (v26 == 0) goto continue_b32;
            v27 = v17->f0x10_64;
            v28 = (uint32_t)v26 << 4;
            v29 = 0;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(v27 + v29)));
                v29 = v29 + 16;
            } while (v28 != v29);
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        continue_b32:
            sub_1403c9020(v17);
            v17 = ((struct s_140008d40_0 *)(((char *)((void *)v17)) + 64));
        } while ((uint64_t)v17 != v16);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v30 = this->f0x28a_16;
    if (v30 != 0) {
        v31 = this->f0x280_64;
        v32 = (uint64_t)v30 * 440;
        v33 = 0;
        do {
            sub_143ed3230(((struct s_143ed3230_0 *)(v31 + v33)));
            v33 = v33 + 440;
        } while (v32 != v33);
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    v34 = this->f0x27a_16;
    if (v34 != 0) {
        v35 = this->f0x270_64;
        v36 = (uint64_t)v34 * 440;
        v37 = 0;
        do {
            sub_143ed3230(((struct s_143ed3230_0 *)(v35 + v37)));
            v37 = v37 + 440;
        } while (v36 != v37);
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    v38 = this->f0x26a_16;
    if (v38 != 0) {
        v39 = this->f0x260_64;
        v40 = (uint64_t)v38 * 440;
        v41 = 0;
        do {
            sub_143ed3230(((struct s_143ed3230_0 *)(v39 + v41)));
            v41 = v41 + 440;
        } while (v40 != v41);
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 584)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 568)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 552)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 536)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 504)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 440)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 416)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 400)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 384)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 320)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 304)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 288)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 272)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 232)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 216)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 200)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 184)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 168)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 152)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 136)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 120)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 104)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}
