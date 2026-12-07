#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/audio/audio_141167b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141290570.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1412ea5a0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/scene/scene_1413455a0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1415a7f90.h"
#include "americas/src/sub_story/game/text/text_1415a8120.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/peds/peds_1418bd790.h"
#include "americas/src/sub_story/game/vfx/vfx_14194ae30.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/system/system_141a67880.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/text/text_141be66f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ece0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83a80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83bb0.h"
#include "americas/src/sub_story/game/scene/scene_141d99350.h"
#include "americas/src/sub_story/game/audio/audio_141fed2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142523990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32440.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/stats/stats_1457640c0.h"

int8_t sub_1418bc7d0(struct s_1418bc7d0_0 *a1)
{
    struct s_141293e30_2 *v1;
    uint64_t v2, v7, v8, v9, v14;
    uint32_t v3, v5, v11;
    bool v4;
    struct s_1418bcf30_0 *v6;
    struct s_1418bc7d0_32 *v10;
    uint8_t v12;
    struct s_145071430_0 *v13;
    uint32_t local_3c;

    v1 = (struct s_141293e30_2 *)a1->f0x2238_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = a1->f0x18_64;
    if (__builtin_expect(!!(((uint8_t)v2 & 4) == 0), 0)) {
        sub_1418bccb0(a1);
        v2 = a1->f0x18_64 | 4;
        a1->f0x18_64 = v2;
    }
    if (a1->f0x2890_64 == 0) {
        return 0;
    }
    if (sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64))) != 0) {
        v3 = 0;
    } else {
        if (*(uint8_t *)&g_149e43e35 == 1) {
            v4 = (v2 >> 60) & 1;
        } else {
            v4 = (v2 >> 23) & 1;
        }
        v3 = (v2 & 0xffffffffffffff00) | (uint8_t)!v4;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 98))(a1, 0)   != 0), 0)) {
        sub_1412ea5a0(a1, &local_3c);
        v5 = local_3c;
    } else {
        v5 = 0;
    }
    v6 = (struct s_1418bcf30_0 *)a1->f0x2890_64;
    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
        v7 = sub_14134d000(a1);
        v8 = a1->f0x28_64;
    } else {
        v7 = a1->f0x28_64;
        v8 = v7;
    }
    v9 = sub_14134d000(a1);
    sub_1418bcf30(v6, v1, v3, ((struct s_1401b6170_1 *)(a1->f0x2300_64)), v8, v9, v7, v5);
    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
        v10 = (struct s_1418bc7d0_32 *)sub_14134d000(a1);
    } else {
        v10 = (struct s_1418bc7d0_32 *)a1->f0x28_64;
    }
    if (v10 == NULL || v10->f0x30_8 != 3) {
        VCALL(a1, 135)(a1, v3);
        return 1;
    }
    v11 = a1->f0x2530_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v10->f0x20_64 + 612)) ^ 1;
        if ((uint8_t)sub_141a67880(v12, v11) != 0) {
            sub_142fb4770(((struct s_141233b40_0 *)(a1->f0x2890_64)), v10, v11, 0);
        }
    }
    v13 = (struct s_145071430_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x35bf351f);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = (uint32_t)sub_145071430(v13, 1, 0, 1);
    }
    sub_1418bc9c0(v10->f0x9c_32, v14);
    VCALL(a1, 135)(a1, v3);
    return 1;
}

void sub_1418bc9c0(uint32_t a1, uint8_t a2)
{
    struct s_1418bc9c0_32 *v1;

    v1 = (struct s_1418bc9c0_32 *)sub_1451cada0(a1);
    if (v1 != NULL) {
        v1->f0x776_8 = a2;
    }
    return;
}

int32_t class_1463b4f30::vf98(uint8_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = this->f0x10_32 & 1;
    if (__builtin_expect(!!(v1 == 0 || a2 != 0), 0)) {
        v2 = v1;
    } else {
        v3 = this->vt->vf97(this);
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
    }
    return v2;
}

