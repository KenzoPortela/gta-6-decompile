#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/camera/camera_1400be720.h"
#include "americas/src/sub_story/game/camera/camera_1400be850.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/camera/camera_1400bee20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/audio/audio_140178270.h"
#include "americas/src/sub_story/game/audio/audio_140178410.h"
#include "americas/src/sub_story/game/audio/audio_140178430.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/stats/stats_14034c5f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/stats/stats_14046abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/script/script_14068b2f0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14074bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/scene/scene_140953ca0.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/scene/scene_140954460.h"
#include "americas/src/sub_story/game/scene/scene_140955ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2da30.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/control/control_141036410.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411365e0.h"
#include "americas/src/sub_story/game/audio/audio_1411c2ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412808c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/network/network_1419525b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142031ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/renderer/renderer_142061de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea750.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c43a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4620.h"
#include "americas/src/sub_story/game/renderer/renderer_143752830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143775ad0.h"
#include "americas/src/sub_story/game/system/system_143775af0.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a60.h"
#include "americas/src/sub_story/game/audio/audio_1438190f0.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efb0.h"
#include "americas/src/sub_story/game/system/system_144dda370.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7bd10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f36b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/network/network_144f8d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/network/network_145092970.h"
#include "americas/src/sub_story/game/audio/audio_145095160.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145160eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/task/ai_1452203a0.h"
#include "americas/src/sub_story/game/peds/peds_145575170.h"
#include "americas/src/sub_story/game/system/system_1455835a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455837e0.h"
#include "americas/src/sub_story/game/physics/physics_1455bb260.h"
#include "americas/src/sub_story/game/physics/physics_1455bb310.h"
#include "americas/src/sub_story/game/physics/physics_1455bc930.h"
#include "americas/src/sub_story/game/physics/physics_1455bca50.h"
#include "americas/src/sub_story/game/physics/physics_1455bca70.h"
#include "americas/src/sub_story/game/network/network_1455c2350.h"
#include "americas/src/sub_story/game/peds/peds_1455cc220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97cb0.h"
#include "americas/src/sub_story/game/peds/peds_145ef4840.h"

uint64_t class_1465147e0::vf2()
{
    int32_t v1, v2, v3, v4, v6, v7;
    uint64_t v5;
    uint32_t local_14;

    v1 = this->f0x50_32;
    if ((~v1 & 0x3fffff) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_14, v1);
        if ((uint8_t)sub_144e51f40(local_14) != 0) {
            v2 = this->f0x50_32;
            if ((~v2 & 0x3fffff) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v2);
            }
        }
    }
    v3 = this->f0x54_32;
    v4 = ~v3;
    if ((v4 & 0x3fffff) == 0) {
        v5 = v4;
    } else {
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_14, v3);
        v5 = sub_144e51f40(local_14);
        if ((uint8_t)v5 != 0) {
            v6 = this->f0x54_32;
            v7 = ~v6;
            if ((v7 & 0x3fffff) != 0) {
                return sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v6);
            }
            v5 = v7;
        }
    }
    return v5;
}

struct class_146514800 *class_146514800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t class_146514800::vf2()
{
    return ((struct class_1465147e0 *)((struct class_1465147e0 *)this))->vf2();
}

void sub_1438a2f70(struct s_1438a2f70_0 *a1)
{
    sub_1438a3250(((struct s_1438a3250_0 *)(a1)), ((struct s_1438a2ff0_1 *)(sub_1403744e0(((void *)(*(uint64_u *)(a1->f0x88_64 + 16)))))));
    a1->f0x7c_32 = 0;
    return;
}

void sub_1438a2fa0(struct s_1438a2fa0_0 *a1)
{
    struct s_1438a2fa0_33 *v1;

    v1 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(a1->f0x88_64 + 16)));
    if ((uint32_t)sub_1404e8550(v1->f0x18_16) != 0) {
        sub_1438a2ff0(((struct s_1438a2ff0_0 *)(a1)), ((struct s_1438a2ff0_1 *)(*(uint64_u *)sub_14073b020(v1))));
        a1->f0x78_32 = 0;
    }
    return;
}

void sub_1438a2ff0(struct s_1438a2ff0_0 *a1, struct s_1438a2ff0_1 *a2)
{
    uint64_t v1, v17, v18, v21, v22, v29, v30, v33, v39, v40, v43, v44, v51, v52, v55;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v11, v19, v20, v31, v32, v41, v42, v53, v54;
    void *v5, *v7, *v13, *v16, *v28, *v38, *v50;
    struct s_1438a2ff0_32 *v12, *v14, *v26, *v48;
    uint16_t v15, v27, v37, v49;
    bool v23, v34, v45, v56;
    int32_t v24, v25, v35, v36, v46, v47, v57, v58;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a2->f0x8_64;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v2 == -1) {
        a1->f0x50_32 = 0x3fffff;
        return;
    }
    v3 = a2->f0x10_32;
    v4 = a2->f0x20_32;
    v5 = *(ptr_u *)&g_14ab42f08;
    v6 = v2;
    for (;;) {
        v7 = ((char *)(v5)) + ((uint64_t)v6 << 4);
        if (*(uint64_u *)v7 == v1) break;
        v8 = *(uint32_u *)(((char *)(v7)) + 12);
        if (v8 == -1) {
            a1->f0x50_32 = 0x3fffff;
            return;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 8);
    if (v9 == -1) {
        a1->f0x50_32 = 0x3fffff;
        return;
    }
    v10 = v9 & 0x3fffff;
    v11 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v10;
    a1->f0x50_32 = v11;
    if (v10 == 0x3fffff) {
        return;
    }
    v12 = ((struct s_1438a2ff0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v11)));
    if (v12 == NULL) {
        return;
    }
    v13 = ((char *)((void *)a1)) + 88;
    sub_144f16940(v13, &local_38);
    if ((~local_38 & 0xfffffff) == 0) {
        sub_1451d0a60(&local_34, a1->f0x50_32, *(uint32_u *)&g_14ab42e94);
        sub_144fefc40(v13, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 38);
    }
    v14 = v12;
    for (;;) {
        v15 = v14->f0x28_16;
        if (v15 == 0) goto continue_1438a311f;
        v16 = (void *)v14->f0x20_64;
        v17 = (uint32_t)v15 - 1;
        v18 = 0;
        do {
            v19 = (uint32_t)(v17 + v18) >> 1;
            v20 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v19 << 2));
            if (__builtin_expect(!!(v20 == v3), 0)) {
                v21 = v19;
                v22 = *(uint64_u *)(v14->f0x30_64 + (v21 << 3));
                goto break_b25;
            }
            v23 = v20 < v3;
            v24 = v23 ? (uint32_t)v17 : v19 - 1;
            v25 = v23 ? v19 + 1 : (uint32_t)v18;
            v17 = (uint32_t)v24;
            v18 = (uint32_t)v25;
        } while (v25 <= v24);
    continue_1438a311f:
        v14 = (struct s_1438a2ff0_32 *)v14->f0x10_64;
        if (v14 == NULL) {
            v26 = ((struct s_1438a2ff0_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v26 == NULL) {
                v22 = 0;
                break;
            }
            v27 = v26->f0x28_16;
            if (v27 == 0) {
                v22 = 0;
                break;
            }
            v28 = (void *)v26->f0x20_64;
            v29 = (uint32_t)v27 - 1;
            v30 = 0;
            for (;;) {
                v31 = (uint32_t)(v29 + v30) >> 1;
                v32 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v31 << 2));
                if (__builtin_expect(!!(v32 == v3), 1)) {
                    v33 = v31;
                    break;
                }
                v34 = v32 < v3;
                v35 = v34 ? (uint32_t)v29 : v31 - 1;
                v36 = v34 ? v31 + 1 : (uint32_t)v30;
                if (v36 > v35) {
                    v22 = 0;
                    goto break_b25;
                }
                v29 = (uint32_t)v35;
                v30 = (uint32_t)v36;
            }
            v22 = *(uint64_u *)(v26->f0x30_64 + (v33 << 3));
            break;
        }
    }
    for (;;) {
    break_b25:
        v37 = v12->f0x28_16;
        if (v37 == 0) goto continue_1438a31cd;
        v38 = (void *)v12->f0x20_64;
        v39 = (uint32_t)v37 - 1;
        v40 = 0;
        do {
            v41 = (uint32_t)(v39 + v40) >> 1;
            v42 = *(uint32_u *)(((char *)(v38)) + ((uint64_t)v41 << 2));
            if (v42 == v4) {
                v43 = v41;
                v44 = *(uint64_u *)(v12->f0x30_64 + (v43 << 3));
                goto break_b37;
            }
            v45 = v42 < v4;
            v46 = v45 ? (uint32_t)v39 : v41 - 1;
            v47 = v45 ? v41 + 1 : (uint32_t)v40;
            v39 = (uint32_t)v46;
            v40 = (uint32_t)v47;
        } while (v47 <= v46);
    continue_1438a31cd:
        v12 = (struct s_1438a2ff0_32 *)v12->f0x10_64;
        if (v12 == NULL) {
            v48 = ((struct s_1438a2ff0_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v48 == NULL) {
                v44 = 0;
                break;
            }
            v49 = v48->f0x28_16;
            if (v49 == 0) {
                v44 = 0;
                break;
            }
            v50 = (void *)v48->f0x20_64;
            v51 = (uint32_t)v49 - 1;
            v52 = 0;
            for (;;) {
                v53 = (uint32_t)(v51 + v52) >> 1;
                v54 = *(uint32_u *)(((char *)(v50)) + ((uint64_t)v53 << 2));
                if (v54 == v4) {
                    v55 = v53;
                    break;
                }
                v56 = v54 < v4;
                v57 = v56 ? (uint32_t)v51 : v53 - 1;
                v58 = v56 ? v53 + 1 : (uint32_t)v52;
                if (v58 > v57) {
                    v44 = 0;
                    goto break_b37;
                }
                v51 = (uint32_t)v57;
                v52 = (uint32_t)v58;
            }
            v44 = *(uint64_u *)(v48->f0x30_64 + (v55 << 3));
            break;
        }
    }
break_b37:
    a1->f0x30_64 = v22;
    a1->f0x40_64 = v44;
    return;
}

void sub_1438a3250(struct s_1438a3250_0 *a1, struct s_1438a3250_1 *a2)
{
    uint64_t v1, v17, v18, v21, v22, v29, v30, v33, v39, v40, v43, v44, v51, v52, v55;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v11, v19, v20, v31, v32, v41, v42, v53, v54;
    void *v5, *v7, *v13, *v16, *v28, *v38, *v50;
    struct s_1438a3250_32 *v12, *v14, *v26, *v48;
    uint16_t v15, v27, v37, v49;
    bool v23, v34, v45, v56;
    int32_t v24, v25, v35, v36, v46, v47, v57, v58;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a2->f0x8_64;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v2 == -1) {
        a1->f0x54_32 = 0x3fffff;
        return;
    }
    v3 = a2->f0x10_32;
    v4 = a2->f0x20_32;
    v5 = *(ptr_u *)&g_14ab42f08;
    v6 = v2;
    for (;;) {
        v7 = ((char *)(v5)) + ((uint64_t)v6 << 4);
        if (*(uint64_u *)v7 == v1) break;
        v8 = *(uint32_u *)(((char *)(v7)) + 12);
        if (v8 == -1) {
            a1->f0x54_32 = 0x3fffff;
            return;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 8);
    if (v9 == -1) {
        a1->f0x54_32 = 0x3fffff;
        return;
    }
    v10 = v9 & 0x3fffff;
    v11 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v10;
    a1->f0x54_32 = v11;
    if (v10 == 0x3fffff) {
        return;
    }
    v12 = ((struct s_1438a3250_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v11)));
    if (v12 == NULL) {
        return;
    }
    v13 = ((char *)((void *)a1)) + 92;
    sub_144f16940(v13, &local_38);
    if ((~local_38 & 0xfffffff) == 0) {
        sub_1451d0a60(&local_34, a1->f0x54_32, *(uint32_u *)&g_14ab42e94);
        sub_144fefc40(v13, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 38);
    }
    v14 = v12;
    for (;;) {
        v15 = v14->f0x28_16;
        if (v15 == 0) goto continue_1438a337f;
        v16 = (void *)v14->f0x20_64;
        v17 = (uint32_t)v15 - 1;
        v18 = 0;
        do {
            v19 = (uint32_t)(v17 + v18) >> 1;
            v20 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v19 << 2));
            if (__builtin_expect(!!(v20 == v3), 0)) {
                v21 = v19;
                v22 = *(uint64_u *)(v14->f0x30_64 + (v21 << 3));
                goto break_b25;
            }
            v23 = v20 < v3;
            v24 = v23 ? (uint32_t)v17 : v19 - 1;
            v25 = v23 ? v19 + 1 : (uint32_t)v18;
            v17 = (uint32_t)v24;
            v18 = (uint32_t)v25;
        } while (v25 <= v24);
    continue_1438a337f:
        v14 = (struct s_1438a3250_32 *)v14->f0x10_64;
        if (v14 == NULL) {
            v26 = ((struct s_1438a3250_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v26 == NULL) {
                v22 = 0;
                break;
            }
            v27 = v26->f0x28_16;
            if (v27 == 0) {
                v22 = 0;
                break;
            }
            v28 = (void *)v26->f0x20_64;
            v29 = (uint32_t)v27 - 1;
            v30 = 0;
            for (;;) {
                v31 = (uint32_t)(v29 + v30) >> 1;
                v32 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v31 << 2));
                if (__builtin_expect(!!(v32 == v3), 1)) {
                    v33 = v31;
                    break;
                }
                v34 = v32 < v3;
                v35 = v34 ? (uint32_t)v29 : v31 - 1;
                v36 = v34 ? v31 + 1 : (uint32_t)v30;
                if (v36 > v35) {
                    v22 = 0;
                    goto break_b25;
                }
                v29 = (uint32_t)v35;
                v30 = (uint32_t)v36;
            }
            v22 = *(uint64_u *)(v26->f0x30_64 + (v33 << 3));
            break;
        }
    }
    for (;;) {
    break_b25:
        v37 = v12->f0x28_16;
        if (v37 == 0) goto continue_1438a342d;
        v38 = (void *)v12->f0x20_64;
        v39 = (uint32_t)v37 - 1;
        v40 = 0;
        do {
            v41 = (uint32_t)(v39 + v40) >> 1;
            v42 = *(uint32_u *)(((char *)(v38)) + ((uint64_t)v41 << 2));
            if (v42 == v4) {
                v43 = v41;
                v44 = *(uint64_u *)(v12->f0x30_64 + (v43 << 3));
                goto break_b37;
            }
            v45 = v42 < v4;
            v46 = v45 ? (uint32_t)v39 : v41 - 1;
            v47 = v45 ? v41 + 1 : (uint32_t)v40;
            v39 = (uint32_t)v46;
            v40 = (uint32_t)v47;
        } while (v47 <= v46);
    continue_1438a342d:
        v12 = (struct s_1438a3250_32 *)v12->f0x10_64;
        if (v12 == NULL) {
            v48 = ((struct s_1438a3250_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v48 == NULL) {
                v44 = 0;
                break;
            }
            v49 = v48->f0x28_16;
            if (v49 == 0) {
                v44 = 0;
                break;
            }
            v50 = (void *)v48->f0x20_64;
            v51 = (uint32_t)v49 - 1;
            v52 = 0;
            for (;;) {
                v53 = (uint32_t)(v51 + v52) >> 1;
                v54 = *(uint32_u *)(((char *)(v50)) + ((uint64_t)v53 << 2));
                if (v54 == v4) {
                    v55 = v53;
                    break;
                }
                v56 = v54 < v4;
                v57 = v56 ? (uint32_t)v51 : v53 - 1;
                v58 = v56 ? v53 + 1 : (uint32_t)v52;
                if (v58 > v57) {
                    v44 = 0;
                    goto break_b37;
                }
                v51 = (uint32_t)v57;
                v52 = (uint32_t)v58;
            }
            v44 = *(uint64_u *)(v48->f0x30_64 + (v55 << 3));
            break;
        }
    }
break_b37:
    a1->f0x38_64 = v22;
    a1->f0x48_64 = v44;
    return;
}

