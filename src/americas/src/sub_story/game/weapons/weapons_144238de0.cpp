#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144238de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb220.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/system/system_141c096f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9860.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f1a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f380.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/weapons/weapons_14579d360.h"

struct class_1465b9670 *class_1465b9670::deleting_dtor(uint32_t a2)
{
    struct s_144238de0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465be340::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14423b080(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465be340::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_1442392d0(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465be340::vf9()
{
    sub_144238fd0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144238fd0(struct class_1465be340 *a1)
{
    a1->f0x30_32 = 1;
    sub_144238fe0(a1); return;
}

void sub_144238fe0(struct class_1465be340 *a1)
{
    struct s_144238fe0_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v10, *v11, *v12, *v13, *v14;
    void *v9;

    if (a1->f0x58_64 == 0) {
        return;
    }
    sub_144239200(a1, a1->f0x372_8);
    ((uint64_t (*)(FD_ANYARGS))sub_14422eb50)(a1, a1->f0x48_64 + 16);
    v1 = (struct s_144238fe0_32 *)a1->f0x58_64;
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 97, ((char *)((void *)a1)) + 464);
    v2 = (struct s_144238fe0_32 *)a1->f0x58_64;
    sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 101, ((char *)((void *)a1)) + 496);
    v3 = (struct s_144238fe0_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 74, ((char *)((void *)a1)) + 144);
    v4 = (struct s_144238fe0_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 72, ((char *)((void *)a1)) + 528);
    v5 = (struct s_144238fe0_32 *)a1->f0x58_64;
    sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 113, ((char *)((void *)a1)) + 192);
    v6 = (struct s_144238fe0_32 *)a1->f0x58_64;
    sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 11, ((char *)((void *)a1)) + 96);
    v7 = (struct s_144238fe0_32 *)a1->f0x58_64;
    sub_14548f140(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 15, ((char *)((void *)a1)) + 560);
    v8 = (struct s_144238fe0_32 *)a1->f0x58_64;
    sub_14548f140(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 27, ((char *)((void *)a1)) + 592);
    v9 = (void *)a1->f0x48_64;
    if (*(uint8_t *)(((char *)(v9)) + 109) == 1) {
        v10 = (struct s_144238fe0_32 *)a1->f0x58_64;
        sub_14548f140(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 3, ((char *)((void *)a1)) + 432);
        v11 = (struct s_144238fe0_32 *)a1->f0x58_64;
        sub_14548f140(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 42, ((char *)((void *)a1)) + 336);
        v12 = (struct s_144238fe0_32 *)a1->f0x58_64;
        sub_14548f140(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 43, ((char *)((void *)a1)) + 368);
        v13 = (struct s_144238fe0_32 *)a1->f0x58_64;
        sub_14548f140(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 114, ((char *)((void *)a1)) + 400);
        v9 = (void *)a1->f0x48_64;
    }
    if (*(uint8_t *)(((char *)(v9)) + 108) == 1) {
        v14 = (struct s_144238fe0_32 *)a1->f0x58_64;
        sub_14548f140(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 107, ((char *)((void *)a1)) + 304); return;
    }
    return;
}

void sub_144239200(struct class_1465be340 *a1, uint8_t a2)
{
    void *v1, *v4, *v5;
    struct s_144239200_32 *v2, *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 240;
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, v1) == 0) {
        if (a2 == 0) {
            return;
        }
    } else if ((a2 | a1->f0x370_8) == 0) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14422eb50)(a1, ((char *)((void *)a1)) + 624);
    v2 = (struct s_144239200_32 *)a1->f0x58_64;
    sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_20, 81);
    v3 = (struct s_144239200_32 *)a1->f0x58_64;
    sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_28, 88);
    v4 = (void *)local_20;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, v1);
    }
    v5 = (void *)local_28;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, ((char *)((void *)a1)) + 272);
    }
    a1->f0x372_8 = 0;
    return;
}

void sub_1442392d0(struct class_1465be340 *a1)
{
    uint64_t v1;

    sub_144239200(a1, 0);
    if (a1->f0x30_32 == 1) {
        if ((uint8_t)sub_144239360(a1) == 0) {
            sub_144239570(a1);
        }
    }
    if (a1->f0x370_8 == 0) {
        if (a1->f0x373_8 != 1 || a1->f0x371_8 == 0) {
            sub_1442395b0(a1);
            sub_144239950(a1);
            sub_144239ee0(a1);
            a1->f0x370_8 = 1;
        }
    } else if ((*(uint8_t *)(((char *)(sub_145073c10())) + 3096) & 2) != 0) {
        v1 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    }
    a1->f0x371_8 = 0;
    return;
}