void class_1463b57f0::vf135(uint64_t a2)
{
    struct s_1418bca10_32 *v1;
    struct s_1418bcb80_0 *v2;
    struct s_1440b7020_0 *v3;
    uint64_t v4, v8;
    struct s_14003d080_1 *v5;
    struct s_141293e30_2 *v6;
    struct s_1418bcf30_0 *v7;
    uint64_t local_38;

    sub_1418bcd00(this, a2);
    if ((uint8_t)a2 == 0) {
        if (sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64))) != 0 || (this->f0x1f_8 & 0x10) != 0) {
            sub_1418bd350(this);
        }
    }
    v1 = (struct s_1418bca10_32 *)this->f0x28_64;
    if (v1 != NULL) {
        if (this->f0x2300_64 == 0) {
            v2 = (struct s_1418bcb80_0 *)sub_1450da490(v1->f0x9c_32);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v3 = (struct s_1440b7020_0 *)sub_1418bcb80(v2);
                if (v3 != NULL) {
                    if (this->f0x2890_64 != 0) {
                        sub_1440b7020(v3, &local_38, v1, ((void *)(sub_14134d000(this))));
                        v4 = local_38;
                        if (v4 != 0) {
                            ((struct class_1463b4f30 *)(this))->sub_142fbc5b0(((struct s_14000b830_32 *)(sub_1400bf810(v4, 0, 0))));
                            sub_141d83a80(((struct s_141233b40_0 *)(this->f0x2890_64)), v1, ((struct s_1401b6170_1 *)(this->f0x2300_64)), (uint8_t)a2);
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(this->f0x29b8_64 == 0), 1)) {
        return;
    }
    v5 = (struct s_14003d080_1 *)sub_14134d000(this);
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14003d050(v5, 19) == 0), 1)) {
        return;
    }
    v6 = (struct s_141293e30_2 *)sub_141167b80(v1, v5);
    v7 = (struct s_1418bcf30_0 *)this->f0x29b8_64;
    if ((this->f0x10_8 & 1) != 0) {
        v8 = this->f0x28_64;
    } else {
        v8 = sub_14134d000(this);
    }
    sub_1418bcf30(v7, v6, (uint32_t)a2, ((struct s_1401b6170_1 *)(this->f0x2300_64)), ((uint64_t)(v1)), ((uint64_t)(v5)), v8, 0);
    return;
}

void *sub_1418bcb80(struct s_1418bcb80_0 *a1)
{
    if (a1->f0x230_64 != 0) {
        return ((char *)((void *)a1)) + 472;
    }
    if (a1->f0x248_32 == 0 && a1->f0x260_32 == 0 && a1->f0x278_32 == 0) {
        return NULL;
    }
    return ((char *)((void *)a1)) + 472;
}

uint64_t class_1463b4f30::vf97()
{
    struct s_1418bcbc0_32 *v1, *v3;
    struct s_1418bcbc0_33 *v2;
    struct s_1418bcbc0_34 *v4;
    uint64_t v5;
    bool v6;

    v1 = (struct s_1418bcbc0_32 *)sub_14134d000(this);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14134d040(((struct s_14006a130_0 *)(this->f0x80_64))) != 0 || (this->f0x1a_8 & 0x10) != 0) {
        v2 = (struct s_1418bcbc0_33 *)sub_1419cdf40(((void *)(this->f0x2538_64)), this->f0x2540_32, 0x702277e0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1418bcbc0_32 *)v2->f0x0_64;
        if (v3 == NULL || v3->f0x30_8 != 4) {
            return 0;
        }
        v4 = (struct s_1418bcbc0_34 *)v2->f0x10_64;
        if (v4 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)v4)) + 128))) == 0) {
            return 0;
        }
        v5 = this->vt->vf96(this);
        if (v5 == 0) {
            v1 = v3;
        } else {
            if (__builtin_expect(!!((*(uint8_t *)(v2->f0x10_64 + 196) & 1) != 0), 1)) {
                v6 = (uint64_t)v1 == v5;
            } else {
                v6 = this->f0x28_64 == v5;
            }
            if (!v6) {
                return 0;
            }
            v1 = v3;
        }
    } else if (v1->f0x30_8 != 4) {
        return 0;
    }
    if ((uint8_t)sub_141290570(v1, ((struct s_1400016d0_33 *)(this->vt->vf96(this)))) != 0) {
        return (uint64_t)v1;
    }
    return 0;
}

