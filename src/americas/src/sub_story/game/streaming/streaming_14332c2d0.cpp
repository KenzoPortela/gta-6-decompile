#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14332c2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140a613d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b249a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1700.h"
#include "americas/src/sub_story/game/system/system_142dccd70.h"
#include "americas/src/sub_story/game/task/ai_14332a8f0.h"
#include "americas/src/sub_story/game/peds/peds_14332abe0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t class_1463eb5c0__vf0(void)
{
    return *(uint32_u *)&g_148568fcc;
}

struct class_1463eb620 *class_1463eb620::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_140001550_33 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    struct s_14332c2e0_32 *v5;
    uint32_t v6;

    v1 = a6;
    v2 = a5;
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb620_vtbl *)((void *)&g_1463eb620));
    if (a4 == NULL) {
        this->f0x10_64 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_1452f7180(a4->f0x4_32)));
        this->f0x10_64 = v4;
        v3 = sub_140b7d930(a4->f0x4_32);
    }
    this->f0x18_64 = v3;
    this->f0x20_64 = 0x1ffff;
    this->f0x28_16 = 2048;
    this->f0x2a_8 = this->f0x2a_8 & 0xfe;
    this->f0x2c_16 = 0;
    if (a3 != NULL) {
        sub_14332a8f0(((struct s_140703c50_45 *)(((char *)((void *)this)) + 32)), a2, a3, v1, v4, v2);
        v5 = (struct s_14332c2e0_32 *)sub_144db7b80(a3->f0x9c_32);
        if (v5 != NULL) {
            this->f0x2c_8 = v5->f0x2bc_8 & 1;
            v6 = v5->f0x10_32;
            this->f0x2d_8 = (v6 & 0xc000000) == 0 ? (uint32_t)((uint8_t)(v6 >> 28) & 1) : 1;
        }
    }
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eb620__vf0(void)
{
    return *(uint32_u *)&g_148569004;
}

struct class_1463eb680 *class_1463eb680::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463eb680_vtbl *)((void *)&g_1463eb680));
    this->f0x8_8 = a2 != 0;
    if (a2 != 0) {
        this->f0x10_32 = (uint32_t)sub_140a613d0(((void *)(a2)));
    }
    return this;
}

int32_t class_1463eb680__vf0(void)
{
    return *(uint32_u *)&g_14856903c;
}

struct class_1463eb6e0 *class_1463eb6e0::ctor(struct s_1400016d0_33 *a2)
{
    uint8_t v1, v2, v8, v9, v10, v12, v15, v16, v20, v21, v22, v26;
    struct s_14332c420_34 *v3;
    struct s_14332c420_35 *v4;
    uint64_t v5, v13, v17, v18, v19, v25;
    struct s_14332c420_38 *v6;
    uint32_t v7, v14;
    struct s_14332c420_32 *v11;
    struct s_144fc0db0_0 *v23;
    struct s_14332c420_36 *v24;
    struct s_14332c420_37 *v27;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb6e0_vtbl *)((void *)&g_1463eb6e0));
    this->f0x10_32 = 0x1ffff;
    this->f0x14_8 = 0;
    v1 = this->f0x15_8 & 0xe0;
    this->f0x15_8 = v1;
    if (a2 == NULL) {
        return this;
    }
    this->f0x10_32 = a2->f0x9c_32;
    v2 = a2->f0x30_8;
    if (v2 != 3) {
        if (((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1) {
            v3 = (struct s_14332c420_34 *)((void * (*)(FD_ANYARGS))sub_140b1ed80)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), 0x396f1939, 224);
            if (v3 != NULL) {
                v4 = (struct s_14332c420_35 *)a2->f0x20_64;
                if (v4 == NULL) {
                    if (v3->f0x28_32 != 0) goto L_b19;
                } else {
                    v5 = v4->f0x60_64;
                    if (((v5 != v3->f0x28_32) & (v5 != 0xff6490e111c58072)) != 0) goto L_b19;
                }
                this->f0x15_8 = v1 | 0x10;
                v6 = (struct s_14332c420_38 *)sub_144fa4e80(a2->f0x9c_32);
                if (v6 != NULL) {
                    if ((v6->f0x162_8 & 0x40) != 0) {
                        this->f0x14_8 = 64;
                        v7 = v6->f0x208_32;
                        if (v7 == 0xaf98ba6) {
                            v8 = 72;
                            this->f0x14_8 = v8;
                        } else if (v7 == 0xcf3cb2f0) {
                            v9 = 96;
                            this->f0x14_8 = v9;
                        } else if (v7 == 0xa85784c1) {
                            v10 = 80;
                            this->f0x14_8 = v10;
                        }
                    }
                }
            }
        }
    } else {
        this->f0x14_8 = 1;
        v11 = (struct s_14332c420_32 *)sub_144db7b80(a2->f0x9c_32);
        if (v11 != NULL) {
            if (v11->f0x496_8 != 0) {
                v12 = 5;
            } else {
                v13 = sub_141b249a0(a2, 0);
                v12 = (this->f0x14_8 & 0xfb) | ((uint8_t)v13 << 2);
            }
            this->f0x14_8 = v12;
            v14 = v11->f0x10_32;
            v15 = (v12 & 0xbf) | (uint8_t)((v14 & 0xc000000) != 0 ? 0 : (uint32_t)(~(uint8_t)(v14 >> 22) & 0x40));
            this->f0x14_8 = v15;
            v16 = (v15 & 0x7f) | ((uint8_t)sub_144e70f80(a2->f0x9c_32) << 7);
            this->f0x14_8 = v16;
            if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
                this->f0x14_8 = v16 | 2;
            }
        }
        v17 = sub_1400825f0(a2);
        if ((uint8_t)v17 == 0) {
            v18 = sub_140d11730(a2, 0);
            if ((uint8_t)v18 == 0) {
                v19 = sub_144e72530(a2->f0x9c_32);
                if ((uint8_t)v19 == 0) {
                    v20 = this->f0x14_8 | 0x20;
                    this->f0x14_8 = v20;
                }
            } else {
                v21 = this->f0x14_8 | 0x10;
                this->f0x14_8 = v21;
            }
        } else {
            v22 = this->f0x14_8 | 8;
            this->f0x14_8 = v22;
        }
    }
L_b19:
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v23 == NULL) {
        this->f0x8_8 = 1;
        return this;
    }
    v24 = (struct s_14332c420_36 *)sub_144fc0fb0(a2->f0x30_8, a2->f0x9c_32);
    if (v24 != NULL) {
        if ((uint8_t)sub_144e23920(v24->f0x9c_32) == 0) {
            v25 = sub_144fc0db0(v23, a2);
            v26 = (this->f0x15_8 & 0xfe) | (uint8_t)v25;
            this->f0x15_8 = v26;
            v27 = (struct s_14332c420_37 *)sub_144ef6380(v24->f0x9c_32);
            if (v27 != NULL) {
                this->f0x15_8 = (v26 & 0xf7) | ((uint8_t)sub_142dccd70(((struct class_1463b81e0 *)(v27->f0x40_64)), v23) << 3);
            }
        }
    }
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eb6e0__vf0(void)
{
    return *(uint32_u *)&g_148569074;
}