uint64_t sub_144239360(struct class_1465be340 *a1)
{
    uint64_t v1;

    if (a1->f0x372_8 == 1) {
        v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 240);
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 272);
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 97, ((char *)((void *)a1)) + 464);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 101, ((char *)((void *)a1)) + 496);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 74, ((char *)((void *)a1)) + 144);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 72, ((char *)((void *)a1)) + 528);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 113, ((char *)((void *)a1)) + 192);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 11, ((char *)((void *)a1)) + 96);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 15, ((char *)((void *)a1)) + 560);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 27, ((char *)((void *)a1)) + 592);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 42, ((char *)((void *)a1)) + 336);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 43, ((char *)((void *)a1)) + 368);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 114, ((char *)((void *)a1)) + 400);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 107, ((char *)((void *)a1)) + 304);
    if ((uint8_t)v1 == 0) {
        return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 3, ((char *)((void *)a1)) + 432);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_144239570(struct class_1465be340 *a1)
{
    a1->f0x30_32 = 2;
    *(uint8_t *)(((char *)(sub_145073c10())) + 2951) = 0;
    if (*(uint8_t *)(((char *)(sub_145073c10())) + 2955) != 1) {
        return;
    }
    sub_14420f380(((struct s_14420f380_0 *)(sub_145073c10())), 1); return;
}

void sub_1442395b0(struct class_1465be340 *a1)
{
    struct s_1442395b0_32 *v1, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38;
    int32_t v2, v7, v13, v19, v25, v31, v37;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39;
    uint64_t v4, v10, v16, v22, v28, v34, v40, v41;
    uint64_t local_28;

    v1 = (struct s_1442395b0_32 *)a1->f0x58_64;
    v2 = *(uint32_u *)(a1->f0x48_64 + 96);
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_28, 81);
    v3 = (void *)local_28;
    if (v3 == NULL) {
        v4 = 0x80000000;
    } else {
        v4 = VCALL(v3, 11)(v3);
    }
    a1->f0xf8_32 = v2 > (int32_t)v4 ? (uint32_t)v2 : (uint32_t)v4;
    v5 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), &local_28, 88);
    v6 = (void *)local_28;
    if (v6 == NULL) {
        v7 = 0x80000000;
    } else {
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 11))(v6);
    }
    a1->f0x118_32 = v2 > v7 ? v2 : v7;
    v8 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), &local_28, 42);
    v9 = (void *)local_28;
    if (v9 == NULL) {
        v10 = 0x80000000;
    } else {
        v10 = VCALL(v9, 11)(v9);
    }
    a1->f0x158_32 = v2 > (int32_t)v10 ? (uint32_t)v2 : (uint32_t)v10;
    a1->f0x178_32 = v2;
    a1->f0x198_32 = v2;
    v11 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), &local_28, 107);
    v12 = (void *)local_28;
    if (v12 == NULL) {
        v13 = 0x80000000;
    } else {
        v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 11))(v12);
    }
    a1->f0x138_32 = v2 > v13 ? v2 : v13;
    v14 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), &local_28, 97);
    v15 = (void *)local_28;
    if (v15 == NULL) {
        v16 = 0x80000000;
    } else {
        v16 = VCALL(v15, 11)(v15);
    }
    a1->f0x1d8_32 = v2 > (int32_t)v16 ? (uint32_t)v2 : (uint32_t)v16;
    v17 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v17->f0x1dc_32, ((void *)(v17->f0x1e0_64)), &local_28, 101);
    v18 = (void *)local_28;
    if (v18 == NULL) {
        v19 = 0x80000000;
    } else {
        v19 = ((uint32_t (*)(FD_ANYARGS))VCALL(v18, 11))(v18);
    }
    a1->f0x1f8_32 = v2 > v19 ? v2 : v19;
    v20 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v20->f0x1dc_32, ((void *)(v20->f0x1e0_64)), &local_28, 74);
    v21 = (void *)local_28;
    if (v21 == NULL) {
        v22 = 0x80000000;
    } else {
        v22 = VCALL(v21, 11)(v21);
    }
    a1->f0x98_32 = v2 > (int32_t)v22 ? (uint32_t)v2 : (uint32_t)v22;
    v23 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v23->f0x1dc_32, ((void *)(v23->f0x1e0_64)), &local_28, 72);
    v24 = (void *)local_28;
    if (v24 == NULL) {
        v25 = 0x80000000;
    } else {
        v25 = ((uint32_t (*)(FD_ANYARGS))VCALL(v24, 11))(v24);
    }
    a1->f0x218_32 = v2 > v25 ? v2 : v25;
    v26 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v26->f0x1dc_32, ((void *)(v26->f0x1e0_64)), &local_28, 3);
    v27 = (void *)local_28;
    if (v27 == NULL) {
        v28 = 0x80000000;
    } else {
        v28 = VCALL(v27, 11)(v27);
    }
    a1->f0x1b8_32 = v2 > (int32_t)v28 ? (uint32_t)v2 : (uint32_t)v28;
    v29 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v29->f0x1dc_32, ((void *)(v29->f0x1e0_64)), &local_28, 113);
    v30 = (void *)local_28;
    if (v30 == NULL) {
        v31 = 0x80000000;
    } else {
        v31 = ((uint32_t (*)(FD_ANYARGS))VCALL(v30, 11))(v30);
    }
    a1->f0xc8_32 = v2 > v31 ? v2 : v31;
    v32 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v32->f0x1dc_32, ((void *)(v32->f0x1e0_64)), &local_28, 11);
    v33 = (void *)local_28;
    if (v33 == NULL) {
        v34 = 0x80000000;
    } else {
        v34 = VCALL(v33, 11)(v33);
    }
    a1->f0x68_32 = v2 > (int32_t)v34 ? (uint32_t)v2 : (uint32_t)v34;
    v35 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v35->f0x1dc_32, ((void *)(v35->f0x1e0_64)), &local_28, 15);
    v36 = (void *)local_28;
    if (v36 == NULL) {
        v37 = 0x80000000;
    } else {
        v37 = ((uint32_t (*)(FD_ANYARGS))VCALL(v36, 11))(v36);
    }
    a1->f0x238_32 = v2 > v37 ? v2 : v37;
    v38 = (struct s_1442395b0_32 *)a1->f0x58_64;
    sub_141484fb0(v38->f0x1dc_32, ((void *)(v38->f0x1e0_64)), &local_28, 27);
    v39 = (void *)local_28;
    if (v39 == NULL) {
        v40 = 0x80000000;
    } else {
        v40 = VCALL(v39, 11)(v39);
    }
    a1->f0x258_32 = v2 > (int32_t)v40 ? (uint32_t)v2 : (uint32_t)v40;
    v41 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
    *(uint8_t *)v41 = *(uint8_t *)v41 | 2;
    return;
}