void sub_1438a34b0(void *a1, struct class_1463e2020 *a2)
{
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(a1)) + 144)), ((struct s_140008d40_0 *)(a2))); return;
}

int32_t sub_1438a34c0(struct s_1438a34c0_0 *a1, void *a2, uint32_t a3, int32_t a4)
{
    int32_t v1, v5, v11, v13, v15, v16;
    uint64_t v2, v3, v4, v6, v7, v8;
    uint8_t v9, v10, v14, v17, v23;
    uint8_t v12;
    struct s_1438a34c0_32 *v18;
    void *v19;
    int32_t v20, v21;
    uint16_t v22;

    if (a1->f0x88_64 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a4;
        if (a4 < 1) {
            v3 = 0;
        } else {
            v3 = 0;
            while (*(uint8_t *)(((char *)(a2)) + v3) != 0) {
                v3 = v3 + 1;
                if (v2 == v3) {
                    v3 = v2;
                    break;
                }
            }
        }
        if (a4 == 0) {
            return 0;
        }
        v4 = a3;
        v5 = (int32_t)(a4 - (uint32_t)v3) >> 1;
        v6 = (uint32_t)v3 + v5;
        v7 = -v5;
        v8 = 0;
        v9 = 0;
        v1 = 0;
        do {
            v10 = (v8 >= v6) | v9;
            v9 = v10;
            if ((v10 & 1) != 0 || v8 < v5) {
                *(uint8_t *)(((char *)((void *)a1)) + (uint32_t)(v4 + v8) + 128) = *(uint8_t *)(*(uint64_u *)(a1->f0x88_64 + 16) + 86);
                v11 = (uint32_t)(uint8_t)~v10 & 1;
            } else {
                v12 = *(uint8_t *)(((char *)(a2)) + (uint32_t)(v7 + v8));
                v13 = (int32_t)v12 - 48;
                if ((uint8_t)v13 < 10) {
                    v14 = (uint8_t)v13 + *(uint8_t *)(*(uint64_u *)(a1->f0x88_64 + 16) + 84);
                } else {
                    v15 = (int32_t)v12 - 65;
                    if ((uint8_t)v15 > 25) {
                        v16 = (int32_t)v12 - 97;
                        if ((uint8_t)v16 < 26) {
                            v17 = v16;
                            v14 = v17 + *(uint8_t *)(*(uint64_u *)(a1->f0x88_64 + 16) + 85);
                        } else {
                            v18 = (struct s_1438a34c0_32 *)a1->f0x88_64;
                            v19 = (void *)v18->f0x10_64;
                            if (v12 != 32) {
                                v20 = *(uint8_t *)(((char *)(v19)) + 88);
                                v21 = v12 / v20;
                                if ((int16_t)v21 != v21) __trap("de");
                                v22 = v12 % v20;
                                v14 = (uint8_t)v22 + *(uint8_t *)(((char *)(v19)) + 87);
                                v1 = v1;
                            } else {
                                v14 = *(uint8_t *)(((char *)(v19)) + 86);
                            }
                        }
                    } else {
                        v23 = v15;
                        v14 = v23 + *(uint8_t *)(*(uint64_u *)(a1->f0x88_64 + 16) + 85);
                    }
                }
                *(uint8_t *)(((char *)((void *)a1)) + (uint32_t)(v4 + v8) + 128) = v14;
                v11 = 1;
            }
            v1 = v1 + v11;
            v8 = v8 + 1;
        } while (v2 != v8);
    }
    return v1;
}

int8_t sub_1438a3620(void *a1, int32_t a2)
{
    struct s_1438a3620_32 *v1, *v11;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v12, v13;
    int8_t v5;
    int64_t v8, v9, v10;
    uint8_t local_38[40];

    v1 = ((struct s_140005030_32 *)(*(ptr_u *)&g_149003408));
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    if (a2 < 1) {
        return v2;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint8_t *)(((char *)(a1)) + v3);
        if (v5 == 32) goto continue_b7;
        v6 = (int32_t)v5 - 48;
        if (__builtin_expect(!!(v6 > 9), 0)) {
            v7 = (int32_t)v5 - 97;
        } else {
            v7 = *(uint32_u *)(g_146514820 + ((uint64_t)v6 << 2));
        }
        *(uint32_u *)(local_38 + ((int64_t)(int32_t)v4 << 2)) = v7;
        v4 = v4 + 1;
    continue_b7:
        v3 = v3 + 1;
    } while ((uint32_t)a2 != v3);
    if (__builtin_expect(!!((int32_t)v4 < 2), 1)) {
        return v2;
    }
    v8 = (int32_t)v4;
    v9 = v8;
    for (;;) {
        v10 = v4 - (uint64_t)v9;
        v11 = v1;
        while (v10 < v8) {
            v12 = *(uint32_u *)(local_38 + (v10 << 2));
            v13 = v11->f0x0_32;
            if (!((v13 >> (v12 & 0x1f)) & 1)) break;
            v11 = ((struct s_140005030_32 *)(((char *)((void *)v1)) + ((uint64_t)(popcnt32((uint8_t)v12 > 31 ? v13 : v13 & (shl32(1, (uint8_t)v12) - 1)) + v11->f0x4_32) << 3)));
            if (v11->f0x0_32 == 0) {
                return 0;
            }
            v10 = v10 + 1;
        }
        if (v9 > 2) {
            v9 = v9 - 1;
        } else {
            break;
        }
    }
    return v2;
}

void sub_1438a36e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14908f844 = 0;
    v1 = *(uint64_u *)&g_14908f848;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14908f840 = 0;
    *(uint64_u *)&g_14908f848 = 0;
    return;
}

void sub_1438a3720(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149003400;
    if (v1 != 0) {
        sub_144d9c130(v1);
        *(uint64_u *)&g_149003400 = 0;
    }
    return;
}

void sub_1438a3750(struct s_1438a3750_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        sub_140093420(sub_144fc99c0(0, 0), v1);
        a1->f0x0_64 = 0;
    }
    return;
}

void *sub_1438a37a0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1455c2350(((struct s_1455c2350_0 *)(*(uint64_u *)a1)), a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_1455835a0(a1) != 0) {
            return ((void *)(sub_1455c2350(((struct s_1455c2350_0 *)(*(uint64_u *)a1)), a2)));
        }
        v1 = NULL;
    }
    return v1;
}

uint64_t sub_1438a37e0(struct s_1438a37e0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v6;
    bool v5;

    v1 = a1->f0x0_64 + (uint32_t)((int64_t)((uint64_t)a2 - a1->f0x8_64) / a1->f0x18_32);
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    v2 = (uint32_t)((int64_t)((uint64_t)a2 - a1->f0x8_64) / a1->f0x18_32) & 0x1ffff;
    v3 = a1->f0x10_64;
    for (;;) {
        *(uint32_u *)a2 = (uint32_t)v3 & 0x1ffff;
        v4 = atomic_cas64((uint64_t)&a1->f0x10_64, v3, ((v3 & 0xfffffffc00000000) | 0x3fffe0000) + (((v3 + 0x3fffe0000) & 0x3fffe0000) | v2) + 0x20000);
        v5 = v3 == v4;
        v6 = v5 ? v3 : v4;
        if (v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    return v6;
}

int8_t sub_1438a3860(uint32_t a1)
{
    void *v1, *v8, *v11, *v13, *v14;
    uint64_t v2, v7, v9, v12, v16;
    uint8_t v3, v10, v15;
    struct s_1438a3860_35 *v4;
    uint16_t v5, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568);
    v2 = sub_143752830();
    v3 = (uint8_t)v2 < 3 ? (uint32_t)v2 : 3;
    if ((uint8_t)v2 != 0) {
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 80) != 0) break;
            if (v3 == 1) {
                v3 = 0;
                break;
            }
            v3 = v3 - 1;
        }
    }
    v4 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 80)));
    v5 = v4->f0x8_16;
    if (v5 == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4616;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v10 = 0;
            v7 = 0;
            v6 = v5;
            do {
                if (v10 == 0) {
                    sub_1455db994();
                    v11 = (void *)*(uint64_t __seg_gs *)0x58;
                    v6 = v4->f0x8_16;
                    v10 = *(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                if (*(uint64_u *)v9 == *(uint64_u *)(v4->f0x0_64 + (v7 << 3))) break;
                v7 = v7 + 1;
            } while (v7 < v6);
        } else {
            v12 = *(uint64_u *)v9;
            v13 = (void *)v4->f0x0_64;
            v7 = 0;
            for (;;) {
                if (v12 == *(uint64_u *)(((char *)(v13)) + (v7 << 3))) {
                    v6 = v5;
                    break;
                }
                v7 = v7 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    v7 = v5;
                    break;
                }
            }
        }
    }
    if ((uint32_t)v7 >= v6) {
        return 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v15 = *(uint8_t *)(*(uint64_u *)v14 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v15 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v16 = *(uint64_u *)(*(uint64_u *)(g_14908f660 + ((uint64_t)(v15 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 3)) + ((uint64_t)(uint32_t)v7 << 3));
    return (v16 >> ((uint64_t)a1 & 0x3f)) & 1;
}

void sub_1438a3a10(void *a1, int32_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;

    v1 = ((char *)(a3)) + (int64_t)a2 * 80;
    v2 = *(uint128_t *)v1;
    v3 = *(uint32_u *)(((char *)(v1)) + 12);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)(((char *)(v1)) + 16);
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_shuffle32x4(v11, v12, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v13, v11, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v14, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v12, v13, 0, -1, 5, -1);
    v18 = v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v19 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
    v21 = v_fmuladd32x4(v18, v18, v_fmuladd32x4(v20, v20, v_fmul32x4(v19, v19)));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
    v26 = (uint32_t)v25;
    v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v12, v15, 4, 5, 2, 3));
    v28 = v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v13, v14, 4, 5, 2, 3));
    v29 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v25, v25, 1, 1, 5, 5));
    v30 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), 0);
    v31 = v_shuffle32x4(v28, v_shuffle32x4(v27, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    v32 = v_shuffle32x4(v_shuffle32x4(v27, v29, 4, 5, 2, 3), v28, 0, 5, 2, 3);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 4);
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
    v35 = v_fadd32x4(v34, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
    v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
    v38 = rsqrtps(v36);
    v39 = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
    v40 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
    v41 = v_shuffle32x4(v_shuffle32x4(v29, v28, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v42 = (uint32_t)v27;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fadd32x4(v41, v33);
    v45 = v_fsub32x4(v41, v33);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
    v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
    v49 = (uint32_t)v46;
    v50 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v40) & v_fcmp_olt32x4(v39, v40), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v39), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
    v51 = v_fmul32x4(v50, v50);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = rcpps(v25);
    *(uint128_t *)a1 = v_select32x4(v30, v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)(((char *)(a1)) + 16) = v5;
    *(uint128_t *)(((char *)(a1)) + 32) = v30 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55);
    return;
}

