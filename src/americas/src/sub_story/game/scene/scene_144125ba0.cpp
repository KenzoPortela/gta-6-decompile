#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144125ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/audio/audio_140f19480.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/audio/audio_141091930.h"
#include "americas/src/sub_story/game/weapons/weapons_1414935e0.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/weapons/weapons_14150baa0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/task/ai_141fbf6a0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142aaa810.h"
#include "americas/src/sub_story/game/scene/scene_14411fa10.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/audio/audio_14582dfa0.h"
#include "americas/src/sub_story/game/network/network_14585f530.h"

uint64_t class_1465abc00__vf1(uint64_t a1, uint64_t a2)
{
    struct s_144125ba0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d430)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fbc98));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465aab00 *)((struct class_1465aab00 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d430)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d430)));
    return (uint64_t)v10;
}

uint64_t sub_144125c60(void)
{
    return 0x553ab4d2;
}

void *class_1465abc00__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1499fbca0)), a2);
    return a2;
}

uint64_t class_1465abc00__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d430)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d430)))));
}

struct class_1465aab00 *class_1465aab00::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465aab00_vtbl *)((void *)&g_1465aab00));
    sub_140438820(((char *)((void *)this)) + 112);
    ((struct class_1466836d0 *)((struct class_1466836d0 *)((uint64_t)this + 128)))->ctor();
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    return this;
}

struct class_1465aab00 *class_1465aab00::deleting_dtor(uint32_t a2)
{
    struct s_144125d00_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fbc98));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465aab00::vf2()
{
    sub_144126380(this);
    if ((uint8_t)sub_1441266b0(this) == 0) {
        sub_1441262c0(this);
    } else {
        sub_144126760(this);
        if (__builtin_expect(!!((uint8_t)sub_1441268a0(this) != 0), 1)) {
            if ((uint8_t)sub_144126ff0(this) != 0) {
                if ((uint8_t)sub_144127030(this) == 0) {
                    sub_144127590(this);
                    return sub_1441275f0(this);
                }
                sub_144127290(this);
                sub_144127590(this);
                return sub_1441275f0(this);
            }
        }
        if ((uint8_t)sub_144127570(this->f0x68_8, ((struct s_1403222f0_0 *)(this->f0x70_64))) == 0) {
            sub_144125f10(this);
        }
    }
    sub_144127590(this);
    return sub_1441275f0(this);
}

void *class_1465aab00__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2d25d921;
    return a2;
}

uint64_t class_1465aab00__vf8(void)
{
    return 0xa632bfd5;
}

struct s_1400dbe70_16 *class_1465aab00::vf29()
{
    struct s_144125e80_16 *v1;

    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0x68_8 = 0;
    v1 = (struct s_144125e80_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}

uint64_t class_1465aab00::vf30()
{
    sub_144125ee0(this);
    sub_144125f10(this);
    return sub_1441262c0(this);
}

void sub_144125ee0(struct class_1465aab00 *a1)
{
    struct s_140d87a10_0 *v1;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x70_64)));
    if (v1 != NULL) {
        sub_140d87a10(v1, 0);
    }
    a1->f0x68_8 = 0;
    return;
}

void sub_144125f10(struct class_1465aab00 *a1)
{
    void *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v28, v29, v30, v32, v33, v34, v36, v37, v38, v40, v41;
    struct s_144125f10_32 *v3;
    struct s_144125f10_33 *v7;
    struct s_144125f10_34 *v11;
    struct s_144125f10_35 *v15;
    struct s_144125f10_36 *v19;
    struct s_144125f10_37 *v23;
    struct s_144125f10_38 *v27;
    struct s_144125f10_39 *v31;
    struct s_144125f10_40 *v35;
    struct s_144125f10_41 *v39;

    v1 = ((char *)((void *)a1)) + 128;
    if (*(uint64_u *)&g_1499fc200 == (uint64_t)a1) {
        v2 = a1->f0x88_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((v2 ^ v4) <= 0x1ffff) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
                }
            }
        }
        *(uint64_u *)&g_1499fc200 = 0;
    }
    if (*(uint64_u *)&g_1499fc208 == (uint64_t)a1) {
        v6 = a1->f0x88_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((v6 ^ v8) <= 0x1ffff) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9 && v7->f0x0_64 != 0) {
                    ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
                }
            }
        }
        *(uint64_u *)&g_1499fc208 = 0;
    }
    if (*(uint64_u *)&g_1499fc210 == (uint64_t)a1) {
        v10 = a1->f0x88_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((v10 ^ v12) <= 0x1ffff) {
                v13 = v11->f0x30_32;
                if ((v12 & v13) == v13 && v11->f0x0_64 != 0) {
                    ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
                }
            }
        }
        *(uint64_u *)&g_1499fc210 = 0;
    }
    if (*(uint64_u *)&g_1499fc218 == (uint64_t)a1) {
        v14 = a1->f0x88_32;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            if ((v14 ^ v16) <= 0x1ffff) {
                v17 = v15->f0x30_32;
                if ((v16 & v17) == v17 && v15->f0x0_64 != 0) {
                    ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
                }
            }
        }
        *(uint64_u *)&g_1499fc218 = 0;
    }
    if (*(uint64_u *)&g_1499fc220 == (uint64_t)a1) {
        v18 = a1->f0x88_32;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
            if ((v18 ^ v20) <= 0x1ffff) {
                v21 = v19->f0x30_32;
                if ((v20 & v21) == v21 && v19->f0x0_64 != 0) {
                    ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
                }
            }
        }
        *(uint64_u *)&g_1499fc220 = 0;
    }
    if (*(uint64_u *)&g_1499fc228 == (uint64_t)a1) {
        v22 = a1->f0x88_32;
        if (v22 != 0x1ffff) {
            v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v22 & 0x1ffff) << 2));
            if ((v22 ^ v24) <= 0x1ffff) {
                v25 = v23->f0x30_32;
                if ((v24 & v25) == v25 && v23->f0x0_64 != 0) {
                    ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
                }
            }
        }
        *(uint64_u *)&g_1499fc228 = 0;
    }
    if (*(uint64_u *)&g_1499fc230 == (uint64_t)a1) {
        v26 = a1->f0x88_32;
        if (v26 != 0x1ffff) {
            v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
            if ((v26 ^ v28) <= 0x1ffff) {
                v29 = v27->f0x30_32;
                if ((v28 & v29) == v29 && v27->f0x0_64 != 0) {
                    ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
                }
            }
        }
        *(uint64_u *)&g_1499fc230 = 0;
    }
    if (*(uint64_u *)&g_1499fc238 == (uint64_t)a1) {
        v30 = a1->f0x88_32;
        if (v30 != 0x1ffff) {
            v31 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2));
            if ((v30 ^ v32) <= 0x1ffff) {
                v33 = v31->f0x30_32;
                if ((v32 & v33) == v33 && v31->f0x0_64 != 0) {
                    ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
                }
            }
        }
        *(uint64_u *)&g_1499fc238 = 0;
    }
    if (*(uint64_u *)&g_1499fc240 == (uint64_t)a1) {
        v34 = a1->f0x88_32;
        if (v34 != 0x1ffff) {
            v35 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v36 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)(v34 & 0x1ffff) << 2));
            if ((v34 ^ v36) <= 0x1ffff) {
                v37 = v35->f0x30_32;
                if ((v36 & v37) == v37 && v35->f0x0_64 != 0) {
                    ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
                }
            }
        }
        *(uint64_u *)&g_1499fc240 = 0;
    }
    if (*(uint64_u *)&g_1499fc248 != (uint64_t)a1) {
        return;
    }
    v38 = a1->f0x88_32;
    if (v38 == 0x1ffff) {
        *(uint64_u *)&g_1499fc248 = 0;
        return;
    }
    v39 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
    v40 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2));
    if ((v38 ^ v40) <= 0x1ffff) {
        v41 = v39->f0x30_32;
        if ((v40 & v41) == v41 && v39->f0x0_64 != 0) {
            ((struct class_1466836d0 *)((struct class_1466836d0 *)v1))->vf1();
        }
    }
    *(uint64_u *)&g_1499fc248 = 0;
    return;
}