void sub_144239950(struct class_1465be340 *a1)
{
    struct s_14423a1a0_1 *v1;
    uint128_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54;
    uint64_t v4, v15;
    v256_t v6;
    float v9, v17, v18;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14423a1a0_1 *)a1->f0x58_64;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2)));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    local_c8 = v5;
    local_d8 = v5;
    sub_14423a1a0(a1, v1, &local_c8, &local_d8);
    v6 = *(v256_u *)(((char *)((void *)a1)) + 704);
    *(v256_u *)&local_118[16] = *(v256_u *)(((char *)((void *)a1)) + 720);
    *(v256_u *)local_118 = v6;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 752);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    v9 = *(float_u *)&local_118[24];
    v10 = *(uint128_t *)&local_118[32];
    v11 = *(uint128_t *)&local_118[16];
    v12 = *(uint128_t *)local_118;
    if (!(v9 > -1.0f)) {
        v13 = 0xbfc90fdb;
        local_138 = v13;
    } else if (!(1.0f > v9)) {
        v14 = 0x3fc90fdb;
        local_138 = v14;
    } else {
        local_138 = as_u128(asinf(v9));
    }
    v15 = *(uint64_u *)atan2f;
    v16 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = f32_max_x86(as_f32((uint32_t)v16), v9);
    v18 = v17 + -1.0f;
    v19 = ((fn_t)v15)(v10, v12, insert128(v16, as_u32(v17), 0, 32));
    v20 = ((fn_t)v15)(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v21 = local_138;
    v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), v19, v20);
    local_128 = v22;
    v23 = (uint32_t)v22;
    v24 = (uint128_t)as_u32(as_f32((uint32_t)v22) * 0.63661975f);
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_ftosi_rtz32x4(v_fadd32x4(v25, (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v27 = v_sitof32x4(v26);
    v28 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v27, v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v23, v23, 0, 0, 0, 0)));
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
    v31 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v26 & u128(0x100000001, 0x100000001);
    v33 = v_select32x4(v_eq32x4(v32, 0), v30, v31);
    v34 = v_select32x4(v_sub32x4(0, v32), v30, v31);
    v35 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
    v36 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v33, v33)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
    v37 = v_fmuladd32x4(v35, 0x3f80000000000000, v_fmul32x4(v36, 0x3f800000));
    v38 = v_fmuladd32x4(v_fneg32x4(v35), 0x3f800000, v_fmul32x4(0x3f80000000000000, v36));
    v39 = (uint128_t)as_u32(as_f32((uint32_t)v21) * 0.63661975f);
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v42 = (uint32_t)v21;
    v43 = v_sitof32x4(v41);
    v44 = v_fmuladd32x4(v43, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v42, v42, 0, 0, 0, 0)));
    v45 = v_fmul32x4(v44, v44);
    v46 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
    v47 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v41 & u128(0x100000001, 0x100000001);
    v49 = v_select32x4(v_eq32x4(v48, 0), v46, v47);
    v50 = v_select32x4(v_sub32x4(0, v48), v46, v47);
    v51 = v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
    v52 = v_select32x4(v_eq32x4(v_sub32x4(v41, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = v_fmuladd32x4(v_fneg32x4(v51), v38, v_fmul32x4(v52, u128(0x3f800000, 0x0)));
    v54 = local_128;
    *(uint128_t *)&local_118[16] = v_fmuladd32x4(v51, u128(0x3f800000, 0x0), v_fmul32x4(v52, v38));
    *(uint128_t *)local_118 = v_fmuladd32x4(v_fneg32x4(v53), 0, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37));
    *(uint128_t *)&local_118[32] = v_fmuladd32x4(0, v37, v_fmul32x4(v53, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_14423a2e0(a1, v1, v54, v21);
    sub_14423a380(a1, v1);
    sub_14423a3b0(a1, v1, &local_c8, &local_d8, ((uint64_t)(local_118)));
    sub_14423a570(a1, v1);
    sub_14423a5d0(a1, v1, &local_c8);
    a1->f0x268_32 = 0;
    return;
}

void sub_144239ee0(struct class_1465be340 *a1)
{
    void *v1, *v2, *v13;
    struct s_144239ee0_32 *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v15, *v16, *v17,
        *v18;

    if (a1->f0x30_32 != 0) {
        return;
    }
    v1 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 624);
    v2 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((void *)(a1->f0x48_64 + 16)));
    v3 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 81, ((char *)((void *)a1)) + 240, ((uint64_t)(v1)));
    v4 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 88, ((char *)((void *)a1)) + 272, ((uint64_t)(v1)));
    v5 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 97, ((char *)((void *)a1)) + 464, ((uint64_t)(v2)));
    v6 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 101, ((char *)((void *)a1)) + 496, ((uint64_t)(v2)));
    v7 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 74, ((char *)((void *)a1)) + 144, ((uint64_t)(v2)));
    v8 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 72, ((char *)((void *)a1)) + 528, ((uint64_t)(v2)));
    v9 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 113, ((char *)((void *)a1)) + 192, ((uint64_t)(v2)));
    v10 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 11, ((char *)((void *)a1)) + 96, ((uint64_t)(v2)));
    v11 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 15, ((char *)((void *)a1)) + 560, ((uint64_t)(v2)));
    v12 = (struct s_144239ee0_32 *)a1->f0x58_64;
    sub_140bd14b0(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 27, ((char *)((void *)a1)) + 592, ((uint64_t)(v2)));
    v13 = (void *)a1->f0x48_64;
    if (*(uint8_t *)(((char *)(v13)) + 109) == 1) {
        v14 = (struct s_144239ee0_32 *)a1->f0x58_64;
        sub_140bd14b0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 3, ((char *)((void *)a1)) + 432, ((uint64_t)(v2)));
        v15 = (struct s_144239ee0_32 *)a1->f0x58_64;
        sub_140bd14b0(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 42, ((char *)((void *)a1)) + 336, ((uint64_t)(v2)));
        v16 = (struct s_144239ee0_32 *)a1->f0x58_64;
        sub_140bd14b0(v16->f0x1dc_32, ((void *)(v16->f0x1e0_64)), 43, ((char *)((void *)a1)) + 368, ((uint64_t)(v2)));
        v17 = (struct s_144239ee0_32 *)a1->f0x58_64;
        sub_140bd14b0(v17->f0x1dc_32, ((void *)(v17->f0x1e0_64)), 114, ((char *)((void *)a1)) + 400, ((uint64_t)(v2)));
        v13 = (void *)a1->f0x48_64;
    }
    if (*(uint8_t *)(((char *)(v13)) + 108) == 1) {
        v18 = (struct s_144239ee0_32 *)a1->f0x58_64;
        sub_140bd14b0(v18->f0x1dc_32, ((void *)(v18->f0x1e0_64)), 107, ((char *)((void *)a1)) + 304, ((uint64_t)(v2)));
    }
    a1->f0x372_8 = 1;
    return;
}