uint64_t sub_1438a3d20(struct s_1438a3d20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = ~a2;
    if ((v1 & 0x3fffff) == 0) {
        v2 = v1;
    } else {
        sub_144d9edb0(a1->f0x8_32, &local_1c, a2);
        v2 = sub_144e51f40(local_1c);
        if ((uint8_t)v2 != 0) {
            return sub_144d9ed60(a1->f0x8_32, a2);
        }
    }
    return v2;
}

struct s_1438a3d70_0 *sub_1438a3d70(struct s_1438a3d70_0 *a1, void *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 16;
    a1->f0x8_32 = 0;
    a1->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = (uint64_t)a2;
    return a1;
}

void sub_1438a3db0(struct s_1438a3db0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) break;
        if (v3 == 8) {
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    a1->f0xac_32 = a1->f0xac_32 - 1;
    return;
}

void sub_1438a3e10(struct s_1438a3e10_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 24);
            VCALL(v4, 33)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_1438a3e60(struct s_1438a3e60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1438a3e60_32 *v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1402751f0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 24)));
        if (v4->f0x54_32 != -1) {
            VCALL(v4, 25)(v4);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_1438a3ea0(struct s_1438a3ea0_0 *a1, struct class_14646f650 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    struct s_1438a3ea0_32 *v5;

    v1 = a5;
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_146514960 *)(*(ptr_u *)(((char *)((void *)a1)) + v4 + 24)));
        if ((uint8_t)sub_144fcc4f0(v5) != 0) {
            VCALL(v5, 7)(v5, a2, a3, a4, v1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t sub_1438a3f20(struct s_1438a3f20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[32];

    local_4c = a2;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 24);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   == 4) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return 0;
        }
    }
    local_48 = (uint64_t)&local_4c;
    *(ptr_u *)&local_40[8] = (void *)sub_1435c43a0;
    *(ptr_u *)local_40 = &local_48;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v5 = VCALL(v4, 8)(v4, local_40, sub_1401167b0);
    v6 = VCALL(v4, 17)(v4, (uint32_t)v5);
    return v6;
}

void *sub_1438a3fc0(struct s_1438a3fc0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_1438a3fc0_32 *v4;
    void *v6;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    local_6c = a2;
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1402751f0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 24)));
        if ((int32_t)v4->f0x54_32 < 0) goto continue_b5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   == a3) {
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_1435c43a0;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            local_68 = (uint64_t)&local_6c;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            v5 = VCALL(v4, 8)(v4, local_60);
            v6 = (void *)VCALL(v4, 9)(v4, (uint32_t)v5);
            if (v6 != NULL) {
                return v6;
            }
        }
    continue_b5:
        v3 = v3 + 8;
    } while (v2 != v3);
    return NULL;
}

void sub_1438a4080(struct s_1438a4080_0 *a1, uint32_t a2, struct s_1438a4080_2 *a3)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v5;
    struct s_1438a4080_32 *v4;
    struct s_1438a4080_33 *v6;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    local_6c = a2;
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1402751f0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 24)));
        if ((int32_t)v4->f0x54_32 < 0) goto continue_b6;
        *(ptr_u *)local_60 = &local_68;
        *(ptr_u *)&local_60[8] = (void *)sub_1435c43a0;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        local_68 = (uint64_t)&local_6c;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v5 = VCALL(v4, 8)(v4, local_60);
        v6 = (struct s_1438a4080_33 *)VCALL(v4, 9)(v4, (uint32_t)v5);
        if (v6 == NULL) goto continue_b6;
        if ((uint8_t)sub_144f48c60(v6->f0x8c_8) != 0) {
            v7 = a3->f0x4_32;
            a3->f0x4_32 = v7 + 1;
            *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)v7 << 3) + 8) = v6;
        }
    continue_b6:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

int8_t sub_1438a4150(struct s_1438a4150_0 *a1, struct s_1438a4150_1 *a2)
{
    uint32_t v1, v4, v7, v8, v13, v14, v15, v20;
    void *v2, *v3, *v6, *v11, *v16;
    struct s_1438a4150_32 *v5, *v12;
    uint64_t v9, v17, v19;
    struct s_1438a4150_33 *v10;
    struct s_1438a4150_34 *v18;

    v1 = a1->f0x14_32;
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 24;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = ((char *)((void *)a1)) + 24;
    } else {
        v4 = a2->f0xc_32;
        if (v4 == 0) {
            v5 = (struct s_1438a4150_32 *)a1->f0x18_64;
            v3 = ((char *)((void *)a1)) + 24;
        } else {
            v6 = (void *)a2->f0x10_64;
            v3 = ((char *)((void *)a1)) + 24;
            for (;;) {
                v5 = ((struct s_1406f1470_37 *)(*(ptr_u *)v3));
                v7 = v5->f0x48_32;
                v8 = v5->f0x4c_32;
                v9 = 0;
                for (;;) {
                    v10 = ((struct s_1437e5b00_32 *)(*(ptr_u *)(((char *)(v6)) + (v9 << 3))));
                    if (v10 != NULL && v10->f0x80_32 == v7 && v10->f0x84_32 == v8) break;
                    v9 = v9 + 1;
                    if (v4 == v9) goto break_b13;
                }
                if ((v10->f0x98_8 & 4) != 0) break;
                v3 = ((char *)(v3)) + 8;
                if (v3 == v2) {
                    return (uint32_t)1 == 0;
                }
            }
        }
    break_b13:
        VCALL(v5, 0)(v5, 1);
        v11 = ((char *)(v3)) + 8;
        while (v11 != v2) {
            v12 = ((struct s_1406f1470_37 *)(*(ptr_u *)v11));
            v13 = a2->f0xc_32;
            if (v13 != 0) {
                v14 = v12->f0x48_32;
                v15 = v12->f0x4c_32;
                v16 = (void *)a2->f0x10_64;
                v17 = 0;
                do {
                    v18 = ((struct s_1437e5b00_32 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
                    if (v18 == NULL || v18->f0x80_32 != v14 || v18->f0x84_32 != v15) goto continue_1438a4222;
                    if ((v18->f0x98_8 & 4) != 0) break;
                    *(ptr_u *)v3 = v12;
                    v3 = ((char *)(v3)) + 8;
                    goto continue_b22;
                continue_1438a4222:
                    v17 = v17 + 1;
                } while (v13 != v17);
            }
            VCALL(v12, 0)(v12, 1);
        continue_b22:
            v11 = ((char *)(v11)) + 8;
        }
    }
    v19 = a1->f0x14_32;
    if (v3 == v2) {
        return (uint32_t)v19 == 0;
    }
    memmove(v3, v2, (v19 - v1) << 3);
    v20 = a1->f0x14_32 - (uint32_t)(((uint64_t)v2 - (uint64_t)v3) >> 3);
    a1->f0x14_32 = v20;
    return (uint32_t)(uint64_t)v20 == 0;
}

int8_t sub_1438a4290(struct s_1438a4290_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1->f0x0_32 == a2) {
        v1 = ((uint64_t)(sub_1401348f0(((struct s_140050480_35 *)(a1)), a3)));
        if (v1 != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1438a42c0(struct s_1438a42c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)v1 << 3) - 8;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)((void *)a1)) + v4 + 24);
            v2 = VCALL(v5, 30)(v5, a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v3 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

struct class_146514850 *class_146514850::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    this->vt = ((struct class_146514850_vtbl *)((void *)&g_146514850));
    this->f0x8_64 = 0;
    this->f0x30_64 = 0x3fffff003fffff;
    this->f0x38_32 = 0x3fffff;
    this->f0x3c_8 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x40_16 = 0xffff;
    this->f0x50_32 = 0;
    this->f0x58_32 = 0;
    this->f0x5c_8 = 255;
    this->f0x5e_8 = 0;
    this->f0x5f_8 = this->f0x5f_8 & 0xc0;
    this->f0x48_32 = a2;
    this->f0x44_32 = a3;
    this->f0x4c_32 = a4;
    this->f0x10_64 = v1;
    return this;
}

void sub_1438a4380(void *a1)
{
    struct s_1438a4380_32 *v1, *v14;
    uint32_t v2, v4, v5, v6, v11;
    void *v3, *v10, *v13;
    uint64_t v7, v8, v15;
    struct s_1438a4380_33 *v9;
    bool v12;

    v1 = ((struct s_14003e7a0_42 *)(*(ptr_u *)a1));
    v2 = v1->f0x0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint8_t)(v5 << 4);
    v8 = (uint64_t)(v5 >> 4) * 272 + v7;
    if (v8 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v9 = ((struct s_140001140_32 *)(((char *)(v3)) + (v8 + 16)));
        do {
            v10 = (void *)v9->f0x8_64;
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1, v7, v8);
            }
            if (v5 == v4) {
                v11 = v4;
                goto continue_b18;
            }
            v11 = v5 + 1;
            for (;;) {
                v12 = v11 == v4;
                if (v11 >= v4) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v4;
        continue_b18:
            v1 = ((struct s_14003e7a0_42 *)(*(ptr_u *)a1));
            v8 = (v11 & 0xf) << 4;
            v13 = ((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + v8;
            v7 = (uint64_t)(v1->f0x0_32 & 0xfffffff) * 272 + v1->f0x8_64;
            v9 = ((struct s_140001140_32 *)(((char *)(v13)) + 16));
            v5 = v11;
        } while ((uint64_t)v13 != v7);
    }
    sub_140fda900(v1);
    v14 = ((struct s_14003e7a0_42 *)(*(ptr_u *)a1));
    if (v14 == NULL) {
        return;
    }
    sub_140fda900(v14);
    v15 = v14->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16); return;
}

int32_t sub_1438a44e0(struct s_1438a44e0_0 *a1, uint32_t a2)
{
    struct s_1438a44e0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1438a44e0_33 *v4;

    v1 = (struct s_1438a44e0_32 *)a1->f0x20_64;
    v2 = v1->f0x99_8 & 7;
    if (v2 != 5) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        v3 = VCALL(a1, 55)(a1);
        if (v3 != 0) {
            v4 = (struct s_1438a44e0_33 *)VCALL(a1, 55)(a1);
            return sub_14006bb80(((void *)(v4->f0x20_64)), v4->f0x34_16, a2);
        }
    }
    return (v3 & 0xffffffffffff0000) | 0xffff;
}

void sub_1438a4540(struct s_1438a4540_0 *a1)
{
    uint128_t v1;
    struct s_1438a4540_33 *v2;
    int32_t v3;
    struct s_1438a4540_32 *v4, *v11, *v12;
    uint64_t v5, v8, v9, v10, v14;
    uint32_t v6, v7, v13;
    uint32_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_48[20];
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint8_t *)a1->f0x0_64 == 1), 0)) {
        v1 = *(uint128_u *)&a1->f0x8_64;
        v2 = (struct s_1438a4540_33 *)a1->f0x18_64;
        *(ptr_u *)local_48 = (void *)&g_1465164e0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint32_u *)&local_48[8] = 1;
        local_28 = v1;
        v3 = v2->f0x54_32;
        if (v3 >= 0) {
            *(uint32_u *)&local_48[16] = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140178410)((uint8_t)v3, 224);
        }
        v4 = (struct s_1438a4540_32 *)a1->f0x28_64;
        v5 = *(uint64_u *)a1->f0x48_64;
        v6 = *(uint32_u *)a1->f0x38_64;
        v7 = *(uint32_u *)a1->f0x30_64;
        if (*(uint8_t *)a1->f0x20_64 != 1) {
            sub_140178430(v4, ((struct s_140095400_0 *)(&local_28)), ((struct s_140014c20_0 *)(local_48)), v7, v6, v5);
            return;
        }
        local_58 = v5;
        *(uint32_u *)local_60 = v6;
        local_68 = v7;
        v8 = (uint64_t)&local_28;
        v9 = 1;
        v10 = (uint64_t)local_48;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)a1->f0x50_64 != 1), 1)) {
            if (*(uint8_t *)a1->f0x20_64 != 1) {
                v11 = (struct s_1438a4540_32 *)a1->f0x28_64;
                VCALL(v11, 2)(v11, a1->f0x8_64, a1->f0x10_64, *(uint32_u *)a1->f0x30_64, *(uint32_u *)a1->f0x38_64, *(uint16_u *)a1->f0x40_64, *(uint64_u *)a1->f0x48_64);
                return;
            }
            v12 = (struct s_1438a4540_32 *)a1->f0x28_64;
            *(uint128_t *)local_48 = *(uint128_u *)&a1->f0x8_64;
            VCALL(v12, 3)(v12, local_48, *(uint32_u *)a1->f0x30_64, *(uint32_u *)a1->f0x38_64, *(uint16_u *)a1->f0x40_64, *(uint64_u *)a1->f0x48_64);
            return;
        }
        local_28 = *(uint128_u *)&a1->f0x8_64;
        ((struct class_14646f7f0 *)((struct class_14646f7f0 *)local_48))->ctor(*(uint64_u *)a1->f0x58_64, a1->f0x28_64);
        v14 = *(uint64_u *)a1->f0x48_64;
        v13 = *(uint32_u *)a1->f0x30_64;
        v4 = (struct s_1438a4540_32 *)a1->f0x28_64;
        *(uint32_u *)local_60 = *(uint32_u *)a1->f0x38_64;
        local_68 = v13;
        local_58 = v14;
        v8 = (uint64_t)&local_28;
        v9 = 1;
        v10 = (uint64_t)local_48;
    }
    sub_140038380(v4, v8, v9, v10, local_68, *(uint64_u *)local_60, local_58);
    return;
}