uint64_t sub_1441262c0(struct class_1465aab00 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v11;
    int32_t v7, v12;
    int32_t v8, v9;
    int64_t v10;

    v1 = (void *)sub_140299090(((void *)(a1->f0xb0_64)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v1 = (void *)&g_1499fbf00;
    do {
        v3 = v2 * 80;
        v4 = v3 + (uint64_t)g_1499fbee0;
        v5 = v3 + (uint64_t)g_1499fbef0;
        if (*(uint64_u *)v5 == (uint64_t)a1) {
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(g_1499fbef8 + v3) = 0;
        }
        v6 = v3 + (uint64_t)g_1499fbf20;
        v7 = *(uint32_u *)v6;
        v8 = v7 - 1;
        if (v8 < 0) {
            v9 = v7;
        } else {
            v10 = (uint64_t)(uint32_t)v8 + 1;
            v9 = v7;
            for (;;) {
                v11 = (uint64_t)v1 + (v10 << 3) - 8;
                if (*(uint64_u *)v11 == (uint64_t)a1) {
                    v12 = v9 - 1;
                    *(uint32_u *)v6 = v12;
                    *(uint64_u *)v11 = *(uint64_u *)(v4 + ((int64_t)v9 << 3) + 24);
                    a1->f0xb0_64 = 0;
                    v9 = v12;
                }
                if (v10 > 1) {
                    v10 = v10 - 1;
                } else {
                    break;
                }
            }
        }
        if (v9 == 0) {
            *(uint32_u *)v6 = 0;
            *(v256_u *)v4 = v256(0, 0, 0, 0);
        }
        v1 = ((char *)(v1)) + 80;
        v2 = v2 + 1;
    } while (v2 != 10);
    return (uint64_t)v1;
}

void sub_144126380(struct class_1465aab00 *a1)
{
    uint32_t v1, v2, v3, v4, v11, v17, v22;
    struct s_144126380_34 *v5;
    uint128_t v6;
    uint64_t v7, v8, v10, v12, v18, v20, v21;
    struct s_1450a0e20_0 *v9;
    void *v13, *v14, *v15, *v16;
    int32_t v19;
    int64_t v23, v24, v25;
    uint8_t local_20c[4];
    uint8_t local_208[228];
    uint8_t local_e8[176];

    v1 = a1->f0xb8_32 + 1;
    a1->f0xb8_32 = v1;
    if (!((float)(int64_t)(uint64_t)v1 > *(float_u *)(g_1499fbd10 + ((uint64_t)*(uint8_t *)&g_1499fbd1c << 2)))) {
        return;
    }
    v2 = *(uint32_u *)&g_14aa31a7c;
    if (sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
        a1->f0xb8_32 = 0;
        return;
    }
    v3 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144da28f0(v3) != 0) {
        a1->f0xb8_32 = 0;
        return;
    }
    v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e23920(v4) != 0) {
        a1->f0xb8_32 = 0;
        return;
    }
    if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)))))) != 0) {
        a1->f0xb8_32 = 0;
        return;
    }
    v5 = (struct s_144126380_34 *)sub_140a60af0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 0);
    if (v5 == NULL) {
        a1->f0xb8_32 = 0;
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_141fbf6a0)(v5,   &v6);
    if (v2 <= *(uint32_u *)&g_1499fbec0) {
        a1->f0xb8_32 = 0;
        return;
    }
    if (*(uint8_t *)&g_1499fbec4 != 0) {
        a1->f0xb8_32 = 0;
        return;
    }
    if ((uint8_t)sub_1450224c0((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x4a_8) != 0) {
        a1->f0xb8_32 = 0;
        return;
    }
    if (!(as_f32((uint32_t)v6) > *(float_u *)(g_1499fbcf0 + ((uint64_t)*(uint8_t *)&g_1499fbcfc << 2)))) {
        a1->f0xb8_32 = 0;
        return;
    }
    if (!(*(float_u *)(g_1499fbd00 + ((uint64_t)*(uint8_t *)&g_1499fbd0c << 2)) > as_f32((uint32_t)v6))) {
        a1->f0xb8_32 = 0;
        return;
    }
    v7 = *(uint64_u *)&g_14ab7ef38;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v8;
    if (!(0.05f > (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f)) {
        a1->f0xb8_32 = 0;
        return;
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v10;
    if (__builtin_expect(!!(((v9 == NULL) | !(0.25f > (float)(int32_t)((uint32_t)v10 & 0x7fffff) * 1.1920929e-7f)) == 0), 1)) {
        if ((uint8_t)sub_1450a0e20(v9, 0) == 0) {
            sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
            v11 = (uint32_t)sub_142aaa4e0(v5, ((void *)(&g_1465aac20)), ((struct s_141799f00_1 *)(local_208))) - 80;
            sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
            if (*(uint16_u *)&local_208[226] != 0) {
                v12 = *(uint64_u *)&local_208[216];
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            if (v11 < 0xfffffffb) {
                *(uint8_t *)&g_1499fbec4 = 1;
                a1->f0xb8_32 = 0;
                return;
            }
            v13 = (void *)&g_1499fbccc;
            v14 = (void *)&g_1499fbcbc;
            v15 = (void *)&g_1499fbcb0;
            v16 = (void *)&g_1499fbcc0;
            goto L_b24;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    sub_144127fb0(local_20c);
    v17 = (uint32_t)sub_142aaa4e0(v5, local_20c, ((struct s_141799f00_1 *)(local_208))) - 80;
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v18 = *(uint64_u *)&local_208[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (v17 < 0xfffffffb) {
        *(uint8_t *)&g_1499fbec4 = 1;
        a1->f0xb8_32 = 0;
        return;
    }
    v13 = (void *)&g_1499fbcec;
    v14 = (void *)&g_1499fbcdc;
    v15 = (void *)&g_1499fbcd0;
    v16 = (void *)&g_1499fbce0;
L_b24:
    v19 = f32_to_i32_trunc(*(float_u *)(((char *)(v15)) + ((uint64_t)*(uint8_t *)v14 << 2)));
    v20 = *(uint64_u *)&g_14ab7ef38;
    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
    v22 = f32_to_i32_trunc(*(float_u *)(((char *)(v16)) + ((uint64_t)*(uint8_t *)v13 << 2))) - v19;
    *(uint64_u *)&g_14ab7ef38 = v21;
    v23 = (uint32_t)v21 & 0x7fffffff;
    v24 = (int32_t)(v22 + 1);
    v25 = v23 / v24;
    if ((int32_t)v25 != v25) __trap("de");
    *(uint32_u *)&g_1499fbec0 = v2 + v19 + (uint32_t)(v23 % v24);
    *(uint8_t *)&g_1499fbec4 = 1;
    a1->f0xb8_32 = 0;
    return;
}

uint64_t sub_1441266b0(struct class_1465aab00 *a1)
{
    uint32_t v1, v5, v6, v10;
    void *v2;
    struct s_1441266b0_33 *v3;
    int8_t v4, v9;
    uint64_t v7;
    bool v8;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (void *)sub_145009180(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1441266b0_33 *)VCALL(v2, 8)(v2);
        if (v3 == NULL || (v3->f0x6c_32 >= 0xfffffffe && v3->f0x70_32 > 0xfffffffd)) {
            v4 = 0;
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
        }
        v5 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v3 = (struct s_1441266b0_33 *)sub_144da28f0(v5);
        if ((uint8_t)(uint64_t)v3 == 0) {
            v6 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v7 = ((uint64_t)(sub_144db7b80(v6)));
            v8 = v7 == 0;
            if (v8) {
                v9 = __clobbered_rcx;
            } else {
                v10 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                v7 = sub_144e23920(v10);
                v9 = (uint8_t)v7 ^ 1;
            }
            v3 = (struct s_1441266b0_33 *)((v7 & 0xffffffffffffff00) | (v8 | v9));
            v4 = 1;
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
        }
        v4 = 0;
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
    }
    return 0;
}

void sub_144126760(struct class_1465aab00 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144127b10(a1);
    if ((int32_t)v1 >= 0) {
        sub_1441262c0(a1);
        sub_144127f20(a1, (uint32_t)v1);
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0xb0_64))) != 0) {
        return;
    }
    if (sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
        return;
    }
    if (*(uint32_u *)&g_1499fbf20 == 0) {
        v2 = 0;
    } else if (*(uint32_u *)&g_1499fbf70 == 0) {
        v2 = 1;
    } else if (*(uint32_u *)&g_1499fbfc0 == 0) {
        v2 = 2;
    } else if (*(uint32_u *)&g_1499fc010 == 0) {
        v2 = 3;
    } else if (*(uint32_u *)&g_1499fc060 == 0) {
        v2 = 4;
    } else if (*(uint32_u *)&g_1499fc0b0 == 0) {
        v2 = 5;
    } else if (*(uint32_u *)&g_1499fc100 == 0) {
        v2 = 6;
    } else if (*(uint32_u *)&g_1499fc150 == 0) {
        v2 = 7;
    } else if (*(uint32_u *)&g_1499fc1a0 == 0) {
        v2 = 8;
    } else {
        if (*(uint32_u *)&g_1499fc1f0 != 0) {
            return;
        }
        v2 = 9;
    }
    local_38 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(g_1499fbee0 + v2 * 80) = local_28;
    sub_144127f20(a1, v2);
    return;
}

int8_t sub_1441268a0(struct class_1465aab00 *a1)
{
    uint32_t v1, v2, v11, v12, v14, v15, v17, v18, v21, v29, v35, v53, v58, v60, v62, v70, v72, v74, v82,
        v84, v86;
    uint128_t v3, v4, v6, v20, v28, v34, v40;
    float v5, v23, v45, v47, v49;
    void *v7, *v9, *v24, *v30, *v36;
    uint64_t v8, v10, v25, v26, v31, v32, v37, v38, v50, v51, v52, v56, v57, v69, v81;
    bool v13, v16, v19, v59, v64, v68, v71, v76, v80, v83, v88, v92;
    struct s_1441268a0_34 *v22, *v27, *v33, *v39;
    uint8_t v41, v42, v43;
    struct s_1441268a0_35 *v44;
    struct s_1441268a0_36 *v46;
    struct s_1441268a0_37 *v48;
    struct s_1441268a0_39 *v54;
    struct class_1461dcdf0 *v55;
    int64_t v61, v63, v65, v66, v67, v73, v75, v77, v78, v79, v85, v87, v89, v90, v91;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if ((*(uint8_t *)&g_149e40e38 & 1) != 0 && *(uint8_t *)&g_1499fbed1 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e67180(v1) != 0) {
        v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2))), local_98);
        v3 = *(uint128_t *)local_98;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = *(float_u *)(g_1499fbd90 + ((uint64_t)*(uint8_t *)&g_1499fbd9c << 2));
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v5 * v5) {
            return 0;
        }
    }
    if (as_f32((uint32_t)sub_144877920()) > 0.0f) {
        return 0;
    }
    v7 = *(ptr_u *)&g_149dc5c30;
    v8 = ((uint64_t)(sub_1401ee510(v7, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))))));
    if (v8 != 0) {
        v9 = (void *)(v8 + 112);
        v10 = sub_140f19790(v9);
        return v10;
    }
    local_78 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_78, &local_88);
    v11 = *(uint32_u *)&g_149e713b8;
    for (;;) {
    continue_b10:
        if ((v11 & 0x1ff0000) == 0) {
            v12 = atomic_cas32((uint64_t)&g_149e713b8, v11, v11 + 1);
            v13 = v11 == v12;
            if (v11 != v12) {
                v11 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                continue;
            }
            v14 = *(uint32_u *)&g_149e713d0;
            for (;;) {
            continue_b27:
                if ((v14 & 0x1ff0000) == 0) {
                    v15 = atomic_cas32((uint64_t)&g_149e713d0, v14, v14 + 1);
                    v16 = v14 == v15;
                    if (v14 != v15) {
                        v14 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                        continue;
                    }
                    v17 = *(uint32_u *)&g_149e713e8;
                    for (;;) {
                    continue_b44:
                        if ((v17 & 0x1ff0000) == 0) {
                            v18 = atomic_cas32((uint64_t)&g_149e713e8, v17, v17 + 1);
                            v19 = v17 == v18;
                            if (v17 != v18) {
                                v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                                continue;
                            }
                            v20 = local_88;
                            v21 = *(uint32_u *)&g_14a9f3f1c;
                            if (v21 == 0) {
                                v22 = NULL;
                                v23 = 0.0f;
                            } else {
                                v24 = *(ptr_u *)&g_14a9f3f20;
                                v25 = (uint64_t)v21 << 3;
                                v26 = 0;
                                v22 = NULL;
                                v23 = 0.0f;
                                do {
                                    v27 = ((struct s_14003ef50_0 *)(*(ptr_u *)(((char *)(v24)) + v26)));
                                    if (v27 == NULL) goto continue_b70;
                                    if ((uint8_t)sub_140895b60(v27, *(uint32_u *)&g_1499fbeb0) == 0) {
                                        if ((uint8_t)sub_140895b60(v27, *(uint32_u *)&g_1499fbeb4) == 0) {
                                            if ((uint8_t)sub_140895b60(v27, *(uint32_u *)&g_1499fbeb8) == 0) goto continue_b70;
                                        }
                                    }
                                    *(uint128_t *)local_98 = v20;
                                    if ((uint8_t)sub_144e97680(v27->f0x64_32, ((struct s_14005acb0_0 *)(v27->f0x68_64)), local_98) == 0) goto continue_b70;
                                    v28 = sub_1450c6c60(v27->f0x64_32, ((struct s_14005acb0_0 *)(v27->f0x68_64)));
                                    if (v22 == NULL || v23 > as_f32((uint32_t)v28)) {
                                        v22 = v27;
                                        v23 = as_f32((uint32_t)v28);
                                    }
                                continue_b70:
                                    v26 = v26 + 8;
                                } while (v25 != v26);
                            }
                            v29 = *(uint32_u *)&g_14a9f3eec;
                            if (v29 != 0) {
                                v30 = *(ptr_u *)&g_14a9f3ef0;
                                v31 = (uint64_t)v29 << 3;
                                v32 = 0;
                                do {
                                    v33 = ((struct s_14003ef50_0 *)(*(ptr_u *)(((char *)(v30)) + v32)));
                                    if (v33 == NULL) goto continue_b83;
                                    if ((uint8_t)sub_140895b60(v33, *(uint32_u *)&g_1499fbeb0) == 0) {
                                        if ((uint8_t)sub_140895b60(v33, *(uint32_u *)&g_1499fbeb4) == 0) {
                                            if ((uint8_t)sub_140895b60(v33, *(uint32_u *)&g_1499fbeb8) == 0) goto continue_b83;
                                        }
                                    }
                                    *(uint128_t *)local_98 = v20;
                                    if ((uint8_t)sub_144e97680(v33->f0x64_32, ((struct s_14005acb0_0 *)(v33->f0x68_64)), local_98) == 0) goto continue_b83;
                                    v34 = sub_1450c6c60(v33->f0x64_32, ((struct s_14005acb0_0 *)(v33->f0x68_64)));
                                    if (v22 == NULL || v23 > as_f32((uint32_t)v34)) {
                                        v22 = v33;
                                        v23 = as_f32((uint32_t)v34);
                                    }
                                continue_b83:
                                    v32 = v32 + 8;
                                } while (v31 != v32);
                            }
                            v35 = *(uint32_u *)&g_14a9f3f0c;
                            if (v35 != 0) {
                                v36 = *(ptr_u *)&g_14a9f3f10;
                                v37 = (uint64_t)v35 << 3;
                                v38 = 0;
                                do {
                                    v39 = ((struct s_14003ef50_0 *)(*(ptr_u *)(((char *)(v36)) + v38)));
                                    if (v39 == NULL) goto continue_b94;
                                    if ((uint8_t)sub_140895b60(v39, *(uint32_u *)&g_1499fbeb0) == 0) {
                                        if ((uint8_t)sub_140895b60(v39, *(uint32_u *)&g_1499fbeb4) == 0) {
                                            if ((uint8_t)sub_140895b60(v39, *(uint32_u *)&g_1499fbeb8) == 0) goto continue_b94;
                                        }
                                    }
                                    *(uint128_t *)local_98 = v20;
                                    if ((uint8_t)sub_144e97680(v39->f0x64_32, ((struct s_14005acb0_0 *)(v39->f0x68_64)), local_98) == 0) goto continue_b94;
                                    v40 = sub_1450c6c60(v39->f0x64_32, ((struct s_14005acb0_0 *)(v39->f0x68_64)));
                                    if (v22 == NULL || v23 > as_f32((uint32_t)v40)) {
                                        v22 = v39;
                                        v23 = as_f32((uint32_t)v40);
                                    }
                                continue_b94:
                                    v38 = v38 + 8;
                                } while (v37 != v38);
                            }
                            if (v22 == NULL) {
                                v41 = 0;
                                v42 = 0;
                                v43 = 0;
                            } else {
                                v44 = (struct s_1441268a0_35 *)sub_14513d310(v22, *(uint32_u *)&g_1499fbeb0);
                                if (v44 == NULL) {
                                    v41 = 0;
                                } else {
                                    v45 = v44->f0x8_f32;
                                    if (v45 != 0.0f) {
                                        v41 = 1;
                                    } else {
                                        v41 = 0;
                                    }
                                }
                                v46 = (struct s_1441268a0_36 *)sub_14513d310(v22, *(uint32_u *)&g_1499fbeb4);
                                if (v46 == NULL) {
                                    v42 = 0;
                                } else {
                                    v47 = v46->f0x8_f32;
                                    if (v47 != 0.0f) {
                                        v42 = 1;
                                    } else {
                                        v42 = 0;
                                    }
                                }
                                v48 = (struct s_1441268a0_37 *)sub_14513d310(v22, *(uint32_u *)&g_1499fbeb8);
                                if (v48 == NULL) {
                                    v43 = 0;
                                } else {
                                    v49 = v48->f0x8_f32;
                                    if (v49 != 0.0f) {
                                        v43 = 1;
                                    } else {
                                        v43 = 0;
                                    }
                                }
                            }
                            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e71400)), 0);
                            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713e8)), 1);
                            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713d0)), 1);
                            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713b8)), 1);
                            v50 = ((uint64_t)(sub_144f22cb0(*(uint32_u *)&g_1499fbeb0)));
                            if (v50 != 0) {
                                if (*(float_u *)v50 > 0.0f) {
                                    v41 = 1;
                                }
                            }
                            v51 = ((uint64_t)(sub_144f22cb0(*(uint32_u *)&g_1499fbeb4)));
                            if (v51 != 0) {
                                if (*(float_u *)v51 > 0.0f) {
                                    v42 = 1;
                                }
                            }
                            v52 = ((uint64_t)(sub_144f22cb0(*(uint32_u *)&g_1499fbeb8)));
                            if (v52 != 0) {
                                if (*(float_u *)v52 > 0.0f) {
                                    v43 = 1;
                                }
                            }
                            if (v41 != 0) {
                                return 0;
                            }
                            v53 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                            v54 = (struct s_1441268a0_39 *)sub_144e23c00(v53);
                            if (v54 == NULL) {
                                if (v42 != 0) {
                                    return 0;
                                }
                            } else {
                                v54 = (struct s_1441268a0_39 *)sub_144e23d10(v54->f0x48_32);
                                if ((uint8_t)((uint8_t)(uint64_t)v54 != 0 ? (uint32_t)v43 : (uint32_t)v42) != 0) {
                                    return 0;
                                }
                            }
                            v55 = ((struct class_1461dcdf0 *)(*(ptr_u *)&g_14aab7e28));
                            if (v55 == NULL) {
                                return ((uint64_t)v54 & 0xffffffffffffff00) | 1;
                            }
                            v56 = v55->vt->vf2(v55);
                            return (v56 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v56 == -1);
                        }
                        v57 = v17;
                        v58 = atomic_cas32((uint64_t)&g_149e713e8, v17, v17 + 256);
                        v59 = v17 == v58;
                        if (v17 != v58) {
                            v17 = v59 ? v57 : (uint64_t)v58;
                            continue;
                        }
                        v60 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                        v61 = *(uint64_u *)&g_149e713f0;
                        v62 = v60;
                        while (v62 != 0) {
                            if (__builtin_expect(!!(v61 < 4294967296), 0)) {
                                pause();
                                v61 = *(uint64_u *)&g_149e713f0;
                            } else {
                                v63 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                                v64 = v61 == v63;
                                v65 = v64 ? v61 : v63;
                                if (v61 == v65) {
                                    v17 = v57;
                                    goto continue_b44;
                                }
                                v61 = v65;
                            }
                            v62 = v62 - 1;
                        }
                        v66 = *(uint64_u *)&g_149e713f0;
                        do {
                            *(uint64_u *)local_98 = v66;
                            for (; v66 <= 4294967295; v66 = *(uint64_u *)local_98) {
                                if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_98) != 0) {
                                    v17 = v57;
                                    goto continue_b44;
                                }
                            }
                            v67 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v66, (uint64_t)(v66 + -4294967296));
                            v68 = v66 == v67;
                            v66 = v68 ? v66 : v67;
                        } while (*(uint64_u *)local_98 != (uint64_t)v66);
                        v17 = v57;
                    }
                } else {
                    v69 = v14;
                    v70 = atomic_cas32((uint64_t)&g_149e713d0, v14, v14 + 256);
                    v71 = v14 == v70;
                    if (v14 != v70) {
                        v14 = v71 ? v69 : (uint64_t)v70;
                        continue;
                    }
                    v72 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                    v73 = *(uint64_u *)&g_149e713d8;
                    v74 = v72;
                    while (v74 != 0) {
                        if (__builtin_expect(!!(v73 < 4294967296), 0)) {
                            pause();
                            v73 = *(uint64_u *)&g_149e713d8;
                        } else {
                            v75 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                            v76 = v73 == v75;
                            v77 = v76 ? v73 : v75;
                            if (v73 == v77) {
                                v14 = v69;
                                goto continue_b27;
                            }
                            v73 = v77;
                        }
                        v74 = v74 - 1;
                    }
                    v78 = *(uint64_u *)&g_149e713d8;
                    do {
                        *(uint64_u *)local_98 = v78;
                        for (; v78 <= 4294967295; v78 = *(uint64_u *)local_98) {
                            if ((uint8_t)sub_140006180(&g_149e713d8, 1, local_98) != 0) {
                                v14 = v69;
                                goto continue_b27;
                            }
                        }
                        v79 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v78, (uint64_t)(v78 + -4294967296));
                        v80 = v78 == v79;
                        v78 = v80 ? v78 : v79;
                    } while (*(uint64_u *)local_98 != (uint64_t)v78);
                    v14 = v69;
                }
            }
        } else {
            v81 = v11;
            v82 = atomic_cas32((uint64_t)&g_149e713b8, v11, v11 + 256);
            v83 = v11 == v82;
            if (v11 != v82) {
                v11 = v83 ? v81 : (uint64_t)v82;
                continue;
            }
            v84 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
            v85 = *(uint64_u *)&g_149e713c0;
            v86 = v84;
            while (v86 != 0) {
                if (__builtin_expect(!!(v85 < 4294967296), 0)) {
                    pause();
                    v85 = *(uint64_u *)&g_149e713c0;
                } else {
                    v87 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v85, (uint64_t)(v85 + -4294967296));
                    v88 = v85 == v87;
                    v89 = v88 ? v85 : v87;
                    if (v85 == v89) {
                        v11 = v81;
                        goto continue_b10;
                    }
                    v85 = v89;
                }
                v86 = v86 - 1;
            }
            v90 = *(uint64_u *)&g_149e713c0;
            do {
                *(uint64_u *)local_98 = v90;
                for (; v90 <= 4294967295; v90 = *(uint64_u *)local_98) {
                    if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_98) != 0) {
                        v11 = v81;
                        goto continue_b10;
                    }
                }
                v91 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v90, (uint64_t)(v90 + -4294967296));
                v92 = v90 == v91;
                v90 = v92 ? v90 : v91;
            } while (*(uint64_u *)local_98 != (uint64_t)v90);
            v11 = v81;
        }
    }
}