void sub_14423a1a0(struct class_1465be340 *a1, struct s_14423a1a0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v2;

    *(uint128_t *)a3 = *(uint128_t *)(((char *)(sub_1405cb100(((struct s_1405cb100_0 *)(((char *)((void *)a2)) + 408))))) + 16);
    if (a2->f0x18_32 == 0) {
        if (VCALL(a2, 4)(a2)   != 0) {
            v1 = *(uint128_t *)(VCALL(a2, 4)(a2)   + 112);
            v2 = ((char *)((void *)a1)) + 752;
            v3 = *(uint128_t *)v2;
            v4 = v_shuffle32x4(v_fsub32x4(v1, v3), v_sub16x8(v1, v3), 0, 1, 2, 7);
            *(uint128_t *)a3 = v1;
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 720);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = *(uint128_t *)v2;
            v8 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4), v5), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_shuffle32x4(v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v7), v7, 0, 1, 2, 7);
            v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10));
            v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10), 0, 1, 2, 7);
            *(uint128_t *)a3 = v_shuffle32x4(*(uint128_t *)a3, v_shuffle32x4(v10, v10, 2, 2, 6, 6), 0, 1, 6, 3);
        }
    }
    return;
}

void sub_14423a2e0(struct class_1465be340 *a1, void *a2, float a3, uint128_t a4)
{
    void *v1;
    struct s_14423a2e0_32 *v2;
    float v3, v4, v5;

    v1 = ((char *)(a2)) + 408;
    v2 = (struct s_14423a2e0_32 *)sub_145162240(((struct s_1405cb100_0 *)(v1)));
    v3 = v2->f0x1c20_f32;
    v4 = v2->f0x1c24_f32;
    v5 = as_f32((uint32_t)a4) - *(float_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(v1))))) + 7332);
    a1->f0x128_32 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v5 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v4, v5)));
    a1->f0x108_32 = as_u32(a3);
    return;
}

