#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14544e8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/task/ai_142becf40.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"
#include "americas/src/sub_story/game/renderer/renderer_145520210.h"
#include "americas/src/sub_story/game/animation/animation_145ec4ab0.h"

int32_t class_14633e6b0::vf3(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8;
    struct s_14544e8c0_32 *v3;

    if ((uint32_t)a3 == 1 && this->f0x8_32 > 1) {
        v1 = this->f0x90_32;
        if (v1 == 0x1ffff) {
            v2 = 0;
            sub_140a208b0(this, v2);
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        } else {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) != 0) {
                v5 = 0;
                sub_140a208b0(this, v5);
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
            } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v6 = 0;
                sub_140a208b0(this, v6);
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
            } else if (v3->f0x0_64 == 0) {
                v7 = 0;
                sub_140a208b0(this, v7);
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
            } else if (this->f0xee_8 == 1) {
                v8 = 2;
                sub_140a208b0(this, v8);
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
            }
        }
    }
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if ((uint32_t)a2 != 1) {
        if ((uint32_t)a2 > 8) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_140a206e0(this);
            }
            break;
        case 1:
            return 1;
        case 2:
            if ((uint32_t)a3 == 1) {
                sub_142bee630(this);
            }
            break;
        case 3:
            if ((uint32_t)a3 == 0) {
                sub_140a20cd0(this, __noarg, __noarg, 0x46752c7c);
            } else if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 == 2) {
                    sub_140a20990(this);
                }
            } else {
                sub_140a20530(this);
            }
            break;
        case 4:
            if ((uint32_t)a3 == 0) {
                sub_142bee740(this);
            } else if ((uint32_t)a3 == 1) {
                sub_142bee7d0(this);
            } else if ((uint32_t)a3 == 2) {
                sub_142bee8b0(this->f0x90_32);
            }
            break;
        case 5:
            if ((uint32_t)a3 == 0) {
                sub_142bee8c0(this);
            } else if ((uint32_t)a3 == 1) {
                sub_142bee920(this);
            }
            break;
        case 6:
            if ((uint32_t)a3 == 0) {
                sub_142beeca0(this, __noarg, __noarg, 0x46752c7c);
            } else if ((uint32_t)a3 == 1) {
                sub_142beed10(this);
            } else if ((uint32_t)a3 == 2) {
                sub_142bef0e0(this);
            }
            break;
        case 7:
            if ((uint32_t)a3 == 0) {
                sub_142bef100(this);
            } else if ((uint32_t)a3 == 1) {
                sub_142bef1a0(this);
            } else if ((uint32_t)a3 == 2) {
                sub_142bef220(this);
            }
            break;
        case 8:
            if ((uint32_t)a3 == 0) {
                sub_142bef2d0(this);
            } else if ((uint32_t)a3 == 1) {
                sub_142bef3b0(this);
            } else if ((uint32_t)a3 == 2) {
                sub_142bef470(this);
            }
            break;
        default:
            __unreachable();
        }
    } else if ((uint32_t)a3 == 1) {
        sub_14544eb00(this);
    }
    return 0;
}

void sub_14544eb00(struct class_14633e6b0 *a1)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10;
    struct s_14544eb00_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v4)) + (v3 << 2));
        v6 = v2->f0x30_32;
        if ((~v5 & v6) == 0 && (v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v2->f0x0_64 != 0) {
                v7 = v6;
                v8 = v1;
                goto L_b5;
            }
        }
    }
    sub_14544ebc0(a1);
    v9 = a1->f0x90_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = (void *)v2->f0x28_64;
    v3 = v9 & 0x1ffff;
    v7 = v2->f0x30_32;
    v8 = v9;
L_b5:
    v10 = *(uint32_u *)(((char *)(v4)) + (v3 << 2));
    if ((~v10 & v7) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    sub_140a208b0(a1, 0); return;
}

void sub_14544ebc0(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3;
    struct s_14544ebc0_32 *v2;
    struct s_14544ebc0_33 *v4;
    uint64_t v5;
    uint128_t v6;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[146];

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    v4 = (struct s_14544ebc0_33 *)a1->f0x40_64;
    if (v4->f0x30_64 != 0) {
        return;
    }
    if (a1->f0x98_32 != -1) {
        return;
    }
    sub_14086e840(((struct s_14068de80_0 *)(local_b8)), *(uint64_u *)(a1->f0x48_64 + 8), 4);
    v5 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_145520210)(v4->f0x68_64, a1->f0xa0_32, 4)));
    v6 = *(uint128_t *)v5;
    local_158 = *(uint128_t *)(v5 + 16);
    local_148 = v6;
    sub_145ec4ab0(&local_148, &local_158, local_b8);
    *(uint8_t *)&local_b8[145] = *(uint8_t *)&local_b8[145] | 1;
    local_168 = (uint64_t)a1;
    *(ptr_u *)local_d8 = &local_168;
    local_160 = (uint64_t)a1;
    *(ptr_u *)local_f8 = &local_160;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_d8[8] = (void *)sub_142bed270;
    *(ptr_u *)&local_f8[8] = (void *)sub_142bed280;
    *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    a1->f0x98_32 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_b8)), local_f8, local_d8, local_138, ((uint64_t)(local_118)));
    return;
}