int8_t sub_144126ff0(struct class_1465aab00 *a1)
{
    struct s_144126ff0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144126ff0_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407cd910(v1->f0x1c_32) == 0 && v1->f0x10_64 == (uint64_t)a1), 0)) {
            v2 = sub_144127a80(((struct s_1400df830_33 *)(v1)));
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

int32_t sub_144127030(struct class_1465aab00 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24;
    struct s_144127030_34 *v2;
    float v6;
    uint128_t v7, v8, v9;
    void *v10;
    struct s_144127030_32 *v11;
    struct s_144127030_36 *v13;
    struct s_144127030_33 *v17;
    struct s_144127030_35 *v21;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x88_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4 && v2->f0x0_64 != 0) goto L_b17;
        }
    }
    if (sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
        if (*(uint8_t *)&g_1499fbed0 == 0) {
            sub_144ec37c0(&local_48);
            local_38 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
            sub_144dc3790(&local_38, &local_58);
            v5 = *(uint32_u *)&g_1499fbec8;
            if (v5 <= 9) {
                v6 = *(float_u *)&g_1499fbecc;
                if (v6 != 0.0f) {
                    v7 = v_fsub32x4(local_48, local_58);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    if (!(v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) * *(float_u *)(g_1499fbda0 + ((uint64_t)*(uint8_t *)&g_1499fbdac << 2)))) goto L_b17;
                }
                v10 = ((char *)((void *)a1)) + 128;
                v11 = ((struct s_140069d60_32 *)(*(ptr_u *)(g_1499fc200 + ((uint64_t)v5 << 3))));
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v12 = v11->f0x88_32;
                    if (v12 != 0x1ffff) {
                        v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
                        v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
                        if ((v12 ^ v14) <= 0x1ffff) {
                            v15 = v13->f0x30_32;
                            if ((v14 & v15) == v15 && v13->f0x0_64 != 0) {
                                ((struct class_1466836d0 *)((struct class_1466836d0 *)((uint64_t)v11 + 128)))->vf1();
                            }
                        }
                    }
                }
                sub_1441279f0(a1, &local_5c);
                ((struct class_1461ba660 *)((struct class_1461ba660 *)v10))->vf9(local_5c);
                ((struct class_1466836d0 *)((struct class_1466836d0 *)v10))->vf3();
                v16 = a1->f0x88_32;
                if (v16 != 0x1ffff) {
                    v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
                    v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
                    if ((v16 ^ v18) <= 0x1ffff) {
                        v19 = v17->f0x30_32;
                        if ((v18 & v19) == v19 && v17->f0x0_64 != 0) {
                            sub_14585f530(((struct class_1466836d0 *)(v10)));
                            *(ptr_u *)(g_1499fc200 + ((int64_t)*(int32_u *)&g_1499fbec8 << 3)) = a1;
                            *(uint8_t *)&g_1499fbed0 = 1;
                        }
                    }
                }
            }
        }
    }