void sub_14423a380(struct class_1465be340 *a1, void *a2)
{
    if (*(uint8_t *)(a1->f0x48_64 + 108) == 1) {
        a1->f0x148_32 = (uint32_t)sub_14423aeb0(a1, a2);
    }
    return;
}

void sub_14423a3b0(struct class_1465be340 *a1, struct s_14423a9d0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    float v6, v8;
    struct s_14423a3b0_35 *v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    local_88 = *(uint128_t *)a4;
    local_98 = *(uint128_t *)a3;
    v2 = sub_14423a9d0(a1, a2, &local_98, &local_88, ((uint64_t)(v1)));
    local_a8 = *(uint128_t *)a3;
    v3 = sub_14423ab70(a1, a2, &local_a8, v1);
    local_b8 = *(uint128_t *)a3;
    sub_14423adb0(a1, &local_c8, a2, &local_b8);
    v4 = *(uint128_t *)*(uint64_u *)(*(uint64_u *)(((char *)(sub_1405cb220(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 680) + 24);
    v5 = *(uint128_t *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 112);
    v6 = *(float_u *)(((char *)(sub_1432250a0(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 8);
    if (a1->f0x373_8 == 0) {
        v7 = (struct s_14423a3b0_35 *)sub_1432250a0(((struct s_1405cb100_0 *)(((char *)((void *)a2)) + 408)));
        v8 = v7->f0x24_f32;
        v6 = as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)), 0, 32), (uint128_t)as_u32(v6 / v8), (uint128_t)as_u32(v6))) - v7->f0x28_f32;
    }
    a1->f0x1e8_32 = v2;
    a1->f0x208_32 = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = local_c8;
    a1->f0x228_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v5;
    a1->f0x248_f32 = v6;
    return;
}

void sub_14423a570(struct class_1465be340 *a1, void *a2)
{
    uint128_t v1;

    if (*(uint8_t *)(a1->f0x48_64 + 109) == 1) {
        a1->f0x168_32 = (uint32_t)sub_14423a830(a1->f0x310_32);
        a1->f0x188_32 = 0;
        ((void (*)(FD_ANYARGS))sub_14423a890)(a2,   &v1);
        a1->f0x1a8_32 = v1;
        a1->f0x1c8_32 = a1->f0x330_32;
    }
    return;
}

uint128_t sub_14423a5d0(struct class_1465be340 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v15;
    float v8, v9, v10, v12;
    uint32_t v11;
    uint64_t v13;
    struct class_146646b40 *v14;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 752);
    v2 = *(uint128_t *)a3;
    local_58 = v_sub16x8(v1, v2);
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), local_58, 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8;
    v11 = -(int32_t)(1.1754944e-38f <= v8);
    v12 = *(float_u *)(((char *)(sub_1405cb220(((struct s_1405cb100_0 *)(((char *)(a2)) + 408))))) + 52);
    v13 = sub_140b79480(0);
    v14 = (struct class_146646b40 *)a1->f0x48_64;
    if ((uint8_t)v13 != 0) {
        v12 = f32_max_x86(v12, v14->f0x68_f32);
    }
    if (v12 * v14->f0x64_f32 >= as_f32(v11 & as_u32(v10))) {
        local_48 = *(uint128_t *)a3;
        v15 = sub_14423a6f0(a1, &local_48);
        if (as_f32((uint32_t)v15) >= 1e-6f) {
            return   v15;
        }
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144239570)(a1)));
}