void class_146514850::sub_1438a4710(void *a2, uint16_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint32_t a11)
{
    int32_t v1, v4, v9, v12, v13, v14;
    struct s_1438a4710_32 *v2;
    struct s_1438a4710_33 *v3;
    uint8_t v5, v6;
    struct s_140178270_0 *v7;
    uint64_t v8, v11;
    uint16_t v10;
    struct s_144f36b00_0 *v15;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (__builtin_expect(!!(a3 > 6), 1)) {
        return;
    }
    v1 = a8;
    v2 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v1 << 3) + 80)));
    if (__builtin_expect(!!(v2->f0x8_16 <= a3), 1)) {
        return;
    }
    v3 = ((struct s_1438a4710_33 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)a3 << 3))));
    if (v3 == NULL) {
        return;
    }
    local_68 = (uint64_t)a2;
    v4 = a11;
    v5 = a10;
    local_6c = a9;
    local_58 = a7;
    local_60 = a6;
    v6 = a5;
    sub_144f8d920(a3);
    if (__builtin_expect(!!((this->f0x5d_8 & 2) != 0), 1)) {
        if (a4 == 0) {
            sub_145030740(((struct class_1466236a0 *)(local_68)), local_6c, v1, v4, 0);
        } else {
            v7 = (struct s_140178270_0 *)local_68;
            if (v6 != 0) {
                v8 = local_58;
                *(uint64_u *)local_50 = local_60;
                *(uint64_u *)&local_50[8] = v8;
                sub_140178270(v7, ((struct s_140095400_0 *)(local_50)), local_6c, v1, v4, 0);
            }
        }
    } else if (v5 != 0) {
        v9 = *(uint32_u *)(local_68 + ((uint64_t)v1 << 2) + 128) & local_6c;
        if (__builtin_expect(!!((((uint8_t)v9 == 0) | (v9 < 256)) != 0 || ((local_6c >> 8) & v3->f0x34_8) == 0), 1)) {
            sub_144f8d920(0xffffffff); return;
        }
        v10 = v3->f0x36_16;
        if (v10 == 0) {
            sub_144f8d920(0xffffffff); return;
        }
        v11 = (uint32_t)v10 + 1;
        if (a4 == 0) {
            do {
                sub_1455cc220((uint32_t)(v11 - 2));
                sub_144f36b00(((struct class_1466236a0 *)(local_68)), local_60, local_58, local_6c, v1);
                sub_1455cc220(0xffffffff);
                v12 = (uint32_t)v11 - 1;
                v11 = v12;
            } while (v12 > 1);
        } else if (v6 == 0) {
            do {
                sub_1455cc220((uint32_t)(v11 - 2));
                sub_1455cc220(0xffffffff);
                v13 = (uint32_t)v11 - 1;
                v11 = v13;
            } while (v13 > 1);
        } else {
            do {
                sub_1455cc220((uint32_t)(v11 - 2));
                sub_145095160(((struct class_1466236a0 *)(local_68)), ((void *)(local_60)), local_58, local_6c, v1, 1);
                sub_1455cc220(0xffffffff);
                v14 = (uint32_t)v11 - 1;
                v11 = v14;
            } while (v14 > 1);
        }
    } else {
        v15 = (struct s_144f36b00_0 *)local_68;
        if (a4 == 0) {
            sub_144f36b00(v15, local_60, local_58, local_6c, v1);
        } else if (v6 != 0) {
            sub_145095160(v15, ((void *)(local_60)), local_58, local_6c, v1, 1);
        }
    }
    sub_144f8d920(0xffffffff); return;
}

void sub_1438a4980(struct s_1438a4980_0 *a1)
{
    uint128_t v1;
    struct s_1438a4980_32 *v2, *v9, *v10;
    uint64_t v3, v6, v7, v8, v12;
    uint32_t v4, v5, v11;
    uint32_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint128_t local_48;
    uint8_t local_38[20];

    if (__builtin_expect(!!(*(uint8_t *)a1->f0x0_64 == 1), 0)) {
        v1 = *(uint128_u *)&a1->f0x8_64;
        *(ptr_u *)local_38 = (void *)&g_1465164e0;
        *(uint32_u *)&local_38[16] = 0;
        *(uint32_u *)&local_38[8] = 1;
        local_48 = v1;
        v2 = (struct s_1438a4980_32 *)a1->f0x20_64;
        v3 = *(uint64_u *)a1->f0x40_64;
        v4 = *(uint32_u *)a1->f0x30_64;
        v5 = *(uint32_u *)a1->f0x28_64;
        if (*(uint8_t *)a1->f0x18_64 != 1) {
            sub_140178430(v2, ((struct s_140095400_0 *)(&local_48)), ((struct s_140014c20_0 *)(local_38)), v5, v4, v3);
            return;
        }
        local_58 = v3;
        *(uint32_u *)local_60 = v4;
        local_68 = v5;
        v6 = (uint64_t)&local_48;
        v7 = 1;
        v8 = (uint64_t)local_38;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)a1->f0x48_64 != 1), 1)) {
            if (*(uint8_t *)a1->f0x18_64 != 1) {
                v9 = (struct s_1438a4980_32 *)a1->f0x20_64;
                VCALL(v9, 2)(v9, a1->f0x8_64, a1->f0x10_64, *(uint32_u *)a1->f0x28_64, *(uint32_u *)a1->f0x30_64, *(uint16_u *)a1->f0x38_64, *(uint64_u *)a1->f0x40_64);
                return;
            }
            v10 = (struct s_1438a4980_32 *)a1->f0x20_64;
            *(uint128_t *)local_38 = *(uint128_u *)&a1->f0x8_64;
            VCALL(v10, 3)(v10, local_38, *(uint32_u *)a1->f0x28_64, *(uint32_u *)a1->f0x30_64, *(uint16_u *)a1->f0x38_64, *(uint64_u *)a1->f0x40_64);
            return;
        }
        local_48 = *(uint128_u *)&a1->f0x8_64;
        ((struct class_14646f7f0 *)((struct class_14646f7f0 *)local_38))->ctor(*(uint64_u *)a1->f0x50_64, a1->f0x20_64);
        v12 = *(uint64_u *)a1->f0x40_64;
        v11 = *(uint32_u *)a1->f0x28_64;
        v2 = (struct s_1438a4980_32 *)a1->f0x20_64;
        *(uint32_u *)local_60 = *(uint32_u *)a1->f0x30_64;
        local_68 = v11;
        local_58 = v12;
        v6 = (uint64_t)&local_48;
        v7 = 1;
        v8 = (uint64_t)local_38;
    }
    sub_140038380(v2, v6, v7, v8, local_68, *(uint64_u *)local_60, local_58);
    return;
}

int8_t sub_1438a4b30(uint8_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2611;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)v1 = a1;
    return v2;
}

int8_t sub_1438a4b50(uint64_t a1, struct s_1438a4b50_1 *a2)
{
    uint32_t v1, v4, v5;
    float v2, v7;
    bool v3;
    uint128_t v6, v9, v10;
    uint8_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    if ((uint32_t)(a1 - 21) >= 8) {
        v1 = a1 - 48;
        if (v1 > 37) {
            return 0;
        }
        if (!(((uint64_t)0x3000000001 >> ((uint64_t)v1 & 0x3f)) & 1)) {
            return 0;
        }
    }
    v2 = a2->f0x83c_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v3), 0)) {
        return 0;
    }
    v4 = a1 - 22;
    if (v4 <= 63) {
        if (((uint64_t)0x800000000400007f >> ((uint64_t)v4 & 0x3f)) & 1) {
            v5 = (uint32_t)a1 < 26 ? (uint32_t)a1 : 26;
            ((void (*)(FD_ANYARGS))sub_1455bc930)((v5 > 23 ? v5 : 23) - 23,   &v6);
            v7 = as_f32((uint32_t)v6);
            v8 = v7 > as_f32((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_1455bca50)());
            return v8;
        }
        if (v4 == 62) goto L_b14;
    }
    if ((uint32_t)a1 != 21) {
        v7 = 0.0f;
        v8 = v7 > as_f32((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_1455bca50)());
        return v8;
    }
L_b14:
    sub_1455bca70(local_38);
    v9 = *(uint32_u *)&local_38[12];
    v10 = *(uint128_t *)(((char *)((void *)a2)) + 2096);
    local_58 = *(uint128_t *)local_38;
    local_48 = v10;
    local_68 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v7 = as_f32((uint32_t)sub_145160f90(((struct s_140004550_0 *)(&local_48)), &local_58, &local_68));
    v8 = v7 > as_f32((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_1455bca50)());
    return v8;
}

struct class_146514960 *class_146514960::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514850 *)((struct class_146514850 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146514960_vtbl *)((void *)&g_146514960));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x80_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 132) = v256(0, 0, 0, 0);
    this->f0xa4_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    this->f0xc8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 204) = v256(0, 0, 0, 0);
    this->f0xec_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x110_32 = 0xffffffff;
    this->f0x280_64 = 0;
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 276) = v256(0, 0, 0, 0);
    this->f0x134_16 = 0;
    this->f0x29a_16 = 0xffff;
    this->f0x29c_8 = this->f0x29c_8 & 6;
    this->f0x29d_8 = this->f0x29d_8 & 0xf9;
    return this;
}

void class_146514960::vf7(struct s_1438a4d00_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    v256_t v1, v2, v8, v9, v10, v11;
    uint128_t v3, v4, v5, v6;
    uint32_t v7;
    bool v12;
    uint8_t v13, v19;
    uint16_t v14;
    struct s_144e51210_2 *v15;
    uint64_t v16;
    void *v17;
    struct s_144e51210_2 *v18;
    uint8_t local_a2;
    uint8_t local_a1;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[72];

    if ((this->f0x5e_8 & 0x10) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf12__purecall)(this)   == 0 || (this->f0x29c_8 & 8) != 0) {
        return;
    }
    if ((a2->f0x37c_8 & 0x40) == 0) {
        return;
    }
    if (*(uint32_u *)&g_14908f6f0 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1438a4b50(*(uint32_u *)a3, ((struct s_1438a4b50_1 *)(a2))) != 0), 0)) {
            *(uint64_u *)&local_88[64] = this->f0xe8_64;
            v1 = *(v256_u *)(((char *)((void *)this)) + 168);
            v2 = *(v256_u *)(((char *)((void *)this)) + 200);
            v3 = trunc128_256(v2);
            v4 = extract128_256(v2, 128);
            v5 = trunc128_256(v1);
            v6 = extract128_256(v1, 128);
            goto L_b11;
        }
    }
    v7 = *(uint32_u *)a3;
    if (v7 == 89 || v7 == 41) {
        *(uint64_u *)&local_88[64] = this->f0x130_64;
        v8 = *(v256_u *)(((char *)((void *)this)) + 240);
        v9 = *(v256_u *)(((char *)((void *)this)) + 272);
        v3 = trunc128_256(v9);
        v4 = extract128_256(v9, 128);
        v5 = trunc128_256(v8);
        v6 = extract128_256(v8, 128);
    } else {
        *(uint64_u *)&local_88[64] = this->f0xa0_64;
        v10 = *(v256_u *)(((char *)((void *)this)) + 96);
        v11 = *(v256_u *)(((char *)((void *)this)) + 128);
        v3 = trunc128_256(v11);
        v4 = extract128_256(v11, 128);
        v5 = trunc128_256(v10);
        v6 = extract128_256(v10, 128);
    }
L_b11:
    *(v256_u *)&local_88[32] = concat256_128(v4, v3);
    *(v256_u *)local_88 = concat256_128(v6, v5);
    v12 = ((((a2->f0xb17_8 & 2) == 0) | *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2611)) & 1) != 0;
    if (!v12) {
        local_a1 = (uint8_t)sub_1455bb260(0);
    }
    sub_144e7bd10(a2->f0xb04_32, 0xffffffff);
    sub_1400be850(((struct s_140007b80_0 *)(local_98)), local_88, 0, *(uint64_u *)(((char *)(sub_144fcc530())) + 0x3520));
    v13 = *(uint8_t *)&local_88[68];
    v14 = *(uint16_u *)&local_88[64];
    v15 = ((struct s_144e51210_2 *)(*(ptr_u *)&local_88[48]));
    v16 = a5;
    v17 = ((char *)((void *)a2)) + 432;
    local_a2 = v13;
    local_a0 = (uint64_t)v15;
    sub_144e51210(this, ((struct class_14646e7e0 *)(a2)), v15, v14, v13, ((uint64_t)(a3)), ((uint64_t)(v17)), a4, v16);
    sub_1400be720(((struct s_140007b80_0 *)(local_98)));
    v18 = ((struct s_144e51210_2 *)(*(ptr_u *)&local_88[56]));
    if (v18 != NULL) {
        sub_1400be850(((struct s_140007b80_0 *)(local_98)), &local_88[16], 0, *(uint64_u *)(((char *)(sub_144fcc530())) + 0x3520));
        sub_144e51210(this, ((struct class_14646e7e0 *)(a2)), v18, *(uint16_u *)&local_88[66], *(uint8_t *)&local_88[69], ((uint64_t)(a3)), ((uint64_t)(v17)), a4, a5);
        sub_1400be720(((struct s_140007b80_0 *)(local_98)));
    }
    if ((uint8_t)sub_145092b60(this, a2->f0x37c_8) != 0) {
        sub_144e7bd10(a2->f0xb08_32, 0xffffffff);
        sub_142053d20(1);
        sub_1400be850(((struct s_140007b80_0 *)(local_98)), local_88, 1, *(uint64_u *)(((char *)(sub_144fcc530())) + 0x3520));
        sub_144e51210(this, ((struct class_14646e7e0 *)(a2)), ((struct s_144e51210_2 *)(local_a0)), 0xffff, local_a2, ((uint64_t)(a3)), ((uint64_t)(((char *)((void *)a2)) + 472)), a4, a5);
        sub_1400be720(((struct s_140007b80_0 *)(local_98)));
        sub_142053d20(0);
    }
    sub_144d9efb0();
    v19 = local_a1;
    if (!v12) {
        sub_1455bb260(v19 & 1);
    }
    return;
}