L_b17:
    v20 = a1->f0x88_32;
    if (v20 != 0x1ffff) {
        v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
        if ((v20 ^ v22) > 0x1ffff || (v23 = v21->f0x30_32, (v22 & v23) != v23)) {
            v24 = 0;
        } else {
            v24 = v21->f0x0_64 != 0;
        }
    } else {
        v24 = 0;
    }
    return v24;
}

void sub_144127290(struct class_1465aab00 *a1)
{
    uint64_t v1, v4, v8, v30;
    uint128_t v2, v3, v5;
    uint32_t v6, v9, v10, v12, v14, v15, v16, v17, v18, v19, v22, v28, v29;
    struct s_145469660_0 *v7;
    struct s_144127290_32 *v11;
    void *v13, *v24;
    struct s_144127290_34 *v20;
    uint8_t v21, v25;
    struct s_144127290_36 *v23;
    struct s_1407e3090_0 *v26;
    struct s_144127290_37 *v27;
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[228];
    uint8_t local_f8[176];

    if (__builtin_expect(!!((uint8_t)sub_144127570(a1->f0x68_8, ((struct s_1403222f0_0 *)(a1->f0x70_64))) != 0), 0)) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
    sub_144dece10(local_258, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
    v1 = sub_144d9d7a0(*(uint16_u *)local_258, *(uint16_u *)&local_258[2]);
    ((void (*)(FD_ANYARGS))sub_142aaa810)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))),   &v2);
    v3 = insert128(v2, as_u32(f32_sqrt(as_f32((uint32_t)v2))), 0, 32);
    v4 = sub_144127790(a1);
    v5 = sub_144127690((uint8_t)v1, v3);
    if ((uint8_t)v1 == 0) {
        sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(8))), local_258, 0xc0ca1037);
        v6 = *(uint32_u *)local_258;
        v7 = (struct s_145469660_0 *)sub_144ddb100(8);
        v8 = 0x76419ef5;
    } else {
        sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(8))), local_258, 0x92b794f);
        v6 = *(uint32_u *)local_258;
        v7 = (struct s_145469660_0 *)sub_144ddb100(8);
        v8 = 0x7a4a27d3;
    }
    sub_145469660(v7, local_258, v8);
    v9 = *(uint32_u *)local_258;
    v10 = a1->f0x88_32;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
        v12 = v10 & 0x1ffff;
        v13 = (void *)v11->f0x28_64;
        v14 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v12 << 2));
        if ((v10 ^ v14) <= 0x1ffff) {
            v15 = v11->f0x30_32;
            if ((v14 & v15) == v15) {
                if (v11->f0x0_64 != 0) {
                    v16 = v11->f0x8_32;
                    v17 = (v12 * v16 / v16) & 0x1ffff;
                    v18 = (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                    if (v18 != 0x1ffff) {
                        v19 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                        v20 = (struct s_144127290_34 *)sub_144e23c00(v19);
                        if (v20 == NULL) {
                            v21 = 0;
                        } else {
                            v21 = (uint8_t)sub_144e23d10(v20->f0x48_32);
                        }
                        a1->f0x68_8 = 1;
                        v22 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                        v23 = (struct s_144127290_36 *)sub_144dd30d0(v22);
                        if (v23 != NULL) {
                            v24 = (void *)(v23->f0x8_64 & 0xfffffffffffffff0);
                            v25 = *(uint8_t *)(((char *)(v24)) + 48);
                            v26 = (struct s_1407e3090_0 *)sub_1453df200(v25);
                            if (v26 != NULL) {
                                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                                v28 = (uint32_t)(((uint64_t)v24 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                                *(ptr_u *)local_258 = local_238;
                                *(uint32_u *)local_238 = v4;
                                *(uint32_u *)&local_238[4] = v5;
                                *(uint32_u *)&local_238[8] = v6;
                                *(uint32_u *)&local_238[12] = v9;
                                *(uint32_u *)&local_238[16] = v18;
                                *(uint8_t *)&local_238[20] = v21;
                                *(ptr_u *)&local_258[8] = (void *)sub_144127820;
                                *(uint32_u *)&local_238[24] = (((uint32_t)v25 & 0x1f) << 17) | v28 | ((v29 << 5) & 0xffc00000);
                                *(ptr_u *)&local_258[16] = (void *)sub_1441279c0;
                                *(uint32_u *)&local_238[28] = 0;
                                *(ptr_u *)&local_258[24] = (void *)sub_140004380;
                                sub_1407e3090(v26, ((struct s_1400016d0_33 *)(v24)), 0xe41402ca, local_258);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    if (*(uint16_u *)&local_218[226] != 0) {
        v30 = *(uint64_u *)&local_218[216];
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    return;
}

int8_t sub_144127570(uint8_t a1, struct s_1451dc190_0 *a2)
{
    uint8_t v1;

    v1 = ((sub_1451dc190(a2) != 0) | a1) & 1;
    return v1;
}

void sub_144127590(struct class_1465aab00 *a1)
{
    uint32_t v1;
    struct s_14014e5e0_0 *v2;
    struct s_1403222f0_0 *v3;
    struct s_144127590_33 *v4;

    if (a1->f0x68_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_14014e5e0_0 *)sub_145009180(v1);
    if (v2 != NULL) {
        v3 = (struct s_1403222f0_0 *)sub_14014e5e0(v2, 6);
        if (v3 != NULL) {
            sub_140322280(((struct s_140322280_0 *)(((char *)((void *)a1)) + 112)), v3);
            a1->f0x68_8 = 0;
            v4 = (struct s_144127590_33 *)a1->f0xb0_64;
            if (v4 != NULL) {
                v4->f0x18_32 = v4->f0x18_32 - 1;
            }
        }
    }
    return;
}

uint64_t sub_1441275f0(struct class_1465aab00 *a1)
{
    uint64_t v1, v2;
    uint128_t v3, v4;
    uint8_t local_2c[4];

    v1 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x70_64)))));
    if (v1 == 0) {
        return v1;
    }
    sub_144dece10(local_2c, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
    v2 = sub_144d9d7a0(*(uint16_u *)local_2c, *(uint16_u *)&local_2c[2]);
    ((uint64_t (*)(FD_ANYARGS))sub_141fbf6a0)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x70_64))))) + 424),   &v3);
    v4 = sub_144127690((uint8_t)v2, insert128(v3, as_u32(f32_sqrt(as_f32((uint32_t)v3))), 0, 32));
    return sub_140ad8db0(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x70_64))), 2, v4);
}