float sub_14423a6f0(struct class_1465be340 *a1, void *a2)
{
    int32_t v1, v3, v13;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19;
    float v7, v12;

    v1 = a1->f0x108_32;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x128_32;
    v4 = sinf(v1);
    v5 = cosf(v1);
    v6 = sinf(v3);
    v7 = as_f32((uint32_t)as_u128(cosf(v3)));
    v8 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32(as_u32(v7) ^ 0x80000000)), 0, 32);
    v9 = v_shuffle32x4(v_shuffle32x4(v8, insert128(v5, as_u32(as_f32((uint32_t)v5) * v7), 0, 32), 0, 4, 2, 3), v6, 0, 1, 4, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 720)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    if (1e-6f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) {
        v13 = 0;
    } else {
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 752);
        v15 = v_shuffle32x4(v_fsub32x4(v2, v14), v_sub16x8(v2, v14), 0, 1, 2, 7);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15), v_shuffle32x4(v9, v8, 0, 1, 2, 4)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v13 = as_u32(as_f32((uint32_t)v19) / v12);
    }
    return as_f32(v13);
}

uint128_t sub_14423a830(float a1)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)as_u128(tanf(a1 * 0.008726646f)));
    v2 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v1 + v1) & 0x7fffffff)), 0, 32) & insert128(0x41400000, as_u32(12.0f / v1), 0, 32);
    return ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x461c3c00, as_u32(f32_min_x86(9999.0f, as_f32((uint32_t)v2))), 0, 32);
}

void sub_14423a890(void *a1)
{
    sub_14423a8c0(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)));
    return;
}

void *sub_14423a8c0(struct s_14423a8c0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0xb2b53d95) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 == 0) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0xb2b53d95) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0xb2b53d95) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

uint128_t sub_14423a9d0(struct class_1465be340 *a1, struct s_14423a9d0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_14423a9d0_32 *v2;
    float v3, v5, v12, v13;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;

    v1 = (void *)a5;
    v2 = (struct s_14423a9d0_32 *)sub_141ce9860(((struct s_1405cb100_0 *)(((char *)((void *)a2)) + 408)));
    v3 = v2->f0x1d0_f32;
    v4 = *(uint128_t *)a3;
    v5 = v2->f0x358_f32 * v2->f0x1cc_f32;
    if (__builtin_expect(!!(a2->f0x18_32 == 0), 1)) {
        v6 = *(uint128_t *)a4;
        v7 = v_shuffle32x4(v_fsub32x4(v6, v4), v_sub16x8(v6, v4), 0, 1, 2, 7);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
    } else {
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 752);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = *(uint128_t *)v1;
        v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v15), v18), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v4), v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v14 = insert128(v23, as_u32(as_f32((uint32_t)v23) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))), 0, 32);
    }
    if (a1->f0x373_8 == 0) {
        v24 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), 0, 32), insert128(v14, as_u32(as_f32((uint32_t)v14) / v5), 0, 32), v14);
        v14 = insert128(v24, as_u32(as_f32((uint32_t)v24) - v3), 0, 32);
    }
    return v14;
}