uint64_t class_146514960::vf25()
{
    sub_1438a3d20(((struct class_146306520 *)(&g_14a92e8a0)), this->f0x30_32);
    sub_1438a3d20(((struct class_146306520 *)(&g_14a92e8a0)), this->f0x34_32);
    return sub_1438a3d20(((struct class_146306520 *)(&g_14a92e8a0)), this->f0x38_32);
}

int8_t class_146514960::vf26()
{
    if ((this->f0x29c_8 & 8) != 0) {
        return 0;
    }
    return (this->f0x3c_8 != 2) & (this->f0x18_64 != 0);
}

int8_t class_146514960::vf33(uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e51ed0(this);
    v2 = ((v1 == a2) << 1) | (this->f0x29d_8 & 0xfd);
    this->f0x29d_8 = v2;
    return v2;
}

void sub_1438a5080(void *a1, int32_t a2)
{
    if (a2 < 480106238) {
        if (a2 == -2038867204 || a2 == -217990297) {
            *(uint16_u *)a1 = 9998;
            return;
        }
    } else if (a2 == 480106238 || a2 == 1820580827 || a2 == 1116502228) {
        *(uint16_u *)a1 = 9998;
        return;
    }
    return;
}

void sub_1438a50c0(struct s_1438a50c0_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x24_8 = 0;
    a1->f0x18_32 = a3;
    return;
}

void sub_1438a50d0(struct class_14646f650 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v9, v16, v22, v29, v34, v40, v45, v51, v56;
    struct s_1438a50d0_32 *v5;
    void *v6, *v10, *v11, *v17, *v23, *v24, *v35, *v46;
    uint32_t v8;
    struct s_144f66840_3 *v12;
    uint8_t v13, v14, v19, v20, v26, v27, v31, v32, v37, v38, v42, v43, v48, v49, v53, v54;
    struct s_1438a50d0_34 *v15;
    struct s_144f66840_3 *v18;
    struct s_1438a50d0_38 *v21;
    struct s_144f66840_3 *v25;
    struct s_1438a50d0_42 *v28;
    struct s_144f66840_3 *v30;
    struct s_1438a50d0_46 *v33;
    struct s_144f66840_3 *v36;
    struct s_1438a50d0_50 *v39;
    struct s_144f66840_3 *v41;
    struct s_1438a50d0_54 *v44;
    struct s_144f66840_3 *v47;
    struct s_1438a50d0_58 *v50;
    struct s_144f66840_3 *v52;
    struct s_1438a50d0_62 *v55;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(((a3 == 0) | ((a2 == 0) | (a1 == NULL))) != 0), 0)) {
        return;
    }
    local_68 = a3;
    local_48 = 0;
    local_50 = 0;
    local_58 = 0;
    local_60 = 0;
    sub_1419525b0(a1, &local_48, &local_50, &local_58, ((uint64_t)(&local_60)));
    v1 = local_48;
    v2 = local_50;
    v3 = local_58;
    v4 = local_60;
    if (__builtin_expect(!!(((v4 == a2) | (v3 == a2) | ((v2 == a2) | (v1 == a2))) != 1), 0)) {
        return;
    }
    v5 = (struct s_1438a50d0_32 *)a1->f0x848_64;
    v6 = (void *)v5->f0x20_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = sub_144e8f430(((char *)(v6)) + 16, *(uint32_u *)&g_14999e8fc);
    if (v7 == 0) {
        return;
    }
    if ((uint8_t)sub_1401de5e0(v5, 0) == 0) {
        return;
    }
    if ((a1->f0x123_8 & 2) == 0) {
        a1->vt->vf42(a1, v5, 1);
    }
    if ((uint8_t)sub_140953f80(v5) != 0) {
        return;
    }
    v8 = v4 != a2 ? (v3 != a2 ? (v2 != a2 ? (int32_t)-(int32_t)(v1 != a2) : 1) : 2) : 3;
    if (v8 == -1) {
        return;
    }
    v9 = (uint64_t)v8 << 7;
    v10 = (void *)(v7 + v9);
    v11 = ((char *)(v10)) + 152;
    v12 = (struct s_144f66840_3 *)sub_140953ca0(v5, 0);
    if (*(uint8_t *)(((char *)(v10)) + 154) == 1) {
        v13 = *(uint8_t *)(((char *)(v10)) + 153);
        v14 = v13 + 1;
        v15 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_68 + 16) + ((uint64_t)*(uint8_t *)v11 << 3))));
        if (v12 == NULL) {
            v12 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v13 != 255) {
            v16 = *(uint64_u *)(*(uint64_u *)v15->f0x0_64 + 80) + ((uint32_t)v14 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v15)), *(uint16_u *)(v16 - 8), *(uint8_t *)(v16 - 4), v12, 0);
        }
    }
    v17 = (void *)(v7 + 152);
    v18 = (struct s_144f66840_3 *)sub_140953ca0(v5, 0);
    if (*(uint8_t *)(((char *)(v10)) + 170) == 1) {
        v19 = *(uint8_t *)(((char *)(v10)) + 169);
        v20 = v19 + 1;
        v21 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_68 + 16) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + 168) << 3))));
        if (v18 == NULL) {
            v18 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v19 != 255) {
            v22 = *(uint64_u *)(*(uint64_u *)v21->f0x0_64 + 80) + ((uint32_t)v20 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v21)), *(uint16_u *)(v22 - 8), *(uint8_t *)(v22 - 4), v18, 0);
        }
    }
    v23 = ((char *)(v17)) + v9;
    v24 = ((char *)(v23)) + 32;
    v25 = (struct s_144f66840_3 *)sub_140953ca0(v5, 1);
    if (*(uint8_t *)(((char *)(v23)) + 34) == 1) {
        v26 = *(uint8_t *)(((char *)(v23)) + 33);
        v27 = v26 + 1;
        v28 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_68 + 16) + ((uint64_t)*(uint8_t *)v24 << 3))));
        if (v25 == NULL) {
            v25 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v26 != 255) {
            v29 = *(uint64_u *)(*(uint64_u *)v28->f0x0_64 + 80) + ((uint32_t)v27 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v28)), *(uint16_u *)(v29 - 8), *(uint8_t *)(v29 - 4), v25, 0);
        }
    }
    v30 = (struct s_144f66840_3 *)sub_140953ca0(v5, 1);
    if (*(uint8_t *)(((char *)(v23)) + 50) == 1) {
        v31 = *(uint8_t *)(((char *)(v23)) + 49);
        v32 = v31 + 1;
        v33 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_68 + 16) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + 48) << 3))));
        if (v30 == NULL) {
            v30 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v31 != 255) {
            v34 = *(uint64_u *)(*(uint64_u *)v33->f0x0_64 + 80) + ((uint32_t)v32 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v33)), *(uint16_u *)(v34 - 8), *(uint8_t *)(v34 - 4), v30, 0);
        }
    }
    v35 = ((char *)(v23)) + 64;
    v36 = (struct s_144f66840_3 *)sub_140953ca0(v5, 2);
    if (*(uint8_t *)(((char *)(v23)) + 66) == 1) {
        v37 = *(uint8_t *)(((char *)(v23)) + 65);
        v38 = v37 + 1;
        v39 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_68 + 16) + ((uint64_t)*(uint8_t *)v35 << 3))));
        if (v36 == NULL) {
            v36 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v37 != 255) {
            v40 = *(uint64_u *)(*(uint64_u *)v39->f0x0_64 + 80) + ((uint32_t)v38 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v39)), *(uint16_u *)(v40 - 8), *(uint8_t *)(v40 - 4), v36, 0);
        }
    }
    v41 = (struct s_144f66840_3 *)sub_140953ca0(v5, 2);
    if (*(uint8_t *)(((char *)(v23)) + 82) == 1) {
        v42 = *(uint8_t *)(((char *)(v23)) + 81);
        v43 = v42 + 1;
        v44 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_68 + 16) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + 80) << 3))));
        if (v41 == NULL) {
            v41 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v42 != 255) {
            v45 = *(uint64_u *)(*(uint64_u *)v44->f0x0_64 + 80) + ((uint32_t)v43 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v44)), *(uint16_u *)(v45 - 8), *(uint8_t *)(v45 - 4), v41, 0);
        }
    }
    v46 = ((char *)(v23)) + 96;
    v47 = (struct s_144f66840_3 *)sub_140953ca0(v5, 3);
    if (*(uint8_t *)(((char *)(v23)) + 98) == 1) {
        v48 = *(uint8_t *)(((char *)(v23)) + 97);
        v49 = v48 + 1;
        v50 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_68 + 16) + ((uint64_t)*(uint8_t *)v46 << 3))));
        if (v47 == NULL) {
            v47 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v48 != 255) {
            v51 = *(uint64_u *)(*(uint64_u *)v50->f0x0_64 + 80) + ((uint32_t)v49 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v50)), *(uint16_u *)(v51 - 8), *(uint8_t *)(v51 - 4), v47, 0);
        }
    }
    v52 = (struct s_144f66840_3 *)sub_140953ca0(v5, 3);
    if (*(uint8_t *)(((char *)(v23)) + 114) != 1) {
        return;
    }
    v53 = *(uint8_t *)(((char *)(v23)) + 113);
    v54 = v53 + 1;
    v55 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_68 + 16) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + 112) << 3))));
    if (v52 == NULL) {
        v52 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
    }
    if (v53 != 255) {
        v56 = *(uint64_u *)(*(uint64_u *)v55->f0x0_64 + 80) + ((uint32_t)v54 << 4);
        sub_144f66840(((struct s_140325270_0 *)(v55)), *(uint16_u *)(v56 - 8), *(uint8_t *)(v56 - 4), v52, 0);
    }
    return;
}

int32_t sub_1438a55d0(struct s_1438a55d0_0 *a1, struct class_14646f650 *a2, uint64_t a3)
{
    struct s_1438a55d0_32 *v1;
    void *v2;
    uint8_t v3, v4, v7;
    uint64_t v5, v6;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_1438a55d0_32 *)a2->f0x848_64;
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_144e8f430(((char *)(v2)) + 16, *(uint32_u *)&g_14999e8fc) != 0;
    }
    local_38 = 0;
    local_50 = 0;
    local_40 = 0;
    local_48 = 0;
    sub_1419525b0(a2, &local_38, &local_40, &local_48, ((uint64_t)(&local_50)));
    v4 = 1;
    if (__builtin_expect(!!(local_38 != a3 && local_40 != a3 && local_48 != a3), 0)) {
        v4 = local_50 == a3;
    }
    if ((v3 & v4) == 1) {
        if ((uint8_t)sub_1401de5e0(v1, 0) != 0) {
            return 0;
        }
        a3 = 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1)   == 0) {
        v5 = VCALL(a1, 16)(a1);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fe;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
        }
        if (v5 == sub_144e51ed0(a1)) {
            v6 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fe;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
        }
        if (v5 == sub_144e51ee0(a1)) {
            if (a1->f0x40_8 != 1) {
                v6 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fc;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
            }
            v6 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fd;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
        }
        v6 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fb;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    }
    v7 = a1->f0x40_8;
    if (v7 > 3) {
        return 0;
    }
    switch ((uint64_t)v7) {
    case 0:
        v6 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fb;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    case 1:
        v6 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fc;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    case 2:
        v6 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fd;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    case 3:
        v6 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fe;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    default:
        __unreachable();
    }
}

void sub_1438a5710(struct s_1438a5710_0 *a1, struct class_14646f650 *a2, uint64_t a3, struct s_143775af0_0 *a4)
{
    struct s_1438a5710_32 *v1, *v2, *v54, *v71, *v82;
    uint32_t v3, v5, v8, v10, v11, v14, v16, v17, v18, v44, v55, v57, v58, v59, v64, v67, v72, v74, v75,
        v77, v80;
    void *v4, *v12, *v15, *v26, *v35, *v42, *v56, *v63, *v66, *v73;
    uint64_t v6, v7, v19, v20, v22, v27, v32, v33, v34, v36, v43, v46, v49, v50, v51, v52, v60, v61, v68,
        v69, v70, v78, v83;
    uint128_t v9, v13;
    struct s_1438a5710_33 *v21;
    struct s_1438a5710_34 *v23;
    struct s_1438a5710_35 *v24;
    uint16_t v25, v30;
    struct class_1465f6d88 *v28;
    struct s_1438a5710_38 *v29;
    struct class_1465f6d88 *v31, *v45;
    struct s_1438a5710_39 *v37;
    struct s_1438a5710_40 *v38;
    struct s_1438a5710_41 *v39;
    uint8_t v40, v41;
    struct s_1438a5710_42 *v47;
    struct s_1438a5710_43 *v48;
    struct s_144fb0030_0 *v53;
    struct s_1438a5710_44 *v62;
    bool v65, v81;
    struct class_14646f650 *v76;
    struct s_1438a5710_45 *v79;
    uint8_t local_f8[112];
    uint64_t local_88;
    uint8_t local_80[40];
    uint8_t local_50[9];

    if ((uint8_t)sub_1438a55d0(a1, a2, a3) != 0) {
        return;
    }
    v1 = (struct s_1438a5710_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1438a5710_32 *)sub_144f97130(16);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            a1->f0x8_64 = (uint64_t)v2;
        } else {
            *(uint128_u *)v2 = 0;
            a1->f0x8_64 = (uint64_t)v2;
        }
    } else {
        v3 = v1->f0x0_32;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = (void *)v1->f0x8_64;
            v5 = v3 - 1;
            v6 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v5;
                v12 = ((char *)(v4)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != a3) goto continue_1438a57e1;
                        if ((v17 | (v11 << 4)) != -1) {
                            return;
                        }
                        goto break_b15;
                    continue_1438a57e1:
                        v18 = (v16 - 1) & v16;
                        v16 = v18;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    }