float sub_144127690(uint8_t a1, uint128_t a2)
{
    uint128_t xmm7;
    bool v1;
    uint128_t v2, v5, v8;
    struct s_144127690_32 *v3;
    struct s_144127690_33 *v4;
    struct s_144127690_34 *v6;
    float v7, v9;

    v1 = a1 != 0;
    v2 = sub_144d9ff70(((struct s_140004c80_0 *)(v1 ? (uint64_t)&g_1499fbdd0 : (uint64_t)&g_1499fbe40)), insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)(g_1499fbdb0 + ((uint64_t)*(uint8_t *)&g_1499fbdbc << 2))), 0, 32));
    v3 = ((struct s_144127690_32 *)(*(ptr_u *)&g_14a924088));
    v4 = (struct s_144127690_33 *)v3->f0x18_64;
    if (((v4 == NULL) | (v3->f0x14_32 == 0)) != 0) {
        v5 = 0;
    } else {
        v6 = (struct s_144127690_34 *)v4->f0x7b0_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0xa3a4_32;
        }
    }
    v7 = as_f32(((uint32_t)v2 & 0x7fffff) | 0x3f800000);
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + -1e-5f), insert128(xmm7, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v2 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v1 ? (uint64_t)&g_1499fbe08 : (uint64_t)&g_1499fbe78)), v5)) + as_f32((uint32_t)v8);
    return v9;
}

