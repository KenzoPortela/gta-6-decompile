#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141290f10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14574afd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b260.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"

int8_t sub_141290630(void)
{
    struct s_141290630_33 *v1;
    struct s_144de8380_0 *v2;
    uint8_t v3, v6;
    bool v4, v7;
    uint64_t v5;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    VCALL(v1, 1)(v1);
    v2 = ((struct s_140bbb080_0 *)(*(ptr_u *)&g_1474f8af8));
    sub_144de8380(v2);
    v3 = atomic_cas8((uint64_t)&g_1498c1938, 0, 1);
    v4 = v3 == 0;
    if (((uint8_t)(v4 ? 0 : (uint64_t)v3) & 1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    ((void (*)(FD_ANYARGS))sub_141290700)(v1,   &v5);
    v6 = atomic_cas8((uint64_t)&g_1498c1938, 1, 0);
    v7 = v6 == 1;
    if (((uint8_t)(v7 ? (v5 & 0xffffffffffffff00) | 1 : (v5 & 0xffffffffffffff00) | v6) & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1450f2820(v2);
    if ((uint8_t)sub_14031f7a0() == 0 && (*(uint8_t *)&g_14764a9f8 & 1) != 0) {
        sub_145840320(1);
    }
    VCALL(v1, 2)(v1);
    return 1;
}

void sub_141290700(struct s_141290700_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4;
    struct s_141290700_32 *v5, *v6;
    uint8_t local_60[32];
    uint64_t local_40;

    VCALL(a1, 10)(a1);
    *(ptr_u *)local_60 = &local_40;
    *(ptr_u *)&local_60[8] = (void *)sub_1412908a0;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    local_40 = (uint64_t)a1;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    if (a1->f0x58_64 != 0) {
        sub_141290d30(((struct s_141290d30_0 *)(((char *)((void *)a1)) + 40)), ((struct s_140007b80_0 *)(local_60)));
    }
    *(ptr_u *)local_60 = &local_40;
    *(ptr_u *)&local_60[8] = (void *)sub_1412908a0;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    if (a1->f0xbe8_64 != 0) {
        sub_14574afd0(((struct s_14574afd0_0 *)(((char *)((void *)a1)) + 3000)), ((struct s_140007b80_0 *)(local_60)));
    }
    if (a1->f0x1a78_64 != 0) {
        v1 = ((char *)((void *)a1)) + 6728;
        sub_140c75480(((struct s_140c75480_0 *)(v1)));
        v2 = a1->f0x1a78_64;
        if (v2 != 0) {
            v3 = ((char *)((void *)a1)) + 6768;
            v4 = v2 - 1;
            for (;;) {
                v5 = (struct s_141290700_32 *)a1->f0x1a68_64;
                if (v5 != NULL) {
                    a1->f0x1a68_64 = v5->f0x8_64;
                    v5->f0x8_64 = 0;
                    v6 = (struct s_141290700_32 *)a1->f0x1a68_64;
                    *(uint64_u *)(v6 == NULL ? (uint64_t)v3 : (uint64_t)v6 + 16) = 0;
                    a1->f0x1a78_64 = v2 - 1;
                }
                sub_144e9b630(((struct s_140c75480_0 *)(v1)));
                sub_1412908a0(&local_40, ((struct s_141b19f00_1 *)(v5->f0x0_64)));
                sub_140c75480(((struct s_140c75480_0 *)(v1)));
                sub_1412908b0(((struct s_140c75480_0 *)(v1)), v5);
                v2 = a1->f0x1a78_64;
                if (((v2 == 0) | (v4 == 0)) != 1) {
                    v4 = v4 - 1;
                } else {
                    break;
                }
            }
        }
        sub_144e9b630(((struct s_140c75480_0 *)(v1)));
    }
    if (a1->f0x82b11_8 == 1) {
        a1->f0x82b11_8 = 0;
        sub_141290f10(a1);
    }
    return;
}

void sub_1412908a0(void *a1, struct s_141b19ff0_1 *a2)
{
    sub_141b19ff0(((struct s_140787a70_0 *)(*(uint64_u *)a1)), a2); return;
}

void sub_1412908b0(struct s_1412908b0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1412908b0_32 *v2, *v3, *v4, *v6, *v7;
    bool v5, v11;
    struct s_1412908b0_33 *v8, *v9, *v10, *v12, *v13;

    v1 = *(uint64_u *)a2;
    VCALL(v1, 6)(v1);
    VCALL(v1, 4)(v1, 0);
    v2 = ((struct s_1412908b0_32 *)(((char *)((void *)a1)) + 2104));
    if ((((uint64_t)v2 <= v1) | ((uint64_t)a1 + 56 > v1)) == 0) {
        v3 = ((struct s_1412908b0_32 *)(((char *)((void *)a1)) + 2120));
        v4 = v3;
        do {
            v4 = (struct s_1412908b0_32 *)v4->f0x0_64;
            v5 = v3 == v4;
        } while ((((uint64_t)v4 + 16 == v1) | v5) != 1);
        if (!v5) {
            v6 = (struct s_1412908b0_32 *)v4->f0x0_64;
            v7 = (struct s_1412908b0_32 *)v4->f0x8_64;
            v6->f0x8_64 = (uint64_t)v7;
            v7->f0x0_64 = (uint64_t)v6;
            v4->f0x8_64 = (uint64_t)v4;
            v4->f0x0_64 = (uint64_t)v2;
            v4->f0x8_64 = a1->f0x840_64;
            a1->f0x840_64 = (uint64_t)v4;
            *(ptr_u *)v4->f0x8_64 = v4;
            a1->f0x858_64 = a1->f0x858_64 - 1;
            return;
        }
    } else {
        v8 = ((struct s_1412908b0_33 *)(((char *)((void *)a1)) + 0x4960));
        if ((((uint64_t)v8 <= v1) | ((uint64_t)a1 + 2144 > v1)) != 0) {
            sub_140093420(((void *)(a1->f0x18_64)), ((uint64_t)(a2))); return;
        }
        v9 = ((struct s_1412908b0_33 *)(((char *)((void *)a1)) + 0x4970));
        v10 = v9;
        do {
            v10 = (struct s_1412908b0_33 *)v10->f0x0_64;
            v11 = v9 == v10;
        } while ((((uint64_t)v10 + 16 == v1) | v11) != 1);
        if (!v11) {
            v12 = (struct s_1412908b0_33 *)v10->f0x0_64;
            v13 = (struct s_1412908b0_33 *)v10->f0x8_64;
            v12->f0x8_64 = (uint64_t)v13;
            v13->f0x0_64 = (uint64_t)v12;
            v10->f0x8_64 = (uint64_t)v10;
            v10->f0x0_64 = (uint64_t)v8;
            v10->f0x8_64 = a1->f0x4968_64;
            a1->f0x4968_64 = (uint64_t)v10;
            *(ptr_u *)v10->f0x8_64 = v10;
            a1->f0x4980_64 = a1->f0x4980_64 - 1;
            return;
        }
    }
    sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 341, 0xc210bf52, 0);
    return;
}

void class_1461af4f0::vf6()
{
    sub_141290ab0(((struct class_1461af590 *)(this))); return;
}

struct class_1461af360 *class_1461af360::vf4(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

struct class_1461af590 *class_1461af590::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461af590_vtbl *)((void *)&g_1461af4f0));
    sub_141290ab0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_141290ab0(struct s_141290ab0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;
    uint8_t local_38[8];

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_140644b10(((struct s_140005030_32 *)(local_38)), 2);
    v1 = a1->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5208;
    v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v6)) + 5512)), v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    a1->f0x8_32 = 0;
    sub_140644920(((struct s_140005030_32 *)(local_38)));
    return;
}