void sub_1418bccb0(struct s_1418bccb0_0 *a1)
{
    struct s_1418bd790_0 *v1, *v2;

    v1 = (struct s_1418bd790_0 *)a1->f0x2890_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14194ae30(v1);
    } else {
        v2 = (struct s_1418bd790_0 *)sub_144f97130(5440);
        if (v2 != NULL) {
            sub_1418bd790(v2);
        }
        a1->f0x2890_64 = (uint64_t)v2;
    }
    VCALL(a1, 134)(a1); return;
}

void sub_1418bcd00(struct class_1463b57f0 *a1, uint8_t a2)
{
    struct s_1418bcd00_32 *v1;
    struct s_141316fe0_1 *v2;
    struct s_141220200_2 *v3;
    uint64_t v4, v8;
    struct s_1418bcd00_33 *v5, *v9;
    uint32_t v6, v11;
    struct s_1418bcd00_34 *v7;
    struct s_1418bcd00_35 *v10;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_1418bcd00_32 *)sub_14177cea0(a1);
    v2 = (struct s_141316fe0_1 *)sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 0);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_141220200_2 *)sub_14546d520(v2);
    if (v3 == NULL) {
        return;
    }
    local_80 = 0;
    local_88 = 0;
    if (a1->f0x2958_64 != 0) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0x2960_32 < *(uint32_u *)&g_149e43eb0) {
            return;
        }
    }
    v4 = sub_14149f280(&local_80, &local_88, v1, v2, ((uint64_t)(v3)), 0, 0);
    v5 = (struct s_1418bcd00_33 *)local_88;
    if (((v5 != NULL) & ((uint32_t)v4 == 1)) != 1) {
        return;
    }
    a1->f0x2960_32 = *(uint32_u *)&g_14abbef40;
    v6 = a1->f0x2950_32;
    v7 = (struct s_1418bcd00_34 *)sub_141162480(v6);
    local_90 = (uint64_t)v7;
    if (((v6 != -1) | (v7 != NULL)) == 0) {
        sub_140e3f4c0(&local_90, ((char *)((void *)a1)) + 0x2950);
        v7 = (struct s_1418bcd00_34 *)local_90;
    }
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    v8 = sub_141d83bb0(a2);
    if ((v7->f0x2f4_32 | v7->f0xc_32) != 0) {
        v9 = (struct s_1418bcd00_33 *)a1->f0x2958_64;
        if (v9 != NULL && v9 == v5) {
            sub_142fbca60(((struct s_140066dc0_0 *)(((char *)((void *)v7)) + 8)), (uint32_t)v8);
            a1->f0x2958_64 = (uint64_t)v5;
            return;
        }
    }
    sub_1413455a0(v7);
    sub_1457640c0(v7, v3, v2, ((struct s_1412200e0_1 *)(v5)), (uint32_t)v8);
    if (v1->f0x30_8 == 3) {
        if ((uint8_t)sub_143045340(((struct s_143045340_0 *)(v3))) != 0) {
            sub_143047b50(v7, v3, v1, ((struct class_1462e6510 *)(v2)));
            if (v1->f0x30_8 != 3) {
                a1->f0x2958_64 = (uint64_t)v5;
                return;
            }
        }
        if (v5->f0x98_32 != 0) {
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
            v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_78 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            *(ptr_u *)&local_78[8] = v5;
            *(ptr_u *)&local_78[16] = v1;
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_142fbc9a0;
            *(ptr_u *)&local_60[16] = (void *)sub_142523990;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
    }
    a1->f0x2958_64 = (uint64_t)v5;
    return;
}