int32_t sub_144127790(struct class_1465aab00 *a1)
{
    uint32_t v1, v5, v6;
    void *v2;
    struct s_144127790_33 *v3;
    bool v4;
    uint8_t local_14[4];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (void *)sub_145009180(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_144127790_33 *)VCALL(v2, 8)(v2);
    }
    sub_144dece10(local_14, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_14, *(uint16_u *)&local_14[2]) == 0) {
        v4 = v3->f0x70_32 < 0xfffffffe;
        v5 = 0xe66a5622;
        v6 = 0xaba711d3;
    } else {
        v4 = v3->f0x6c_32 < 0xfffffffe;
        v5 = 0xaba711d3;
        v6 = 0xe66a5622;
    }
    return v4 ? v6 : v5;
}

void sub_144127820(struct s_144127820_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12, v14, v16;
    struct s_144127820_32 *v3;
    void *v8, *v9, *v10, *v15;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    uint8_t local_1e8[276];
    uint8_t local_c8[131];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x1c_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 1)) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe41402ca)));
    } else {
        v14 = ((uint64_t)(sub_1452cd000(v13, 0xe41402ca)));
    }
    if (v14 != 0) {
        v15 = (void *)(v14 + 104);
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = a1->f0x0_32;
        *(uint32_u *)&local_1e8[272] = a1->f0x4_32;
        *(uint64_u *)&local_1e8[44] = a1->f0x8_64;
        *(uint8_t *)&local_c8[130] = 0;
        *(uint8_t *)&local_1e8[263] = 0;
        *(uint8_t *)&local_1e8[23] = 1;
        *(uint32_u *)&local_1e8[72] = a1->f0x10_32;
        *(uint32_u *)&local_1e8[168] = 1;
        *(uint32_u *)&local_1e8[136] = 6;
        sub_141aa9b10(((struct s_1402246e0_0 *)(local_1e8)), a1->f0x14_8 != 0 ? (uint32_t)0x7ba98070 : 0x77960ce3);
        sub_141799880(((struct class_14631d910 *)(v15)), ((struct s_141799880_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v16 = *(uint64_u *)&local_1e8[216];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    return;
}

void sub_1441279c0(struct s_1441279c0_0 *a1, struct s_1441279c0_1 *a2)
{
    if (a1 != NULL) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_8 = a2->f0x14_8;
        a1->f0x18_64 = a2->f0x18_64;
    }
    return;
}

void sub_1441279f0(struct class_1465aab00 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    void *v2;
    struct s_1441279f0_33 *v3;
    uint8_t local_1c[4];

    sub_144e65ca0(a2, 0xffffffff);
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (void *)sub_145009180(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1441279f0_33 *)VCALL(v2, 8)(v2);
    if (v3 == NULL) {
        return;
    }
    sub_144dece10(local_1c, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_1c, *(uint16_u *)&local_1c[2]) == 0) {
        v4 = v3->f0x70_32;
        if (__builtin_expect(!!(v4 < 0xfffffffe), 1)) {
            v5 = v4;
        } else {
            v5 = v3->f0x6c_32;
        }
    } else {
        v6 = v3->f0x6c_32;
        if (v6 < 0xfffffffe) {
            v5 = v6;
        } else {
            v5 = v3->f0x70_32;
        }
    }
    *(uint32_u *)a2 = v5;
    return;
}

int32_t sub_144127a80(struct s_144127a80_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_144127a80_32 *v4;
    void *v6;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            v4 = ((struct s_144127a80_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 32)));
            if (v4 == NULL) goto continue_b6;
            v5 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(v4->f0x40_64))) + 156);
            v6 = (void *)sub_145009180(v5);
            if (sub_14546afb0(((struct s_1403222f0_0 *)(v4->f0x70_64))) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if (v6 != NULL) {
                if ((uint8_t)sub_1452ec100(v6, 1) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        continue_b6:
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
        } while (v3 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_144127b10(struct class_1465aab00 *a1)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v2;
    uint32_t v4, v20;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
        return 0xffffffff;
    }
    local_48 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = local_38;
    v2 = (void *)a1->f0xb0_64;
    if (v2 == NULL) {
        v3 = *(uint128_t *)&g_1499fbee0;
        local_c8 = v1;
        local_b8 = v3;
        if ((uint8_t)sub_144127f60(&local_b8, &local_c8) != 0) {
            v4 = 0;
            return v4;
        }
    } else {
        v5 = *(uint128_t *)v2;
        local_68 = v1;
        local_58 = v5;
        if ((uint8_t)sub_144127f60(&local_58, &local_68) != 0) {
            v4 = 0xffffffff;
            return v4;
        }
        if ((void *)v2 != &g_1499fbee0) {
            v6 = *(uint128_t *)&g_1499fbee0;
            local_88 = v1;
            local_78 = v6;
            if ((uint8_t)sub_144127f60(&local_78, &local_88) != 0) {
                v4 = 0;
                return v4;
            }
            if ((void *)v2 == &g_1499fbf30) {
                v7 = *(uint128_t *)&g_1499fbf80;
                local_a8 = v1;
                local_98 = v7;
                if ((uint8_t)sub_144127f60(&local_98, &local_a8) == 0) goto L_144127cd7;
                v4 = 2;
                return v4;
            }
        }
    }
    v8 = *(uint128_t *)&g_1499fbf30;
    local_e8 = v1;
    local_d8 = v8;
    if ((uint8_t)sub_144127f60(&local_d8, &local_e8) != 0) {
        v4 = 1;
        return v4;
    }
    if ((void *)v2 != &g_1499fbf80) {
        v9 = *(uint128_t *)&g_1499fbf80;
        local_108 = v1;
        local_f8 = v9;
        if (__builtin_expect(!!((uint8_t)sub_144127f60(&local_f8, &local_108) != 0), 0)) {
            v4 = 2;
            return v4;
        }
        if ((void *)v2 == &g_1499fbfd0) {
            v10 = *(uint128_t *)&g_1499fc020;
            local_128 = v1;
            local_118 = v10;
            if ((uint8_t)sub_144127f60(&local_118, &local_128) == 0) goto L_144127dc0;
            v4 = 4;
            return v4;
        }
    }
L_144127cd7:
    v11 = *(uint128_t *)&g_1499fbfd0;
    local_148 = v1;
    local_138 = v11;
    if ((uint8_t)sub_144127f60(&local_138, &local_148) != 0) {
        v4 = 3;
        return v4;
    }
    if (__builtin_expect(!!((void *)v2 != &g_1499fc020), 1)) {
        v12 = *(uint128_t *)&g_1499fc020;
        local_168 = v1;
        local_158 = v12;
        if ((uint8_t)sub_144127f60(&local_158, &local_168) != 0) {
            v4 = 4;
            return v4;
        }
        if ((void *)v2 == &g_1499fc070) {
            v13 = *(uint128_t *)&g_1499fc0c0;
            local_188 = v1;
            local_178 = v13;
            if ((uint8_t)sub_144127f60(&local_178, &local_188) == 0) goto L_144127e3c;
            v4 = 6;
            return v4;
        }
    }
L_144127dc0:
    v14 = *(uint128_t *)&g_1499fc070;
    local_1a8 = v1;
    local_198 = v14;
    if ((uint8_t)sub_144127f60(&local_198, &local_1a8) != 0) {
        v4 = 5;
        return v4;
    }
    if ((void *)v2 != &g_1499fc0c0) {
        v15 = *(uint128_t *)&g_1499fc0c0;
        local_1c8 = v1;
        local_1b8 = v15;
        if (__builtin_expect(!!((uint8_t)sub_144127f60(&local_1b8, &local_1c8) != 0), 0)) {
            v4 = 6;
            return v4;
        }
        if ((void *)v2 == &g_1499fc110) {
            v16 = *(uint128_t *)&g_1499fc160;
            local_1e8 = v1;
            local_1d8 = v16;
            if ((uint8_t)sub_144127f60(&local_1d8, &local_1e8) == 0) goto L_144127ed8;
            v4 = 8;
            return v4;
        }
    }
L_144127e3c:
    v17 = *(uint128_t *)&g_1499fc110;
    local_208 = v1;
    local_1f8 = v17;
    if ((uint8_t)sub_144127f60(&local_1f8, &local_208) != 0) {
        v4 = 7;
        return v4;
    }
    if ((void *)v2 != &g_1499fc160) {
        v18 = *(uint128_t *)&g_1499fc160;
        local_228 = v1;
        local_218 = v18;
        if ((uint8_t)sub_144127f60(&local_218, &local_228) != 0) {
            v4 = 8;
            return v4;
        }
        if ((void *)v2 == &g_1499fc1b0) {
            return 0xffffffff;
        }
    }
L_144127ed8:
    v19 = *(uint128_t *)&g_1499fc1b0;
    local_248 = v1;
    local_238 = v19;
    if ((uint8_t)sub_144127f60(&local_238, &local_248) == 0) {
        v20 = 0xffffffff;
    } else {
        v4 = 9;
        v20 = v4;
    }
    return v20;
}

void sub_144127f20(struct class_1465aab00 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    int32_t v3;

    if (a2 <= 9) {
        v1 = (uint64_t)a2 * 80;
        v2 = v1 + (uint64_t)g_1499fbf20;
        v3 = *(uint32_u *)v2;
        if (v3 != 4) {
            v4 = v1 + (uint64_t)&g_1499fbee0;
            *(uint32_u *)v2 = v3 + 1;
            *(ptr_u *)(v4 + ((int64_t)v3 << 3) + 32) = a1;
            a1->f0xb0_64 = v4;
        }
    }
    return;
}

int8_t sub_144127f60(void *a1, void *a2)
{
    uint128_t v1, v2, v4;
    float v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = *(float_u *)(g_1499fbd80 + ((uint64_t)*(uint8_t *)&g_1499fbd8c << 2));
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

void sub_144127fb0(void *a1)
{
    uint64_t v1, v2, v3;
    bool v4;

    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v3;
    v4 = 0.5f > (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f;
    *(uint32_u *)a1 = 0.75f > (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f ? (v4 ? (uint32_t)0xb8f88c00 : 0x9a99a9d4) : (v4 ? (uint32_t)0x787787e8 : 0x834f04c0);
    return;
}

void class_1465aab00::dtor()
{
    this->vt = ((struct class_1465aab00_vtbl *)((void *)&g_1465aab00));
    sub_1441262c0(this);
    sub_144125f10(this);
    ((struct class_1466836d0 *)((struct class_1466836d0 *)((uint64_t)this + 128)))->dtor();
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 112)));
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