break_b15:
    *(uint64_u *)&local_80[24] = a3;
    *(ptr_u *)&local_f8[64] = a2;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1)   != 0) {
        v19 = 1;
    } else {
        v20 = VCALL(a1, 16)(a1);
        *(uint64_u *)local_50 = v20;
        *(uint8_t *)&local_50[8] = a1->f0x40_8;
        sub_1455837e0(((struct s_140004550_1 *)(local_80)), a1, (uint32_t)(sub_144e51e70(a1, ((struct s_140004550_1 *)(local_50))) + 1));
        v21 = ((struct s_140014c60_34 *)(*(ptr_u *)local_80));
        if (((v20 == (uint64_t)v21) | (v21 == NULL)) != 0) {
            v19 = 1;
        } else {
            *(uint64_u *)&local_80[32] = v21->f0x18_64;
            v19 = 2;
        }
    }
    *(uint64_u *)&local_f8[88] = ((uint64_u)(sub_143775ad0(a4)));
    *(ptr_u *)&local_f8[80] = a1;
    *(uint64_u *)&local_f8[72] = v19;
    v22 = 0;
    do {
        v23 = ((struct s_1438a5710_34 *)(*(ptr_u *)(local_f8 + (v22 << 3) + 144)));
        local_88 = (uint64_t)v23;
        v24 = (struct s_1438a5710_35 *)v23->f0x10_64;
        v25 = v24->f0x18_16;
        *(ptr_u *)&local_f8[56] = v24;
        if (v25 == 0) goto continue_b67;
        v26 = *(ptr_u *)(*(uint64_u *)&local_f8[56] + 16);
        v27 = 0;
        for (;;) {
            if ((uint32_t)sub_143775af0(a4, *(uint32_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v26)) + (v27 << 3)) + 3344)) != -1) break;
            v27 = v27 + 1;
            if (v25 == v27) goto continue_b67;
        }
        *(ptr_u *)&local_f8[96] = v23;
        v28 = (struct class_1465f6d88 *)sub_144f97130(56);
        v29 = ((struct class_1465f6d88 *)(*(ptr_u *)&local_f8[56]));
        *(ptr_u *)&local_f8[40] = v28;
        ((struct class_1465f6d88 *)(v28))->ctor(v29);
        v30 = v29->f0x18_16;
        if (__builtin_expect(!!(v30 == 0), 0)) {
            v31 = ((struct class_1465f6d88 *)(*(ptr_u *)&local_f8[40]));
            v31->vt->vf0_deleting_dtor(v31, 1);
            v19 = *(uint64_u *)&local_f8[72];
            a1 = ((struct s_141648f60_49 *)(*(ptr_u *)&local_f8[80]));
        } else {
            *(uint64_u *)&local_f8[104] = *(uint64_u *)(*(uint64_u *)&local_f8[40] + 16);
            v32 = v30;
            v33 = 0;
            v34 = 0;
            for (;;) {
                v35 = (void *)v29->f0x10_64;
                *(uint64_u *)&local_f8[48] = v33;
                for (;;) {
                    v36 = v34 << 3;
                    v37 = ((struct s_140325270_32 *)(*(ptr_u *)(((char *)(v35)) + v36)));
                    v38 = (struct s_1438a5710_40 *)v37->f0x0_64;
                    v39 = (struct s_1438a5710_41 *)v38->f0x0_64;
                    v40 = (uint8_t)sub_144f29860(((struct s_14005bce0_37 *)(v39)), 0xf4035e14, 3);
                    if (v40 == 0) {
                        v41 = 0;
                    } else {
                        v43 = v39->f0x50_64 + ((uint32_t)v40 << 4);
                        v42 = (void *)v38->f0xc88_64;
                        v41 = *(uint32_u *)(*(uint64_u *)(v37->f0x8_64 + ((uint64_t)*(uint16_u *)(v43 - 8) << 3)) + *(uint16_u *)(((char *)(v42)) + (uint64_t)*(uint16_u *)v42 * 24 + (uint64_t)*(uint16_u *)(v43 - 6) * 24 + 12)) == 1;
                    }
                    v44 = (uint32_t)sub_143775af0(a4, v38->f0xd10_32);
                    if (v44 != -1) break;
                    v34 = v34 + 1;
                    if (v34 >= (uint16_t)v32) {
                        if ((*(uint8_t *)&local_f8[48] & 1) != 0) goto break_b42;
                        v45 = ((struct class_1465f6d88 *)(*(ptr_u *)&local_f8[40]));
                        v45->vt->vf0_deleting_dtor(v45, 1);
                        v19 = *(uint64_u *)&local_f8[72];
                        a1 = ((struct s_141648f60_49 *)(*(ptr_u *)&local_f8[80]));
                        goto continue_b67;
                    }
                }
                v46 = *(uint64_u *)&local_f8[88] + (uint64_t)v44 * 24;
                *(uint64_u *)&local_f8[48] = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[40] + 16) + v36);
                v47 = (struct s_1438a5710_42 *)sub_141adcbd0(((void *)(*(uint64_u *)(v46 + ((uint64_t)v41 << 3) + 8))));
                v48 = ((struct s_1438a5710_43 *)(*(ptr_u *)v47->f0x0_64));
                if (v48->f0x4_8 != 0) {
                    v49 = 0;
                    v50 = 0;
                    do {
                        v51 = v48->f0x50_64 + v49;
                        v52 = sub_144f29860(((struct s_14005bce0_37 *)(*(uint64_u *)v37->f0x0_64)), *(uint32_u *)v51, *(uint8_t *)(v51 + 12));
                        if ((uint8_t)v52 != 0) {
                            sub_1412808c0(v47, (uint8_t)(v50 + 1), v37, (uint8_t)v52);
                            v48 = ((struct s_1438a5710_43 *)(*(ptr_u *)v47->f0x0_64));
                        }
                        v50 = v50 + 1;
                        v49 = v49 + 16;
                    } while (v50 < v48->f0x4_8);
                }
                v53 = ((struct s_140325270_32 *)(*(ptr_u *)&local_f8[48]));
                if (v53 != NULL) {
                    sub_144fb0030(v53);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 64);
                }
                v29 = ((struct class_1465f6d88 *)(*(ptr_u *)&local_f8[56]));
                *(ptr_u *)(*(uint64_u *)&local_f8[104] + v36) = v47;
                v34 = v34 + 1;
                v32 = v29->f0x18_16;
                if (v34 >= v32) break;
                v33 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        break_b42:
            a1 = ((struct s_141648f60_49 *)(*(ptr_u *)&local_f8[80]));
            v54 = (struct s_1438a5710_32 *)a1->f0x8_64;
            v55 = v54->f0x0_32;
            v57 = v55 << 4;
            v56 = (void *)v54->f0x8_64;
            if (v57 == 0) {
                v58 = 0;
            } else {
                v58 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v58 >> 4) * 272 + (v58 & 0xf)))) break;
                    v59 = v58 + 1;
                    if (v57 == v59) {
                        v58 = v57;
                        break;
                    }
                    v58 = v59;
                }
            }
            v60 = (uint8_t)(v58 << 4);
            v61 = (uint64_t)(v58 >> 4) * 272 + v60;
            if (v61 != (uint64_t)(v55 & 0xfffffff) * 272) {
                v62 = ((struct s_140325270_32 *)(((char *)(v56)) + (v61 + 16)));
                do {
                    if (v62->f0x0_64 == 0) {
                        v63 = (void *)v62->f0x8_64;
                        if (v63 != NULL) {
                            VCALL(v63, 0)(v63, 1, v60, v61);
                        }
                    }
                    if (v58 == v57) {
                        v64 = v57;
                        goto continue_b62;
                    }
                    v64 = v58 + 1;
                    for (;;) {
                        v65 = v64 == v57;
                        if (v64 >= v57) {
                            if (v65) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) goto continue_b62;
                        v64 = v64 + 1;
                    }
                    v64 = v57;
                continue_b62:
                    v54 = (struct s_1438a5710_32 *)a1->f0x8_64;
                    v61 = (v64 & 0xf) << 4;
                    v66 = ((char *)(v56)) + (uint64_t)(v64 >> 4) * 272 + v61;
                    v60 = (uint64_t)(v54->f0x0_32 & 0xfffffff) * 272 + v54->f0x8_64;
                    v62 = ((struct s_140325270_32 *)(((char *)(v66)) + 16));
                    v58 = v64;
                } while ((uint64_t)v66 != v60);
            }
            sub_142031ef0(v54, ((struct s_1400155c0_1 *)(local_80)), &local_88);
            if (__builtin_expect(!!(*(uint8_t *)&local_80[16] == 1), 1)) {
                v67 = *(uint32_u *)&local_80[12];
                v68 = *(uint64_u *)&local_f8[40];
                v69 = ((v67 & 0xf) << 4) + ((uint64_t)(v67 >> 4) * 272 + *(uint64_u *)local_80);
                *(uint64_u *)(v69 + 16) = *(uint64_u *)&local_f8[96];
                *(uint64_u *)(v69 + 24) = v68;
            }
            v70 = VCALL(a1, 13)(a1);
            v19 = *(uint64_u *)&local_f8[72];
            if ((uint32_t)v70 == 0) {
                a1->f0x29c_8 = a1->f0x29c_8 | 0x40;
            }
        }
    continue_b67:
        v22 = v22 + 1;
    } while (v22 != v19);
    v71 = (struct s_1438a5710_32 *)a1->f0x8_64;
    v72 = v71->f0x0_32;
    v74 = v72 << 4;
    v73 = (void *)v71->f0x8_64;
    if (v74 == 0) {
        v75 = 0;
        v76 = ((struct class_14646f650 *)(*(ptr_u *)&local_f8[64]));
    } else {
        v76 = ((struct class_14646f650 *)(*(ptr_u *)&local_f8[64]));
        v75 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + (uint64_t)(v75 >> 4) * 272 + (v75 & 0xf)))) break;
            v77 = v75 + 1;
            if (v74 == v77) {
                v75 = v74;
                break;
            }
            v75 = v77;
        }
    }
    v78 = (uint64_t)(v75 >> 4) * 272 + (uint8_t)(v75 << 4);
    if (v78 == (uint64_t)(v72 & 0xfffffff) * 272) {
        return;
    }
    v79 = ((struct s_1438a5710_45 *)(((char *)(v73)) + (v78 + 16)));
    do {
        sub_1438a50d0(v76, v79->f0x0_64, v79->f0x8_64);
        if (v75 == v74) {
            v80 = v74;
            goto continue_b84;
        }
        v80 = v75 + 1;
        for (;;) {
            v81 = v80 == v74;
            if (v80 >= v74) {
                if (v81) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) goto continue_b84;
            v80 = v80 + 1;
        }
        v80 = v74;
    continue_b84:
        v82 = (struct s_1438a5710_32 *)a1->f0x8_64;
        v83 = ((v80 & 0xf) << 4) + ((uint64_t)(v80 >> 4) * 272 + (uint64_t)v73);
        v79 = (struct s_1438a5710_45 *)(v83 + 16);
        v75 = v80;
    } while (v83 != (uint64_t)(v82->f0x0_32 & 0xfffffff) * 272 + v82->f0x8_64);
    return;
}

struct class_146514a70 *class_146514a70::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514850 *)((struct class_146514850 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146514a70_vtbl *)((void *)&g_146514a70));
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0xa0_64 = (uint64_t)this + 168;
    this->f0x98_32 = 4;
    this->f0xf0_64 = (uint64_t)this + 248;
    this->f0xe8_64 = 4;
    this->f0x11c_8 = this->f0x11c_8 & 0xfe;
    this->f0x118_32 = 0xffffffff;
    return this;
}

float class_146514a70__vf4(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    return 1.0f;
}

uint128_t sub_1438a5e40(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = 0;
    return 0;
}

uint64_t class_146514a70::vf25()
{
    sub_1438a3d20(((struct class_146306520 *)(&g_14a92e7d0)), this->f0x30_32);
    sub_1438a3d20(((struct class_146306520 *)(&g_14a92e7d0)), this->f0x34_32);
    return sub_1438a3d20(((struct class_146306520 *)(&g_14a92e7d0)), this->f0x38_32);
}

int8_t class_146514a70__vf40(uint64_t a1, int32_t a2)
{
    return a2 > 1;
}