void class_1466246c0::sub_141290bf0()
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;
    uint8_t local_38[8];

    if (this->f0x18_32 == 0) {
        return;
    }
    sub_140644b10(((struct s_140005030_32 *)(local_38)), 2);
    v1 = this->f0x18_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5208;
    v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v6)) + 5512)), v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    this->f0x18_32 = 0;
    sub_140644920(((struct s_140005030_32 *)(local_38)));
    return;
}

void sub_141290d30(struct s_141290d30_0 *a1, struct s_141290d30_1 *a2)
{
    uint64_t v1, v7, v10, v11, v12, v14;
    void *v2, *v3, *v4, *v5, *v6, *v13;
    struct s_141290d30_32 *v8, *v9;

    sub_140c75480(((struct s_140c75480_0 *)(a1)));
    v1 = a1->f0x30_64;
    if (v1 == 0) {
        sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
    }
    v2 = ((char *)((void *)a1)) + 608;
    v3 = ((char *)((void *)a1)) + 40;
    v4 = ((char *)((void *)a1)) + 56;
    v5 = ((char *)((void *)a1)) + 568;
    v6 = ((char *)((void *)a1)) + 2912;
    v7 = v1 - 1;
    do {
        v8 = (struct s_141290d30_32 *)a1->f0x20_64;
        if (v8 != NULL) {
            a1->f0x20_64 = v8->f0x8_64;
            v8->f0x8_64 = 0;
            v9 = (struct s_141290d30_32 *)a1->f0x20_64;
            *(uint64_u *)(v9 == NULL ? (uint64_t)v3 : (uint64_t)v9 + 16) = 0;
            a1->f0x30_64 = v1 - 1;
        }
        sub_144e9b630(((struct s_140c75480_0 *)(a1)));
        v10 = v8->f0x0_64;
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        if (v11 == 0) {
            ((fn_t)v12)(v10);
        } else {
            ((fn_t)v12)(v11, v10);
        }
        sub_140c75480(((struct s_140c75480_0 *)(a1)));
        v13 = (void *)v8->f0x0_64;
        VCALL(v13, 6)(v13);
        VCALL(v13, 4)(v13, 0);
        if ((((uint64_t)v5 <= (uint64_t)v13) | ((uint64_t)v4 > (uint64_t)v13)) != 0) {
            if ((uint64_t)v2 > (uint64_t)v13 || (uint64_t)v6 <= (uint64_t)v13) {
                sub_140093420(((void *)(a1->f0x18_64)), ((uint64_t)(v8)));
            } else {
                sub_14574b260(((struct s_14574b260_0 *)(v2)), v13);
            }
        } else {
            sub_14574b1c0(((struct s_14574b1c0_0 *)(v4)), v13);
        }
        v14 = v7 - 1;
        if (v7 == 0) break;
        v1 = a1->f0x30_64;
        v7 = v14;
    } while (v1 != 0);
    sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
}