void sub_1418bcf30(struct s_1418bcf30_0 *a1, struct s_141293e30_2 *a2, uint32_t a3, struct s_141d83a80_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_1418bcf30_32 *v1;
    struct s_1418bcf30_33 *v2;
    struct s_1418bcf30_34 *v3;
    uint64_t v4, v6, v10, v20, v23, v25;
    int32_t v5, v19, v22, v24;
    struct s_1418bcf30_35 *v7;
    uint32_t v8, v11, v12, v13, v26;
    void *v9, *v14, *v15;
    bool v16;
    struct s_141d99350_1 *v17;
    struct s_141293e30_0 *v18;
    struct s_1418bcf30_36 *v21;
    uint8_t local_198[80];
    uint8_t local_148[264];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        sub_14194ae30(a1); return;
    }
    *(uint32_u *)&local_198[52] = a8;
    v1 = (struct s_1418bcf30_32 *)a7;
    v2 = (struct s_1418bcf30_33 *)a6;
    v3 = (struct s_1418bcf30_34 *)a5;
    v4 = sub_141d83bb0((uint8_t)a3);
    if (a1->f0x0_64 == (uint64_t)a2) {
        sub_1415a7f90(a1, (uint32_t)v4);
        v5 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(local_148)), a2);
        if (v5 >= 1) {
            v6 = 0;
            do {
                v7 = ((struct s_1418bcf30_35 *)(*(ptr_u *)(local_198 + (v6 << 3) + 88)));
                if (v7->f0x190_64 != 0) {
                    sub_142fb4bd0(a1, ((struct s_140003340_34 *)(a2)), v7, v3, ((uint64_t)(v2)), (uint32_t)v4);
                }
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
        }
        if (v3 != NULL && v3->f0x30_8 == 3) {
            v8 = a1->f0x1fc_32;
            if (v8 != 0) {
                v9 = ((char *)((void *)a1)) + 1320;
                v10 = 0;
                v11 = v8;
                do {
                    if ((*(uint8_t *)v9 & 1) != 0) {
                        sub_143047b50(((struct s_140ced3b0_0 *)(((char *)(v9)) - 808)), 0, v3, ((struct class_1462e6510 *)(v2)));
                        v11 = a1->f0x1fc_32;
                    }
                    v10 = v10 + 1;
                    v9 = ((char *)(v9)) + 816;
                } while (v10 < v11);
            }
        }
        v12 = *(uint32_u *)&local_198[52];
        if (((v1 == NULL) | (v12 == 0)) == 0 && v1->f0x30_8 == 3) {
            sub_142fb4f30(((struct class_14651fb48 *)(((char *)((void *)a1)) + 5088)), v12, v2, v1, (uint32_t)v4);
        }
    } else {
        sub_14194ae30(a1);
        v13 = *(uint32_u *)&g_14abbef40;
        v14 = ((char *)((void *)a1)) + 2176;
        *(ptr_u *)&local_198[72] = v14;
        a1->f0x8_32 = v13;
        sub_142fb48a0(((struct s_140066dc0_0 *)(v14)), (uint32_t)v4);
        v15 = ((char *)((void *)a1)) + 4824;
        *(ptr_u *)&local_198[64] = v15;
        sub_142fb48d0(((struct s_140066dc0_0 *)(v15)), (uint32_t)v4);
        sub_1415a8120(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 5424)), (uint32_t)v4);
        sub_142fb4900(a1, ((void *)(&g_1463b04d0)));
        sub_142fb4900(a1, ((void *)(&g_1463b04d4)));
        sub_141d83a80(a1, v3, a4, (uint8_t)a3);
        v16 = v2 == NULL;
        if (v16) {
            v17 = NULL;
        } else {
            v17 = (struct s_141d99350_1 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v2, 0);
        }
        sub_141d99350(a1, v17);
        if (v3 != NULL && v3->f0x30_8 == 3) {
            sub_142fb49b0(a1, ((struct s_142fb49b0_1 *)(((char *)((void *)a2)) + 112)), v3, v2);
        }
        if (!v16 && v2->f0x30_8 == 3) {
            sub_142fb49b0(a1, ((struct s_142fb49b0_1 *)(((char *)((void *)a2)) + 160)), v2, v3);
        }
        v18 = ((struct s_141293e30_0 *)(*(ptr_u *)&g_14ab7f650));
        v19 = (uint32_t)sub_141293e30(v18, ((struct s_1405a6a00_1 *)(local_148)), a2);
        if (v19 >= 1) {
            *(ptr_u *)&local_198[56] = v1;
            v20 = 0;
            do {
                v21 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(local_198 + (v20 << 3) + 88)));
                sub_142fb4bd0(a1, ((struct s_140003340_34 *)(a2)), ((struct s_1418bcf30_35 *)(v21)), v3, ((uint64_t)(v2)), (uint32_t)v4);
                if (v21 != NULL && v21->f0x28_32 != 0) {
                    sub_141be66f0(((struct s_141be66f0_0 *)(a1)), v2);
                }
                v20 = v20 + 1;
            } while ((uint32_t)v19 != v20);
            v18 = ((struct s_141293e30_0 *)(*(ptr_u *)&g_14ab7f650));
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_198[56]));
        }
        v22 = (uint32_t)sub_141fed2b0(v18, ((struct s_14093c440_0 *)(local_148)), a2, 1);
        if (v22 >= 1) {
            v23 = 0;
            do {
                sub_142fb4bd0(a1, ((struct s_140003340_34 *)(a2)), ((struct s_1418bcf30_35 *)(*(uint64_u *)(local_198 + (v23 << 3) + 88))), v3, ((uint64_t)(v2)), (uint32_t)v4);
                v23 = v23 + 1;
            } while ((uint32_t)v22 != v23);
        }
        v24 = (uint32_t)sub_141fed2b0(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_14093c440_0 *)(local_148)), a2, 0);
        if (v24 >= 1) {
            v25 = 0;
            do {
                sub_142fb4bd0(a1, ((struct s_140003340_34 *)(a2)), ((struct s_1418bcf30_35 *)(*(uint64_u *)(local_198 + (v25 << 3) + 88))), v3, ((uint64_t)(v2)), (uint32_t)v4);
                v25 = v25 + 1;
            } while ((uint32_t)v24 != v25);
        }
        v26 = *(uint32_u *)&local_198[52];
        if (__builtin_expect(!!(((v1 != NULL) & (v26 != 0)) != 0 && v1->f0x30_8 == 3), 1)) {
            sub_142fb4f30(((struct class_14651fb48 *)(((char *)((void *)a1)) + 5088)), v26, v2, v1, (uint32_t)v4);
        }
        sub_142fb5100(((struct s_142fb5100_0 *)(*(uint64_u *)&local_198[72])));
        sub_142fb5110(((struct s_1406e18e0_32 *)(*(uint64_u *)&local_198[64])));
        a1->f0x0_64 = (uint64_t)a2;
    }
    sub_1412ead60(a1); return;
}