uint64_t sub_1438a5ec0(struct class_146514a70 *a1, struct s_1438a5ec0_1 *a2, struct s_1438a5ec0_2 *a3, struct s_1438a5ec0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_1438a5ec0_3 *r15;
    uint64_t v1, v2, v13, v15, v16, v28, v31, v32, v39;
    uint32_t v3, v4, v6, v9, v10, v11, v18, v24;
    void *v5, *v12, *v19, *v27, *v38;
    uint8_t v7, v8, v14, v34, v36, v37;
    struct s_1438a5ec0_3 *v17, *v20, *v23, *v33, *v40;
    bool v21, v22, v35;
    struct s_1438a5ec0_35 *v25;
    int16_t v26, v29, v30;

    v1 = a6;
    v2 = a7;
    v3 = a9;
    v4 = a8;
    v5 = (void *)a5;
    v6 = a2->f0x4_32;
    if (v6 < 2) {
        v7 = 0;
    } else {
        v7 = a3->f0xb17_8 ^ 1;
    }
    v8 = 1;
    v9 = *(uint32_u *)v5;
    if (v9 - 21 >= 8) {
        v10 = v9 - 48;
        if (v10 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v10 & 0x3f)) & 1)) {
            v8 = 0;
        }
    }
    if (v6 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)a2->f0x8_64;
        v14 = (a3->f0xb16_8 >> 6) & 1;
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v13 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v16 = 0;
        v11 = 0;
        do {
            if ((v7 & 1) == 0) {
                v17 = a4;
                v18 = v4;
            } else {
                v19 = ((char *)(v12)) + v16;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v19)) + 16) != v14 || *(uint8_t *)(((char *)(v19)) + 17) == 1), 1)) {
                    r15 = (struct s_1438a5ec0_3 *)sub_144dda370(a1);
                    if (r15 == a4) {
                        v17 = a4;
                        v18 = v4;
                    } else {
                        v20 = (struct s_1438a5ec0_3 *)sub_144dda380(a1);
                        v21 = v4 == 0;
                        v17 = (struct s_1438a5ec0_3 *)(v20 != a4 ? (uint64_t)v20 : (v21 ? (uint64_t)a4 : (uint64_t)r15));
                        v18 = (v20 == a4) & v21;
                        r15 = v17;
                    }
                } else {
                    v17 = a4;
                    v18 = v4;
                }
            }
            v22 = v17 == NULL;
            v23 = v22 ? a4 : v17;
            v24 = v22 ? v4 : v18;
            if (*(uint8_t *)(((char *)(sub_144fcc530())) + 0x355c) == 1) {
                sub_144fcc530();
                a1->vt->vf13__purecall(a1);
                v25 = (struct s_1438a5ec0_35 *)sub_144fcc530();
                if (v25->f0x3520_64 != *(uint8_t *)(((char *)(v12)) + v16 + 8)) goto continue_b37;
            }
            v26 = *(uint16_u *)&g_14908f6ca;
            if (v26 != 0) {
                v27 = ((char *)(v12)) + v16;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                        v29 = v26;
                    } else {
                        sub_1455db994();
                        v30 = *(uint16_u *)&g_14908f6ca;
                        v28 = *(uint64_u *)v27;
                        if (v30 == 0) goto L_b21;
                        v29 = v30;
                    }
                    v31 = *(uint32_u *)(((char *)(v27)) + 12);
                    v32 = (uint32_t)v29 >> 2;
                    r15 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
                    sub_144d9dcc0(r15, v29, ((void *)(v28)), (v31 << 3) + (v31 << 4), 24, 0);
                    sub_144d9dcb0(r15, v29, 0);
                    *(uint16_u *)(((char *)((void *)r15)) + (v32 << 1) + 0x6200) = 0;
                    v28 = *(uint64_u *)v27;
                L_b21:
                    sub_145575170(v28);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
            v34 = v33->f0x1236c_8;
            r15 = (struct s_1438a5ec0_3 *)(((uint64_t)r15 & 0xffffffffffffff00) | v34);
            v35 = v8 != 0;
            if (!v35) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v36 = (uint8_t)(uint64_t)r15;
                } else {
                    sub_1455db994();
                    v33 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
                    v36 = v33->f0x1236c_8;
                }
                v37 = *(uint8_t *)(((char *)(v12)) + v16 + 8);
                if (v36 != v37) {
                    v33->f0x1236c_8 = v37;
                    v33->f0x12520_64 = ((uint32_t)(v33->f0x123ec_8 != v37) << 19) | (v33->f0x12520_64 & 0xfffffffffff7ffff);
                }
            }
            v38 = ((char *)(v12)) + v16;
            v39 = sub_14003e7a0(a3, ((struct class_146514850 *)(a1)), 0xffff, ((struct class_1466236a0 *)(v23)), ((uint64_t)(v5)), v1, v2, (a1->f0x5d_8 & 8) >> 3, v24, v3, *(uint32_u *)(((char *)(v38)) + 12));
            if (!v35) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v39 = (uint32_t)v39;
                }
                v40 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
                if (v40->f0x1236c_8 != v34) {
                    v40->f0x1236c_8 = v34;
                    v40->f0x12520_64 = ((uint32_t)(v40->f0x123ec_8 != v34) << 19) | (v40->f0x12520_64 & 0xfffffffffff7ffff);
                }
            }
            v11 = ((uint64_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (uint8_t)v39);
            if (*(uint16_u *)&g_14908f6ca != 0 && *(uint64_u *)v38 != 0) {
                sub_1455bb310();
            }
        continue_b37:
            v16 = v16 + 24;
        } while (v13 != v16);
    }
    return ((uint64_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
}

void sub_1438a62e0(struct s_1438a62e0_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x24_8 = 1;
    a1->f0x18_32 = a3;
    return;
}

struct class_146514c20 *class_146514c20::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146514c20_vtbl *)((void *)&g_146514c20));
    this->f0x128_64 = (uint64_t)this + 304;
    this->f0x120_64 = 4;
    this->f0x170_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    return this;
}

struct class_146514c20 *class_146514c20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140a0f700(((struct s_1400065c0_32 *)(this)), 392);
    }
    return this;
}

uint64_t class_146514c20::vf38(uint64_t a2, uint8_t a3)
{
    struct s_1438a6380_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6, v7;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1438a6380_32 *)this->f0x70_64;
    if (v1->f0x4_32 == 0) {
        return (uint64_t)v1;
    }
    if (a3 == 0) {
        v2 = 0;
        for (;;) {
            v3 = v2 + 1;
            *(uint128_t *)(*(uint64_u *)(((char *)((void *)v1)) + (v2 << 3) + 8) + 32) = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v1 = (struct s_1438a6380_32 *)this->f0x70_64;
            if (v3 >= v1->f0x4_32) {
                return (uint64_t)v1;
            }
            v2 = v3;
        }
    }
    v4 = 0;
    do {
        local_2c = 0x3f800000;
        local_30 = 0x3f800000;
        v5 = v4 << 3;
        sub_140eeb840(this->f0x48_32, *(uint32_u *)*(uint64_u *)(((char *)((void *)v1)) + v5 + 8), &local_2c, &local_30);
        v6 = local_30;
        v7 = local_2c;
        v4 = v4 + 1;
        *(uint128_t *)(*(uint64_u *)(this->f0x70_64 + v5 + 8) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, 2, 3), v6, 0, 1, 4, 3), v7, 0, 1, 2, 4);
        v1 = (struct s_1438a6380_32 *)this->f0x70_64;
    } while (v4 < v1->f0x4_32);
    return (uint64_t)v1;
}

int8_t sub_1438a6440(uint32_t a1, void *a2, uint32_t a3, struct s_145ef4840_0 *a4)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = (uint64_t)a1 << 4;
    while (*(uint32_u *)a2 != a3) {
        if (v1 == 16) {
            return 0;
        }
        a2 = ((char *)(a2)) + 16;
        v1 = v1 - 16;
    }
    v2 = ((uint64_t)(sub_145ef4840(a4)));
    *(uint128_u *)v2 = *(uint128_u *)a2;
    return 1;
}

void sub_1438a6480(struct s_1438a6480_0 *a1, uint32_t a2, struct s_1438a6480_2 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    sub_1438a6530(a1);
    if (a3->f0x0_64 == 0) {
        return;
    }
    if (a3->f0x8_64 == 0 || a4 == NULL) {
        return;
    }
    if (a3->f0x10_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)a4;
    if ((v1 & 0x1fffffff) == 0) {
        return;
    }
    a1->f0x0_64 = (uint64_t)a4;
    v2 = sub_1402e7220(v1, a3->f0x0_64);
    v3 = v2 != 0;
    if (v2 != 0) {
        a1->f0x8_64 = v2;
    }
    v4 = sub_1402e7220(*(uint32_u *)a4, a3->f0x8_64);
    if (v4 == 0) {
        v3 = 0;
    } else {
        a1->f0x10_64 = v4;
    }
    v5 = sub_1402e7220(*(uint32_u *)a4, a3->f0x10_64);
    if (v5 != 0) {
        a1->f0x18_64 = v5;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            a1->f0x20_32 = a2;
            return;
        }
    }
    sub_1438a6530(a1); return;
}

void sub_1438a6530(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 20) = 0;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    return;
}

void sub_1438a6540(void *a1)
{
    sub_1438a6530(a1); return;
}

struct class_146514d80 *class_146514d80::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514c20 *)((struct class_146514c20 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146514d80_vtbl *)((void *)&g_146514d80));
    this->f0x1a0_64 = (uint64_t)this + 432;
    this->f0x190_64 = 4;
    sub_1406fdb00(((struct s_1401925c0_0 *)(((char *)((void *)this)) + 792)));
    sub_1406fdb00(((struct s_1401925c0_0 *)(((char *)((void *)this)) + 832)));
    this->f0x368_64 = 6;
    this->f0x388_32 = 0x80000000;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_64 = 0xffffffffbf800000;
    this->f0x310_32 = 0xffffffff;
    return this;
}

uint64_t class_146514d80::vf25()
{
    return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf25();
}

int8_t class_146514d80::vf30(uint32_t a2)
{
    return (this->f0x360_32 == a2) | (this->f0x338_32 == a2);
}

void *sub_1438a6620(void *a1, struct s_1438a6620_1 *a2, void *a3)
{
    uint32_t v1, v7, v8, v13, v20, v21, v22, v23, v26;
    void *v2, *v4, *v9, *v10, *v16, *v17;
    uint64_t v3, v6, v11, v12, v18, v19, v24, v25;
    struct s_1438a6620_32 *v5;
    struct s_1438a6620_33 *v14;
    uint32_t v15;
    uint32_t local_7c;
    uint8_t local_78[40];

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = (uint64_t)a2 + ((uint64_t)v1 << 2) + 8;
        local_7c = 0xffffffff;
        v4 = ((char *)((void *)a2)) + 8;
        v2 = NULL;
        do {
            v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v5 == NULL) goto continue_b26;
            v6 = (uint64_t)a1 + ((uint64_t)*(uint32_u *)v4 << 2) + 8;
            v7 = *(uint32_u *)v6;
            if (v7 == 0) goto continue_b26;
            if (__builtin_expect(!!(v5->f0x20_8 != 1 || v5->f0x21_8 == 1), 0)) {
                v8 = v5->f0x14_32;
                if (v8 == 0) goto continue_b26;
                v9 = (void *)v5->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = (uint64_t)v8 << 2;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)(v9)) + v12);
                    v14 = ((struct class_1463e2310 *)(((char *)(v10)) + v13));
                    if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v7) break;
                    v12 = v12 + 4;
                    if (v11 == v12) goto continue_b26;
                }
            } else {
                v15 = v5->f0x14_32 - 1;
                if (v15 < 0) goto continue_b26;
                v16 = (void *)v5->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                v19 = (uint32_t)v15;
                for (;;) {
                    v20 = (uint32_t)(v18 + v19) >> 1;
                    v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
                    v14 = ((struct class_1463e2310 *)(((char *)(v17)) + v21));
                    v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                    if (v22 == v7) break;
                    if (v22 > v7) {
                        v19 = v20 - 1;
                    } else {
                        v18 = v20 + 1;
                    }
                    if ((int32_t)v18 > (int32_t)v19) goto continue_b26;
                }
            }
            if (v14 == NULL) goto continue_b26;
            if (v14->f0x19_8 == 0) goto continue_b26;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_68();
            if ((uint8_t)sub_144e682e0(v14, ((struct s_144e68240_1 *)(local_78))) == 0) {
                v23 = *(uint32_u *)v6;
                local_7c = 0;
                *(uint32_u *)a3 = v23;
            } else {
                v24 = sub_14074bcb0(((void *)(*(uint64_u *)&local_78[32])));
                if ((int32_t)local_7c >= (int32_t)v24) goto continue_b26;
                v25 = sub_14074bcb0(((void *)(*(uint64_u *)&local_78[32])));
                v26 = *(uint32_u *)v6;
                local_7c = v25;
                *(uint32_u *)a3 = v26;
            }
            v2 = (void *)v14;
        continue_b26:
            v4 = ((char *)(v4)) + 4;
        } while ((uint64_t)v4 != v3);
    }
    return v2;
}

int8_t sub_1438a67a0(struct class_146514d80 *a1, uint32_t a2, struct s_1438a67a0_2 *a3)
{
    uint64_t v1;

    if ((uint8_t)sub_1438a6810(a3->f0x194_32, ((void *)(a3->f0x1a0_64)), a2, ((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 400))) != 0) {
        v1 = sub_1438a6440(a3->f0x124_32, ((void *)(a3->f0x128_64)), a2, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)));
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1438a6810(uint32_t a1, void *a2, uint32_t a3, struct s_140afede0_0 *a4)
{
    uint64_t v1, v2, v3;
    v256_t v4, v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 6);
    while (*(uint32_u *)a2 != a3) {
        if (v2 == 80) {
            return 0;
        }
        a2 = ((char *)(a2)) + 80;
        v2 = v2 - 80;
    }
    v3 = ((uint64_t)(sub_140afede0(a4)));
    v4 = *(v256_u *)a2;
    v5 = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)(v3 + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)v3 = v4;
    *(v256_u *)(v3 + 48) = v5;
    return 1;
}

struct class_146514ef0 *class_146514ef0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->ctor(a2, a3, a4, a5);
    this->f0x128_64 = (uint64_t)this + 304;
    this->f0x120_64 = 4;
    this->vt = ((struct class_146514ef0_vtbl *)((void *)&g_146514ef0));
    return this;
}