float sub_14423ab70(struct class_1465be340 *a1, struct s_14423ab70_1 *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v30, v31;
    struct s_14423ab70_32 *v6;
    float v9, v10, v20, v28, v29;

    v1 = ((char *)((void *)a2)) + 408;
    v2 = ((uint64_t)(sub_1432250a0(((struct s_1405cb100_0 *)(v1)))));
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(v2 + 48,   &v3);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(v2 + 304,   &v4);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(v2 + 176,   &v5);
    v6 = (struct s_14423ab70_32 *)sub_141ce9860(((struct s_1405cb100_0 *)(v1)));
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 752);
    v8 = *(uint128_t *)a3;
    v9 = v6->f0x34_f32;
    v10 = v6->f0x38_f32;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = *(uint128_t *)(((char *)(a4)) + 32);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v7), v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v8), v12), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = insert128(v16, as_u32(as_f32((uint32_t)v16) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))), 0, 32);
    if (a2->f0x18_32 == 0) {
        if (VCALL(a2, 4)(a2, v16, 8589936704.0, 0.0)   != 0) {
            v20 = as_f32((uint32_t)v5) * (as_f32((uint32_t)v4) + as_f32((uint32_t)v3));
            v21 = *(uint128_t *)(VCALL(a2, 4)(a2)   + 112);
            v22 = *(uint128_t *)a3;
            v23 = v_shuffle32x4(v_fsub32x4(v22, v21), v_sub16x8(v22, v21), 0, 1, 2, 7);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v30 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32);
            v19 = insert128(v30, as_u32(as_f32((uint32_t)v30) - v20), 0, 32);
        }
    }
    if (a1->f0x373_8 == 0) {
        v31 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)), 0, 32), insert128(v19, as_u32(as_f32((uint32_t)v19) / v9), 0, 32), v19);
        v19 = insert128(v31, as_u32(as_f32((uint32_t)v31) - v10), 0, 32);
    }
    return as_f32((uint32_t)v19);
}

void sub_14423adb0(struct class_1465be340 *a1, void *a2, void *a3, void *a4)
{
    struct s_14423adb0_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14;
    float v4, v13, v15, v16;

    v1 = (struct s_14423adb0_32 *)sub_1405cb220(((struct s_1405cb100_0 *)(((char *)(a3)) + 408)));
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 752);
    v4 = *(float_u *)(*(uint64_u *)(v1->f0x2a8_64 + 24) + 4);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 720);
    v8 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v2), v7), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v3), v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v14 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v4), 0, 32), insert128(v12, as_u32(v13 / v4), 0, 32), insert128(v12, as_u32(v13), 0, 32));
    if (a1->f0x373_8 != 0) {
        v15 = as_f32((uint32_t)v14);
    } else {
        v16 = v1->f0x74_f32;
        v15 = as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v16), 0, 32), insert128(v14, as_u32(as_f32((uint32_t)v14) / v16), 0, 32), v14)) - v1->f0x84_f32;
    }
    *(uint128_t *)a2 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
    return;
}

float sub_14423aeb0(struct class_1465be340 *a1, void *a2)
{
    struct s_14423aeb0_32 *v1;
    float v2, v3, v5;
    uint128_t v4, v6;

    v1 = (struct s_14423aeb0_32 *)sub_14423af70(((struct s_1405cb100_0 *)(((char *)(a2)) + 408)));
    v2 = v1->f0x34_f32;
    v3 = v1->f0x38_f32;
    v4 = atan2f((uint128_t)a1->f0x2c8_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x2e8_32);
    v5 = a1->f0x2d8_f32;
    v6 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f) & v4;
    return as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) / v2), 0, 32), v6)) - v3;
}

void *sub_14423af70(struct s_14423af70_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0xcb2448c6) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 == 0) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0xcb2448c6) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0xcb2448c6) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