void class_1463b57f0::vf134()
{
    struct s_14003d080_1 *v1;
    struct s_1418bd790_0 *v2, *v3;

    v1 = (struct s_14003d080_1 *)sub_14134d000(this);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14003d050(v1, 19) == 0), 1)) {
        return;
    }
    v2 = (struct s_1418bd790_0 *)this->f0x29b8_64;
    if (v2 != NULL) {
        sub_14194ae30(v2); return;
    }
    if (sub_141167b80(((void *)(this->f0x28_64)), v1) != 0) {
        v3 = (struct s_1418bd790_0 *)sub_144f97130(5440);
        if (v3 != NULL) {
            sub_1418bd790(v3);
        }
        this->f0x29b8_64 = (uint64_t)v3;
    }
    return;
}

void sub_1418bd350(struct class_1463b57f0 *a1)
{
    struct s_1418bd350_32 *v1;
    struct s_14132ff90_0 *v2;
    struct s_1418bd350_33 *v3;
    struct s_14047cb10_0 *v4;
    struct s_141d3ece0_0 *v5;
    struct s_1418bd350_34 *v6, *v9, *v18;
    struct s_140d154f0_0 *v7;
    struct s_1418bd350_35 *v8;
    bool v10;
    uint8_t v11, v12, v13, v14, v15;
    struct s_1418bd350_37 *v16;
    struct s_1418bd350_36 *v17, *v20;
    struct s_1418bd350_38 *v19;
    uint64_t v21, v30;
    struct s_1418bd350_39 *v22;
    struct s_1418bd350_40 *v23;
    uint32_t v24, v25, v26, v27, v32, v33, v34, v36, v38, v39;
    struct s_141d83a80_2 *v28;
    struct s_1418bd350_43 *v29;
    struct s_1418bd350_41 *v31;
    struct s_1418bd350_42 *v35;
    struct s_1418bd350_44 *v37;
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (struct s_1418bd350_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14132ff90_0 *)sub_1450da490(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14132ff90(v2) != 0) {
            v3 = (struct s_1418bd350_33 *)sub_1418bcb80(v2);
            if (v3 != NULL) {
                v4 = (struct s_14047cb10_0 *)sub_1417896e0(v3->f0xd0_32);
                if (v4 != NULL) {
                    v5 = (struct s_141d3ece0_0 *)sub_14047cb00(v4);
                    sub_143aff840(local_70, ((struct s_1400016d0_33 *)(v1->f0x30_8 != 4 ? 0 : (uint64_t)v1)), v5);
                    v6 = (struct s_1418bd350_34 *)sub_1411ffe60(*(uint32_u *)local_70);
                    if (v6 != NULL) {
                        v1 = NULL;
                        goto L_b10;
                    }
                }
            }
        }
    }
    if (v1->f0x30_8 != 4) {
        v6 = NULL;
        v1 = NULL;
    } else {
        v7 = (struct s_140d154f0_0 *)sub_144fa4a90(v1->f0x9c_32);
        if (v7 == NULL) {
            v6 = NULL;
            v1 = NULL;
        } else {
            sub_140d154f0(v7, local_70);
            v6 = (struct s_1418bd350_34 *)sub_1411ffe60(*(uint32_u *)local_70);
        }
    }
