#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433fc2a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/system/system_141937a70.h"
#include "americas/src/sub_story/game/control/control_1433fb960.h"
#include "americas/src/sub_story/game/audio/audio_144cd4a90.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"

void class_1464019a0::vf1(uint32_t a2, struct s_1400554e0_0 *a3)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!(a2 != 3 || a3->f0x0_32 != 6), 1)) {
        return;
    }
    v1 = a3->f0x4_8;
    if (v1 != 254) {
        v2 = this->f0x5c_8;
        if (v1 != v2) {
            this->sub_1433fc5b0(v2);
        }
        this->f0x5d_8 = v1;
        this->f0x60_32 = 3;
    }
    return;
}

uint64_t class_1464019a0::vf7(int8_t a2)
{
    uint64_t r14;
    uint64_t v1, v11, v15, v16, v18, v21, v23, v24, v26, v36;
    struct s_1433fc2e0_32 *v2;
    uint32_t v3, v6;
    uint8_t v4, v5, v7, v8, v13, v14, v17, v20, v22, v25, v27, v28, v29, v30, v32, v33, v37, v38, v39;
    void *v9, *v12, *v19;
    struct s_145146220_0 *v10;
    bool v31;
    struct s_144e4df70_0 *v34;
    uint128_t v35;
    struct s_144e4df70_0 *v40;

    v1 = this->sub_145146ae0((uint8_t)a2);
    v2 = (struct s_1433fc2e0_32 *)this->f0x8_64;
    v3 = v2->f0x5a8_32 & 0x20;
    v4 = v3 >> 5;
    if ((uint8_t)v1 == 0) {
        v5 = this->f0x11_8;
        if (!(((uint32_t)v5 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1)) {
            return v5;
        }
        v6 = 1;
        v7 = 1;
        v8 = 0;
        v9 = ((char *)((void *)this)) + 17;
    } else {
        v10 = (struct s_145146220_0 *)v2->f0xa0_64;
        if (v10 == NULL) {
            v11 = ((uint64_t)v10 & 0xffffffffffffff00) | this->f0x64_8;
            v12 = ((char *)((void *)this)) + 100;
            v13 = (uint8_t)v11 & 0xfd;
            *(uint8_t *)v12 = v13;
            v14 = v13;
            v15 = sub_145146320();
            v4 = (uint8_t)v15 | (uint8_t)(v3 >> 5);
        } else {
            v16 = sub_145146220(v10, 1);
            v17 = this->f0x64_8;
            v18 = (__clobbered_rcx & 0xffffffffffffff00) | v17;
            if ((uint8_t)v16 == 0) {
                v19 = ((char *)((void *)this)) + 100;
                v20 = (uint8_t)v18 & 0xfd;
                *(uint8_t *)v19 = v20;
                v14 = v20;
                v21 = sub_145146320();
                v4 = (uint8_t)v21 | (uint8_t)(v3 >> 5);
            } else {
                v22 = v17 | 2;
                v14 = v22;
                this->f0x64_8 = v22;
                if ((v17 & 2) != 0) {
                    v23 = sub_145146320();
                    v4 = (uint8_t)v23 | (uint8_t)(v3 >> 5);
                } else {
                    r14 = a2;
                    v4 = 1;
                    v24 = (uint64_t)this + r14 + 24;
                    if (*(uint8_t *)v24 == 0) {
                        *(uint8_t *)v24 = (uint8_t)sub_1433fc130(6);
                        v25 = this->f0x64_8 | 1;
                        this->f0x64_8 = v25;
                        v2 = (struct s_1433fc2e0_32 *)this->f0x8_64;
                        v14 = v25;
                    }
                }
            }
        }
        v26 = sub_144ee2e60(v2, 6);
        if ((v14 & 1) == 0) {
            v27 = (uint8_t)v26 | (a2 != 0) | ((v14 & 4) == 0);
            v26 = (v26 & 0xffffffffffffff00) | v27;
        } else {
            v27 = v26;
        }
        if (v27 != 0) {
            v28 = 254;
            v8 = 0;
            v29 = v2->f0x641_8;
        } else {
            v30 = v2->f0x641_8;
            v31 = (v30 & 0x10) == 0;
            v28 = v31 ? (uint32_t)(uint8_t)a2 : 254;
            v8 = v31;
            v29 = v30;
        }
        this->f0x5c_8 = v28;
        v32 = this->f0x11_8;
        if (v8 == (uint8_t)(((uint32_t)v32 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1)) {
            if (v8 != 0) goto L_b24;
            return v32;
        }
        v6 = 1;
        v7 = v29 >> 5;
        v9 = ((char *)((void *)this)) + 17;
    }
    v33 = v6 << (a2 & 0x1f);
    v34 = (struct s_144e4df70_0 *)sub_145306040(((void *)(v2->f0x8_64)), (uint8_t)a2);
    if ((v7 & 1) != 0) {
        v35 = 0;
    } else {
        v35 = 0x3e800000;
    }
    sub_144ffb0b0(v34, 0xb1302eb7, v8);
    v36 = sub_144e4df00(v34, 0x9bebaebb, v35);
    v37 = *(uint8_t *)v9;
    if (v8 == 0) {
        v38 = v37 & ~v33;
        *(uint8_t *)v9 = v38;
        return (v36 & 0xffffffffffffff00) | v38;
    }
    this->f0x11_8 = v37 | v33;
    v2 = (struct s_1433fc2e0_32 *)this->f0x8_64;
L_b24:
    v39 = this->f0x5d_8;
    if (((v39 == 0) | (v39 != (uint8_t)a2)) == 0) {
        if ((v2->f0x5a9_8 & 4) != 0) {
            this->f0x64_8 = this->f0x64_8 | 4;
            if ((this->f0x11_8 & 1) == 0) {
                this->f0x18_8 = (uint8_t)sub_1433fc130(6);
                v2 = (struct s_1433fc2e0_32 *)this->f0x8_64;
            }
        }
    }
    v40 = (struct s_144e4df70_0 *)sub_145306040(((void *)(v2->f0x8_64)), (uint8_t)a2);
    sub_144e4e150(v40, 0x23da457c, v4);
    sub_144e4e150(v40, 0x6eaac8d0, *(uint8_t *)(((char *)((void *)this)) + a2 + 24));
    sub_144e4df00(v40, 0x66376727, this->f0x4c_32);
    sub_144e4df00(v40, 0xaafd2029, this->f0x3c_32);
    sub_144e4df00(v40, 0x375935e2, this->f0x40_32);
    return sub_144e4df00(v40, 0xa21d457d, this->f0x44_32);
}

int8_t class_1464019a0::vf9()
{
    int8_t v1;

    if ((this->f0x64_8 & 1) != 0) {
        v1 = this->f0x5d_8;
        if ((uint8_t)v1 != this->f0x5c_8) {
            *(uint8_t *)(((char *)((void *)this)) + v1 + 24) = 1;
            return 1;
        }
    }
    return 0;
}

int8_t class_1464019a0::vf10()
{
    return (this->f0x20_8 | this->f0x1d_8) & 1;
}

void class_1464019a0::sub_1433fc5b0(int8_t a2)
{
    bool v1, v16;
    struct s_1433fc5b0_32 *v2;
    void *v3;
    uint64_t v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_1433fc5b0_33 *v7;
    uint32_t v8, v9, v10, v12, v14;

    if (a2 == -2) {
        return;
    }
    v1 = a2 == 0;
    v2 = (struct s_1433fc5b0_32 *)sub_1419389d0(((void *)(this->f0x8_64)), (uint8_t)a2, 6);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144cd4a90(v3);
    if (v4 == 0) {
        return;
    }
    v5 = this->f0x28_64;
    v6 = (uint64_t)v1 * 3;
    if (v5 != 0) {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd520));
        v8 = (v5 - v7->f0x0_64) / v7->f0x8_32;
        v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
        v11 = v7->f0x20_64;
        v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        v13 = v10 & 0x1ffff;
        v14 = v10 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
            v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
            v16 = v11 == v15;
            if (v11 != v15) {
                v11 = v16 ? v11 : v15;
            } else {
                break;
            }
        }
        if (v7->f0x18_64 != 0) {
            sub_140189080(v7, ((void *)(v5)));
        }
    }
    this->f0x34_32 = 3;
    this->f0x30_8 = v6;
    this->f0x28_64 = v4;
    return;
}