void sub_14423b080(struct class_1465be340 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_c8[166];

    if (*(uint32_u *)(a1->f0x48_64 + 12) == 1) {
        sub_14423b150(a1);
        a1->f0x30_32 = 0;
        a1->f0x370_16 = 256;
        v1 = (void *)(((char *)(sub_145073c10())) + 2752);
        *(uint64_u *)local_c8 = 0x3f800000;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[40] = 0x3f800000;
        *(uint128_t *)&local_c8[48] = 0;
        *(uint16_u *)&local_c8[164] = 0;
        sub_1453af8b0(((struct class_1465ad8c0 *)(local_c8)), ((struct class_1465ad8c0 *)(v1)));
        sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 704)), ((struct class_1465ad8c0 *)(local_c8)));
        v2 = *(uint8_t *)(((char *)(sub_145073c10())) + 2955);
        a1->f0x373_8 = v2;
        if (v2 == 1) {
            v3 = a1->f0x58_64 + 196;
            *(uint16_u *)v3 = *(uint16_u *)v3 | 0x4c;
        }
        sub_14420f1a0(((struct s_14420f1a0_0 *)(sub_145073c10())));
    }
    return;
}

void sub_14423b150(struct class_1465be340 *a1)
{
    struct s_14423b150_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint64_t local_20;

    a1->f0x373_8 = 0;
    v1 = (struct s_14423b150_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        sub_141484dd0(((struct s_140007f80_0 *)(a1))); return;
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 81);
    v2 = (void *)local_20;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, ((char *)((void *)a1)) + 240);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 88);
    v3 = (void *)local_20;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, ((char *)((void *)a1)) + 272);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 42);
    v4 = (void *)local_20;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, ((char *)((void *)a1)) + 336);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 43);
    v5 = (void *)local_20;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, ((char *)((void *)a1)) + 368);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 114);
    v6 = (void *)local_20;
    if (v6 != NULL) {
        VCALL(v6, 4)(v6, ((char *)((void *)a1)) + 400);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 107);
    v7 = (void *)local_20;
    if (v7 != NULL) {
        VCALL(v7, 4)(v7, ((char *)((void *)a1)) + 304);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 97);
    v8 = (void *)local_20;
    if (v8 != NULL) {
        VCALL(v8, 4)(v8, ((char *)((void *)a1)) + 464);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 101);
    v9 = (void *)local_20;
    if (v9 != NULL) {
        VCALL(v9, 4)(v9, ((char *)((void *)a1)) + 496);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 74);
    v10 = (void *)local_20;
    if (v10 != NULL) {
        VCALL(v10, 4)(v10, ((char *)((void *)a1)) + 144);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 72);
    v11 = (void *)local_20;
    if (v11 != NULL) {
        VCALL(v11, 4)(v11, ((char *)((void *)a1)) + 528);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 3);
    v12 = (void *)local_20;
    if (v12 != NULL) {
        VCALL(v12, 4)(v12, ((char *)((void *)a1)) + 432);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 113);
    v13 = (void *)local_20;
    if (v13 != NULL) {
        VCALL(v13, 4)(v13, ((char *)((void *)a1)) + 192);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 11);
    v14 = (void *)local_20;
    if (v14 != NULL) {
        VCALL(v14, 4)(v14, ((char *)((void *)a1)) + 96);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 15);
    v15 = (void *)local_20;
    if (v15 != NULL) {
        VCALL(v15, 4)(v15, ((char *)((void *)a1)) + 560);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 27);
    v16 = (void *)local_20;
    if (v16 != NULL) {
        VCALL(v16, 4)(v16, ((char *)((void *)a1)) + 592);
    }
    sub_141484dd0(((struct s_140007f80_0 *)(a1))); return;
}

void class_1465b9670::dtor()
{
    this->vt = ((struct class_1465b9670_vtbl *)((void *)&g_1465b9670));
    sub_14423b150(((struct class_1465be340 *)(this)));
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 624)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 592)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 560)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 528)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 496)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 464)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 432)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 400)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 368)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 336)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 304)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 272)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 240)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be340 *)((struct class_1465be340 *)this))->deleting_dtor(); return;
}

void class_1465be340::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465be340_vtbl *)((void *)&g_1465be340));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465be340 *class_1465be340::deleting_dtor_2(uint32_t a2)
{
    struct s_14423b710_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