L_b10:
    v8 = (struct s_1418bd350_35 *)sub_14134d000(a1);
    v9 = (struct s_1418bd350_34 *)sub_14182ceb0(((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_14006a130_0 *)(a1->f0x80_64)));
    v10 = v8 == NULL;
    if (v10 || v9 == NULL) {
        if (v10) {
            v11 = 0;
            v12 = 0;
            goto L_b19;
        }
        v13 = v8->f0x30_8;
        v11 = 0;
    } else {
        v14 = v8->f0x30_8;
        v13 = v14;
        v11 = v14 == 3;
    }
    if (v13 != 2) {
        v12 = 0;
    } else {
        v12 = (uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(a1->f0x2238_64)), ((struct s_1403c5e10_32 *)(a1->f0x2298_64))) == 2;
    }
L_b19:
    v15 = v11 | v12;
    if (v15 != 1) {
        v16 = NULL;
    } else {
        v17 = (struct s_1418bd350_36 *)a1->f0x28_64;
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = (struct s_1418bd350_34 *)sub_14182ceb0(v17, ((struct s_14006a130_0 *)(a1->f0x80_64)));
            if (v18 == NULL) {
                v16 = NULL;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x4dd307d3)   == 0) {
                v16 = NULL;
            } else {
                v16 = (struct s_1418bd350_37 *)v18->f0x78_64;
                if (v16 != NULL) {
                    v6 = (struct s_1418bd350_34 *)sub_1411ffe60(v16->f0x20_32);
                }
            }
        }
        if (((v12 ^ 1) | (v6 != NULL)) == 0) {
            v19 = (struct s_1418bd350_38 *)a1->f0x29e8_64;
            if (v19 == NULL) {
                return;
            }
            v6 = (struct s_1418bd350_34 *)sub_1411ffe60(v19->f0x20_32);
        }
    }
    if (v6 == NULL) {
        return;
    }
    v20 = (struct s_1418bd350_36 *)a1->f0x28_64;
    if (v11 != 0) {
        v21 = ((uint64_t)(sub_142fbc640(v20, ((struct s_14006a130_0 *)(a1->f0x80_64)))));
        if (((v21 != (uint64_t)v20) | (v21 == 0)) == 0) {
            v20 = (struct s_1418bd350_36 *)sub_14134d000(a1);
        }
    }
    if (v20 == NULL || v20->f0x30_8 != 3) {
        return;
    }
    if (v6->f0x20_32 != a1->f0x29ac_32) {
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v24 = (uint32_t)(((uint64_t)v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v25 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
        v26 = (uint32_t)(((uint64_t)a1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v27 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000;
        *(ptr_u *)local_70 = local_50;
        *(uint32_u *)local_50 = v27 | v26;
        *(ptr_u *)&local_50[8] = v6;
        *(ptr_u *)&local_70[8] = (void *)sub_142fbc6a0;
        *(uint32_u *)&local_50[16] = v25;
        *(ptr_u *)&local_70[16] = (void *)sub_142e32440;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
    }
    if (v15 != 0) {
        if (a1->f0x2300_64 == 0) {
            v28 = (struct s_141d83a80_2 *)sub_1413171a0(((struct s_141220200_32 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400b2cf0_1 *)(v6)), ((struct s_1400b2bd0_32 *)(v16)), 0);
            a1->f0x2300_64 = (uint64_t)v28;
            if (v28 != NULL) {
                sub_141d83a80(((struct s_141233b40_0 *)(a1->f0x2890_64)), v20, v28, 0);
                v29 = (struct s_1418bd350_43 *)sub_141aea490(((struct s_14006a130_0 *)(a1->f0x80_64)));
                if (v29 != NULL) {
                    v29->f0x14_8 = v29->f0x14_8 | 4;
                }
            }
        }
    }
    v30 = sub_144dc06c0(a1->f0x29b0_32);
    if ((uint32_t)v30 <= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_149e43eb8 * 1000.0f)) {
        a1->f0x29ac_32 = v6->f0x20_32;
        return;
    }
    a1->f0x29b0_32 = *(uint32_u *)&g_14abbef40;
    v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v32 = (uint32_t)(((uint64_t)v20 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
    v33 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
    if (v1 == NULL) {
        v34 = 0x1ffff;
    } else {
        v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v36 = (uint32_t)(((uint64_t)v1 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
        v34 = (*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
    }
    v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
    v38 = (uint32_t)(((uint64_t)a1 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
    v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000;
    *(uint32_u *)local_50 = v33;
    *(uint32_u *)&local_50[4] = v34;
    *(ptr_u *)local_70 = local_50;
    *(ptr_u *)&local_70[8] = (void *)sub_142fbc7b0;
    *(ptr_u *)&local_70[16] = (void *)sub_142fbc950;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    *(uint32_u *)&local_50[8] = v39 | v38;
    *(ptr_u *)&local_50[16] = v6;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
    a1->f0x29ac_32 = v6->f0x20_32;
    return;
}