int32_t class_146514ef0::vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t v1;

    v1 = ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf6(a2, a3, 0, a5, 0, __noarg, a8, a9, (uint64_t)(0));
    if ((uint8_t)v1 != 0) {
        sub_144f49450(((struct s_140001550_33 *)(((char *)((void *)this)) + 288)), a2, ((struct class_146514a70 *)(this)), 0, 1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t class_146514ef0::vf8(struct s_140007b80_0 *a2)
{
    struct s_1438a6940_32 *v1;
    uint32_t v2, v6, v12, v13, v14, v16, v20;
    void *v3, *v4, *v8, *v9;
    uint64_t v5, v10, v11, v18, v19, v21, v22;
    struct s_1438a6940_33 *v7, *v15;
    struct s_1438a6940_34 *v17;
    uint8_t local_90[14];
    uint8_t local_80[14];
    uint8_t local_70[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v2 = this->f0x48_32;
    if (__builtin_expect(!!(v1->f0x20_8 != 1 || v1->f0x21_8 == 1), 0)) {
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct class_1463e2310 *)(((char *)(v4)) + v6));
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == v2) break;
            v5 = v5 + 4;
        }
    } else {
        v8 = (void *)v1->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = 0;
        v11 = v1->f0x14_32 - 1;
        for (;;) {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 2));
            v7 = ((struct class_1463e2310 *)(((char *)(v9)) + v13));
            v14 = *(uint32_u *)((v13 != 0 ? (uint64_t)v7 : (uint64_t)v13) + 32);
            if (v14 == v2) break;
            if (v14 > v2) {
                v11 = v12 - 1;
            } else {
                v10 = v12 + 1;
            }
        }
    }
    v15 = v7->f0x19_8 == 0 ? NULL : v7;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_65();
    if ((uint8_t)sub_144e682e0(v15, ((struct s_144e68240_1 *)(local_70))) == 0) {
        v16 = 0;
    } else {
        v16 = *(uint32_u *)sub_1432ea640(((void *)(*(uint64_u *)&local_70[32])));
    }
    v17 = (struct s_1438a6940_34 *)this->f0x70_64;
    if (v17->f0x4_32 == 0) {
        return 0xffffffff;
    }
    v18 = 0;
    do {
        v19 = a2->f0x0_64;
        v20 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v17)) + (v18 << 3) + 8) + 56);
        v21 = a2->f0x8_64;
        if (v19 == 0) {
            *(uint32_u *)local_90 = 2;
            *(uint32_u *)&local_90[4] = v16;
            *(uint32_u *)&local_90[8] = v20;
            *(uint16_u *)&local_90[12] = 0xffff;
            v22 = ((fn_t)v21)(local_90, v20);
        } else {
            *(uint32_u *)local_80 = 2;
            *(uint32_u *)&local_80[4] = v16;
            *(uint32_u *)&local_80[8] = v20;
            *(uint16_u *)&local_80[12] = 0xffff;
            v22 = ((fn_t)v21)(v19, local_80);
        }
        if ((uint8_t)v22 != 0) {
            return v18;
        }
        v17 = (struct s_1438a6940_34 *)this->f0x70_64;
        v18 = v18 + 1;
    } while (v18 < v17->f0x4_32);
    return 0xffffffff;
}

uint64_t class_146514ef0::vf37(struct s_14003e7a0_0 *a2, struct s_1400beae0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    return ((struct class_146514a70 *)(this))->sub_1400bee20(a2, a3, a4, a5, a6);
}

uint64_t class_146514ef0::vf38(struct s_140afe9c0_1 *a2, uint8_t a3)
{
    struct s_1438a6ac0_32 *v1, *v20, *v25;
    struct s_1438a6ac0_33 *v2;
    int32_t v3, v7, v13, v14, v15, v17;
    void *v4, *v5, *v9, *v10;
    uint64_t v6, v11, v12, v18, v24;
    struct s_1438a6ac0_34 *v8, *v16;
    bool v19;
    struct s_1438a6ac0_36 *v21;
    struct s_1438a6ac0_37 *v22;
    uint128_t v23, v27, v28;
    float v26;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[56];
    uint8_t local_d0[40];

    v1 = (struct s_1438a6ac0_32 *)a2->f0x848_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(v1->f0x30_8 != 2), 1)) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v3 = this->f0x48_32;
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct class_1463e2310 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v3) break;
            v6 = v6 + 4;
        }
    } else {
        v9 = (void *)v2->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = v2->f0x14_32 - 1;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v8 = ((struct class_1463e2310 *)(((char *)(v10)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v8 : (uint64_t)v14) + 32);
            if (v15 == v3) break;
            if (v15 > v3) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
        }
    }
    v16 = v8->f0x19_8 == 0 ? NULL : v8;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d0))->ctor_65();
    if ((uint8_t)sub_144e682e0(v16, ((struct s_144e68240_1 *)(local_d0))) == 0) {
        v17 = 0;
    } else {
        v17 = *(uint32_u *)sub_1432ea640(((void *)(*(uint64_u *)&local_d0[32])));
    }
    v1 = (struct s_1438a6ac0_32 *)this->f0x70_64;
    if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)v1)) + 4) == 0), 1)) {
        return (uint64_t)v1;
    }
    local_110 = (uint64_t)this + 404;
    local_118 = (uint64_t)this + 400;
    v18 = 0;
    do {
        v19 = a3 == 0;
        if (__builtin_expect(!!(!v19), 1)) {
            if ((uint8_t)sub_140afed70(((struct class_146514a70 *)(this)), (uint32_t)v18, ((void *)(local_118)), ((void *)(local_110))) == 0) goto continue_b27;
        }
        v20 = (struct s_1438a6ac0_32 *)a2->f0x848_64;
        v21 = (struct s_1438a6ac0_36 *)sub_14515d910(v20->f0x9c_32);
        if (v21 == NULL) {
            v22 = NULL;
        } else {
            v22 = (struct s_1438a6ac0_37 *)sub_1400bc200(v21->f0x94_32, ((void *)(v21->f0x98_64)), v17);
        }
        *(uint64_u *)local_108 = 0x3f000000;
        *(uint64_u *)&local_108[8] = 0x3f80000000000000;
        *(uint128_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
        *(uint32_u *)&local_108[40] = 0;
        *(uint64_u *)&local_108[44] = 0x3f8000003f800000;
        *(uint32_u *)&local_108[52] = 0x3f800000;
        if (v22 == NULL) {
            if (v20->f0x30_8 != 2) {
                v23 = 0;
                v24 = (uint64_t)local_108;
            } else {
                sub_140eebbf0(((uint64_t)(local_108)), v17, v20);
                v25 = (struct s_1438a6ac0_32 *)a2->f0x848_64;
                sub_140eeb9d0(((struct s_1405f0bc0_0 *)(local_108)), v17, ((struct class_1463e5de0 *)(v25->f0x20_64)), v25->f0x9c_32);
                v23 = *(uint32_u *)&local_108[16];
                v24 = (uint64_t)local_108;
            }
        } else {
            sub_140eeb770(((struct s_140eeb770_0 *)(local_108)), v22);
            v26 = v22->f0x129c_f32;
            v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v26), (uint128_t)v22->f0x1298_32, (uint128_t)as_u32(v26));
            v24 = (uint64_t)v22 + 4756;
        }
        if (!v19) {
            v27 = v_shuffle32x4(v23, (uint128_t)*(uint32_u *)v24, 0, 4, 2, 3);
            v28 = v_fadd32x4(v27, v27);
            *(uint128_t *)(*(uint64_u *)(this->f0x70_64 + (v18 << 3) + 8) + 32) = v_shuffle32x4(v28, v28, 0, 1, 5, 4);
        }
    continue_b27:
        v18 = v18 + 1;
        v1 = (struct s_1438a6ac0_32 *)(uint64_t)*(uint32_u *)(this->f0x70_64 + 4);
    } while (v18 < (uint64_t)v1);
    return (uint64_t)v1;
}

struct class_146515040 *class_146515040::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->ctor(a2, a3, a4, a5);
    this->f0x128_64 = (uint64_t)this + 304;
    this->f0x120_64 = 4;
    this->vt = ((struct class_146515040_vtbl *)((void *)&g_146515040));
    return this;
}

struct class_146515190 *class_146515190::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514c20 *)((struct class_146514c20 *)this))->ctor(a2, a3, a4, a5);
    this->f0x190_64 = (uint64_t)this + 408;
    this->f0x188_64 = 4;
    this->vt = ((struct class_146515190_vtbl *)((void *)&g_146515190));
    this->f0x200_64 = (uint64_t)this + 520;
    this->f0x1f8_64 = 4;
    return this;
}

void sub_1438a6e50(void *a1, struct s_1438a6e50_1 *a2, struct s_1438a6e50_2 *a3, struct s_1438a6e50_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1438a6e50_34 *v1;
    struct s_1438a6e50_36 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v25, v26;
    void *v9, *v13;
    uint128_t v10, v14, v22, v23, v27;
    bool v21;
    uint64_t v24, v28, v30, v32, v34, v36;
    v256_t v29, v31, v33, v35, v37;
    uint8_t local_198[20];
    uint8_t local_178[20];
    uint128_t local_158;
    uint8_t local_148[240];

    if (a4->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_1438a6e50_34 *)sub_144fe37f0(*(uint32_u *)(*(uint64_u *)(a5 + 2120) + 156));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x30_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = v3 - 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v1->f0x38_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v4;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1438a6f32;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            v2 = NULL;
                            goto break_b13;
                        }
                        v2 = ((struct s_140eebe30_36 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                        goto break_b13;
                    continue_1438a6f32:
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v2 = NULL;
                    break;
                }
                v11 = v12 + 1;
            }
        }
    }
break_b13:
    if (((uint64_t)a2 | (uint64_t)v2) == 0) {
        return;
    }
    v20 = a6;
    if (v2 == NULL) {
        v2 = (struct s_1438a6e50_36 *)a2->f0x1170_64;
    }
    v21 = a2 == NULL;
    *(uint64_u *)local_178 = v2->f0x1d8_64;
    *(uint32_u *)&local_178[8] = v2->f0x1e0_32;
    *(uint32_u *)&local_178[12] = v2->f0x1f4_32;
    *(uint32_u *)&local_178[16] = 0xe64382b5;
    v22 = (uint128_t)as_u32(*(float_u *)(v21 ? (uint64_t)a3 : (uint64_t)a2 + 4756) / *(float_u *)(((char *)(a1)) + ((uint64_t)v20 << 4) + 12));
    v23 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v22, 0, 4, 2, 3), v22, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
    if (v2->f0x1cc_32 != 0) {
        v24 = 0;
        do {
            *(uint32_u *)local_148 = 0xffffffff;
            sub_140aff650(((struct s_14002cb00_35 *)(a4->f0x50_64)), *(uint32_u *)(v2->f0x1d0_64 + (v24 << 2)), local_148);
            v25 = *(uint32_u *)local_148;
            if (v25 != -1) {
                local_158 = v23;
                sub_1452203a0(a4, v25, &local_158);
            }
            v24 = v24 + 1;
        } while (v24 < v2->f0x1cc_32);
    }
    if (!v21) {
        sub_1411369f0(a2, a4);
    }
    if ((uint8_t)sub_140aff730(a4, local_178, local_198, local_148, 5) != 0) {
        v26 = *(uint32_u *)local_198;
        *(uint128_t *)&local_148[80] = v_fmul32x4(v23, *(uint128_u *)&local_148[80]);
        *(uint128_t *)&local_148[224] = v_fmul32x4(v23, *(uint128_u *)&local_148[224]);
        v27 = a3->f0x28_32;
        *(uint128_t *)&local_148[112] = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 1, 5, 4), *(uint128_u *)&local_148[112]);
        v28 = ((uint64_t)(sub_144f48a00(((void *)(a4->f0x48_64)), v26)));
        v29 = *(v256_u *)&local_148[16];
        *(v256_u *)v28 = *(v256_u *)local_148;
        *(v256_u *)(v28 + 16) = v29;
        v30 = ((uint64_t)(sub_144f48a00(((void *)(a4->f0x48_64)), *(uint32_u *)&local_198[4])));
        v31 = *(v256_u *)&local_148[64];
        *(v256_u *)v30 = *(v256_u *)&local_148[48];
        *(v256_u *)(v30 + 16) = v31;
        v32 = ((uint64_t)(sub_144f48a00(((void *)(a4->f0x48_64)), *(uint32_u *)&local_198[8])));
        v33 = *(v256_u *)&local_148[112];
        *(v256_u *)v32 = *(v256_u *)&local_148[96];
        *(v256_u *)(v32 + 16) = v33;
        v34 = ((uint64_t)(sub_144f48a00(((void *)(a4->f0x48_64)), *(uint32_u *)&local_198[12])));
        v35 = *(v256_u *)&local_148[160];
        *(v256_u *)v34 = *(v256_u *)&local_148[144];
        *(v256_u *)(v34 + 16) = v35;
        v36 = ((uint64_t)(sub_144f48a00(((void *)(a4->f0x48_64)), *(uint32_u *)&local_198[16])));
        v37 = *(v256_u *)&local_148[208];
        *(v256_u *)v36 = *(v256_u *)&local_148[192];
        *(v256_u *)(v36 + 16) = v37;
    }
    return;
}

struct class_1465152f0 *class_1465152f0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1465152f0_vtbl *)((void *)&g_1465152f0));
    this->f0x120_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 296)), 0, 0);
    ((struct class_146514800 *)((struct class_146514800 *)((uint64_t)this + 328)))->ctor();
    this->f0x140_64 = 0;
    this->f0x120_32 = 0;
    sub_1438190f0(this->f0x48_32, ((char *)((void *)this)) + 288);
    return this;
}

uint64_t class_1465152f0::vf25()
{
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf25();
    return ((struct class_146514800 *)((struct class_146514800 *)((uint64_t)this + 328)))->vf2();
}
