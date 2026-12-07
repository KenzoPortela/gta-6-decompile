#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403e3df0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_1405f2240.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/audio/audio_14077d8b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_140c8b950.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/peds/peds_140ca6b60.h"
#include "americas/src/sub_story/game/network/network_140d561d0.h"
#include "americas/src/sub_story/game/audio/audio_140d817e0.h"
#include "americas/src/sub_story/game/scene/scene_140d81ab0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412aa760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8160.h"
#include "americas/src/sub_story/game/audio/audio_141f736b0.h"
#include "americas/src/sub_story/game/audio/audio_141f75880.h"
#include "americas/src/sub_story/game/audio/audio_14240b300.h"
#include "americas/src/sub_story/game/audio/audio_14240d800.h"
#include "americas/src/sub_story/game/audio/audio_14240f3c0.h"
#include "americas/src/sub_story/game/audio/audio_142418690.h"
#include "americas/src/sub_story/game/audio/audio_142418c10.h"
#include "americas/src/sub_story/game/audio/audio_142418d70.h"
#include "americas/src/sub_story/game/audio/audio_142419100.h"
#include "americas/src/sub_story/game/audio/audio_14242de40.h"
#include "americas/src/sub_story/game/audio/audio_14242e160.h"
#include "americas/src/sub_story/game/audio/audio_14242e420.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/audio/audio_1425a1be0.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_1443e22e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145271240.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/audio/audio_1452ddb60.h"
#include "americas/src/sub_story/game/audio/audio_1452ddce0.h"
#include "americas/src/sub_story/game/audio/audio_1452ddd60.h"
#include "americas/src/sub_story/game/audio/audio_1452ddea0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/streaming/streaming_145412b20.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"
#include "americas/src/sub_story/game/audio/audio_145561dd0.h"
#include "americas/src/sub_story/game/audio/audio_145562280.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab940.h"

void sub_1404fa0b0(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)&g_14aa31c44 = a2;
    *(uint8_t *)&g_14aa31c57 = 0;
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_1404fa0f0();
        sub_1404fa820(a1);
    }
    sub_1404fa130(); return;
}

void sub_1404fa0f0(void)
{
    sub_1404fa110();
    sub_1404fa480(); return;
}

void sub_1404fa110(void)
{
    sub_1452ddea0();
    sub_1404fb1e0();
    sub_1404fa600(); return;
}

void sub_1404fa130(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_14aa31c0c, 1);
    *(uint32_u *)&g_14764e82c = (*(uint32_u *)&g_14764e82c + 1) & 3;
    sub_1452ddb60(); return;
}

void sub_1404fa150(struct s_1404fa150_0 *a1)
{
    void *rdx;
    uint16_t v1, v7, v9;
    uint32_t v2, v3;
    uint64_t v4, v6;
    void *v5, *v10;
    struct s_1404fa150_32 *v8;
    uint8_t v11;
    int32_t v12;
    uint8_t local_1058[36];
    uint8_t local_1034[4100];

    __chkstk();
    *(uint32_u *)&local_1034[4096] = 0;
    v1 = a1->f0xc_16;
    if (v1 == 0xffff) {
        sub_145561dd0(((struct s_14277c990_0 *)(local_1034)));
        return;
    }
    v2 = v1;
    v3 = 0xffff;
    do {
        v4 = v2;
        v6 = v4 * 6;
        v5 = *(ptr_u *)&g_14ab73aa0;
        v7 = *(uint16_u *)(g_149e585d4 + v6);
        if (v5 == NULL) {
            v8 = NULL;
            rdx = (void *)(((uint64_t)rdx & 0xffffffffffffff00) | *(uint8_t *)126);
        } else {
            v8 = (struct s_1404fa150_32 *)(*(uint64_u *)(((char *)(v5)) + (uint64_t)*(uint8_t *)(g_149e585d2 + v6) * 0x8ad0 + 0x8ab8) + *(uint16_u *)(g_149e585d0 + v6) * *(uint32_u *)&g_14ab73a88);
            rdx = (void *)(uint64_t)*(uint8_t *)(((char *)((void *)v8)) + 126);
            if (*(uint16_u *)(((char *)((void *)v8)) + 224) != 0xffff) {
                if (*(uint64_u *)(((char *)(v5)) + (uint64_t)rdx * 0x8ad0 + 0x8ab8) != 0) goto continue_b15;
            }
        }
        v9 = v8->f0xd4_16;
        if (v9 != 0xffff) {
            if ((~v8->f0xfe_8 & 3) != 0) {
                rdx = *(ptr_u *)(((char *)(v5)) + (uint64_t)(uint8_t)(uint64_t)rdx * 0x8ad0 + 0x8ac0);
                v10 = ((char *)(rdx)) + v9 * *(uint32_u *)&g_14ab73a8c;
                v11 = *(uint8_t *)(((char *)(v10)) + 1594);
                if ((v11 & 0x20) == 0 && *(uint64_u *)(((char *)(v10)) + 800) != 0) goto continue_b15;
                if ((v11 & 0x40) != 0) {
                    if ((v11 & 4) != 0) goto continue_b15;
                } else {
                    if (*(uint64_u *)(((char *)(v10)) + 808) != 0) goto continue_b15;
                    if ((v11 & 4) != 0) goto continue_b15;
                }
                sub_140318010(v8, 0xcf8c2db0);
                rdx = (void *)__clobbered_rdx;
                goto continue_b15;
            }
        }
        sub_1405f2240(v8);
        if (v3 != 0xffff) {
            *(uint16_u *)(g_149e585d4 + (uint64_t)v3 * 6) = v7;
        } else {
            sub_1425a1be0(a1, v7);
        }
        v12 = *(uint32_u *)&local_1034[4096];
        if (v12 != 1024) {
            *(uint32_u *)&local_1034[4096] = v12 + 1;
            *(uint32_u *)(local_1058 + ((int64_t)v12 << 2) + 36) = v2;
        }
        v4 = v3;
        rdx = (void *)__clobbered_rdx;
    continue_b15:
        v2 = v7;
        v3 = v4;
    } while (v7 != 0xffff);
    sub_145561dd0(((struct s_14277c990_0 *)(local_1034)));
    return;
}

struct s_140196350_32 *class_1465fb960::vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3)
{
    sub_1404fb5e0(a2, this, ((struct s_1400f9050_37 *)(this->f0x340_64)), a3);
    return a2;
}

void sub_1404fa330(struct s_1404fa330_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v16;
    bool v4, v8, v14, v17, v19, v22;
    int64_t v11, v13, v20, v21;
    uint64_t v12, v15, v18;
    uint64_t local_38;

    if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x20_8;
    a1->f0x20_8 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v2 = a1->f0x0_32;
    for (;;) {
        v3 = atomic_cas32((uint64_t)a1, v2, v2 & 0xfeffffff);
        v4 = v2 == v3;
        v5 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        if (v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    if ((v5 & 0xff0000) == 0) {
        if ((v5 & 0xff00) == 0) {
            return;
        }
        v6 = a1->f0x0_32;
        for (;;) {
            v7 = atomic_cas32((uint64_t)a1, v6, v6 & 0xffff00ff);
            v8 = v6 == v7;
            v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            if (v6 != v7) {
                v6 = v9;
            } else {
                break;
            }
        }
        v10 = (v9 >> 8) & 0xff;
        if (v10 == 0) {
            return;
        }
        v11 = a1->f0x8_64;
        v12 = (uint64_t)v10 << 32;
        local_38 = v11;
        for (;;) {
            if (v11 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 8, v10, &local_38) != 0) break;
                v11 = local_38;
            } else {
                v13 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v11, v11 + v12);
                v14 = v11 == v13;
                v11 = v14 ? v11 : v13;
                if (local_38 == (uint64_t)v11) break;
                local_38 = v11;
            }
        }
    } else {
        v15 = v5 & 0xfeffffff;
        do {
            if (((uint32_t)v15 & 0xff0000) == 0) {
                return;
            }
            v16 = atomic_cas32((uint64_t)a1, (uint32_t)v15, (uint32_t)(v15 - 0x10000));
            v17 = (uint32_t)v15 == v16;
            v18 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
            v19 = (uint32_t)v15 != v16;
            if (v19) {
                v15 = v18;
            } else {
                v20 = a1->f0x10_64;
                for (;;) {
                    local_38 = v20;
                    for (;;) {
                        if (v20 > -1) {
                            v21 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
                            v22 = v20 == v21;
                            v20 = v22 ? v20 : v21;
                            if (local_38 == (uint64_t)v20) goto break_b17;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 16, 1, &local_38) != 0) goto break_b17;
                        v20 = local_38;
                    }
                }
            }
        break_b17:;
        } while (v19);
    }
    return;
}

void sub_1404fa480(void)
{
    uint64_t v1, v3, v4, v6;
    uint32_t v2, v9, v10;
    void *v5, *v8, *v11;
    struct s_1404fa480_33 *v7;

    v1 = ((uint64_t)(((char *)(sub_14043bb40(*(uint16_u *)&g_14aa36932))) + 2004));
    sub_1452715f0(*(uint32_u *)v1, 0, 106, 3);
    sub_145271620(*(uint32_u *)v1, 0, 100, 30.0f);
    sub_145271620(*(uint32_u *)v1, 0, 101, 7.0f);
    sub_1452715f0(*(uint32_u *)v1, 0, 108, 1);
    v2 = *(uint32_u *)&g_14aa367fc;
    if (v2 != 0) {
        v3 = v2;
        do {
            v4 = v3 << 3;
            v5 = *(ptr_u *)(*(uint64_u *)&g_14aa36800 + v4 - 8);
            if (v5 == NULL) goto continue_b10;
            v6 = VCALL(v5, 4)(v5);
            v7 = ((struct s_1404fa480_33 *)(*(ptr_u *)(*(uint64_u *)&g_14aa36800 + v4 - 8)));
            if ((uint8_t)v6 == 0) {
                if (v7->f0x1c_32 == 16) {
                    sub_141bd8160(((void *)(v7->f0x20_64)));
                }
            } else {
                VCALL(v7, 2)(v7);
                v8 = *(ptr_u *)(*(uint64_u *)&g_14aa36800 + v4 - 8);
                if (v8 != NULL) {
                    VCALL(v8, 0)(v8, 1);
                }
                v9 = *(uint32_u *)&g_14aa367fc;
                if (v3 == v9) {
                    v10 = v9;
                } else {
                    v11 = *(ptr_u *)&g_14aa36800;
                    *(uint64_u *)(((char *)(v11)) + v4 - 8) = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(v9 - 1) << 3));
                    v10 = *(uint32_u *)&g_14aa367fc;
                }
                *(uint32_u *)&g_14aa367fc = v10 - 1;
            }
        continue_b10:
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    sub_1425a4a40(((struct s_140840aa0_0 *)(&g_14aa36808)));
    sub_1425a4a40(((struct s_140840aa0_0 *)(&g_14aa36840)));
    sub_1425a4a40(((struct s_140840aa0_0 *)(&g_14aa36878)));
    sub_1425a4a40(((struct s_140840aa0_0 *)(&g_14aa368b0)));
    sub_1425a4a40(((struct s_140840aa0_0 *)(&g_14aa368e8))); return;
}

int8_t sub_1404fa5e0(void *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = ((char *)(a1)) + 12;
    v2 = ~*(uint8_t *)v1 & 1;
    *(uint8_t *)v1 = v2;
    *(uint8_t *)(((char *)(a1)) + 13) = 0;
    v3 = atomic_add32((uint64_t)&g_14764b4d0, 0xffffffff);
    return v2;
}

void sub_1404fa600(void)
{
    void *v1;
    struct s_1404fa600_32 *v2;
    struct s_1404fa600_33 *v3;
    struct s_1404fa600_34 *v4;

    v1 = (void *)(*(uint64_u *)&g_149e50650 + 9376);
    v2 = (struct s_1404fa600_32 *)sub_1404fa7e0(v1, 0);
    v3 = (struct s_1404fa600_33 *)sub_1404fa7e0(v1, 1);
    v4 = (struct s_1404fa600_34 *)sub_1404fa7e0(v1, 2);
    sub_1452715f0(v2->f0x7d4_32, 0, 1001, *(uint8_t *)&g_149e5814c);
    sub_1452715f0(v2->f0x7d4_32, 0, 1000, *(uint32_u *)&g_149e58148);
    sub_145271620(v2->f0x7d4_32, 1, 1201, *(uint32_u *)&g_149e58154);
    sub_145271620(v3->f0x7d4_32, 1, 600, *(uint32_u *)&g_149e58160);
    sub_145271620(v3->f0x7d4_32, 1, 603, *(uint32_u *)&g_149e5815c);
    sub_1452715f0(v3->f0x7d4_32, 1, 605, *(uint8_t *)&g_149e58191);
    sub_1452715f0(v4->f0x7d4_32, 0, 106, 3);
    sub_1452715f0(v4->f0x7d4_32, 0, 108, *(uint8_t *)&g_149e58193);
    sub_145271620(v4->f0x7d4_32, 0, 100, *(uint32_u *)&g_149e58174);
    sub_1452715f0(v4->f0x7d4_32, 1, 108, *(uint8_t *)&g_149e58192);
    sub_145271620(v4->f0x7d4_32, 1, 100, *(uint32_u *)&g_149e58170);
    sub_145271620(v4->f0x7d4_32, 3, 600, *(uint32_u *)&g_149e5816c);
    sub_145271620(v4->f0x7d4_32, 3, 603, *(uint32_u *)&g_149e58168);
    sub_1452715f0(v4->f0x7d4_32, 3, 605, *(uint8_t *)&g_149e58194); return;
}

void *sub_1404fa7e0(void *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    struct s_1404fa7e0_32 *v3;

    v1 = (uint16_t)sub_144de77e0(a1, a2, 0);
    if (v1 < 0) {
        v2 = NULL;
    } else {
        v3 = ((struct s_14035c1a0_32 *)(*(ptr_u *)&g_14a924088));
        if (v3->f0x14_32 <= (uint16_t)v1) {
            v2 = NULL;
        } else {
            v2 = (void *)((uint64_t)(uint16_t)v1 * 2080 + v3->f0x18_64);
        }
    }
    return v2;
}

void sub_1404fa820(uint32_t a1)
{
    uint8_t v1, v9, v17, v25, v27, v35, v37, v38, v39, v41, v43, v45;
    uint64_t v2, v5, v7, v10;
    uint32_t v3, v8, v21, v22, v24, v31, v32, v34;
    void *v4, *v6, *v11, *v12, *v13, *v14, *v15, *v16, *v26, *v36, *v42;
    struct s_1404fa820_32 *v18;
    struct s_1404fa820_33 *v19;
    uint128_t v20, v23, v30, v33;
    struct s_1404fa820_34 *v28;
    struct s_1404fa820_35 *v29;
    struct s_1404fa820_36 *v40;
    struct s_1404fa820_37 *v44;
    uint8_t local_f0[8];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint8_t *)&g_14aa3ee50;
    *(uint64_u *)&local_e8[16] = v1;
    v2 = (uint64_t)v1 * 8512;
    v3 = (uint32_t)(uint8_t)(v1 + 1) & 3;
    v4 = ((char *)((void *)&g_14aa36950)) + v2;
    *(ptr_u *)&local_e8[24] = ((char *)((void *)&g_14aa36950)) + (uint64_t)((v1 - 1) & 3) * 8512;
    v5 = (uint64_t)v3 * 8512;
    *(uint32_u *)&local_f0[4] = a1;
    v6 = ((char *)((void *)&g_14aa36950)) + v5;
    v7 = 0;
    v8 = a1;
    v9 = 1;
    for (;;) {
        v10 = v7 * 4256;
        v11 = ((char *)(v6)) + v10;
        v12 = ((char *)(v4)) + v10;
        VCALL(v11, 1)(v11);
        v13 = ((char *)(v12)) + 4236;
        *(uint32_u *)v13 = v8;
        if (*(uint8_t *)(((char *)(v12)) + 4240) == 0) {
            if (*(float_u *)(((char *)(v12)) + 4224) > 1e-5f) {
                v14 = (void *)(v10 + *(uint64_u *)&local_e8[24]);
                if (__builtin_expect(!!(*(float_u *)(((char *)(v14)) + 4224) > 1e-5f), 0)) {
                    v15 = ((char *)(v14)) + 4236;
                    if (*(uint32_u *)v15 < v8) {
                        v16 = ((char *)(v12)) + 336;
                        if (*(uint8_t *)v16 != 0) {
                            v17 = 0;
                            do {
                                v18 = (struct s_1404fa820_32 *)sub_144db2a60(((struct class_146681b90 *)(v12)), v17);
                                v19 = (struct s_1404fa820_33 *)sub_144db2a60(((struct class_146681b90 *)(v14)), v17);
                                if (v18 == NULL || v19 == NULL) {
                                    v20 = 0;
                                } else {
                                    *(uint32_u *)local_f0 = 0;
                                    v21 = *(uint32_u *)v15;
                                    v22 = *(uint32_u *)v13;
                                    local_78 = *(uint128_t *)(((char *)((void *)v19)) + 80);
                                    v23 = *(uint128_t *)(((char *)((void *)v18)) + 64);
                                    v24 = v19->f0x70_32;
                                    local_a8 = *(uint128_t *)(((char *)((void *)v19)) + 64);
                                    local_98 = v23;
                                    sub_1404fac50(local_e8, &local_98, &local_a8, local_f0, v24, v22, v21, ((uint64_t)(&local_78)));
                                    v20 = *(uint128_t *)local_e8;
                                    v18->f0x70_32 = *(uint32_u *)local_f0;
                                }
                                *(uint128_t *)(((char *)((void *)v18)) + 80) = v20;
                                v25 = v17 + 1;
                                v17 = v25;
                            } while (v17 < *(uint8_t *)v16);
                        }
                        v26 = ((char *)(v12)) + 640;
                        if (*(uint8_t *)v26 == 0) goto continue_b20;
                        v27 = 0;
                        for (;;) {
                            v28 = (struct s_1404fa820_34 *)sub_144f3cfc0(((struct class_146681b90 *)(v12)), v27);
                            v29 = (struct s_1404fa820_35 *)sub_144f3cfc0(((struct class_146681b90 *)(v14)), v27);
                            if (v28 == NULL || v29 == NULL) {
                                v30 = 0;
                            } else {
                                *(uint32_u *)local_f0 = 0;
                                v31 = *(uint32_u *)v15;
                                v32 = *(uint32_u *)v13;
                                local_88 = *(uint128_t *)(((char *)((void *)v29)) + 80);
                                v33 = *(uint128_t *)(((char *)((void *)v28)) + 64);
                                v34 = v29->f0x70_32;
                                local_c8 = *(uint128_t *)(((char *)((void *)v29)) + 64);
                                local_b8 = v33;
                                sub_1404fac50(local_e8, &local_b8, &local_c8, local_f0, v34, v32, v31, ((uint64_t)(&local_88)));
                                v30 = *(uint128_t *)local_e8;
                                v28->f0x70_32 = *(uint32_u *)local_f0;
                            }
                            *(uint128_t *)(((char *)((void *)v28)) + 80) = v30;
                            v35 = v27 + 1;
                            v27 = v35;
                            if (v35 >= *(uint8_t *)v26) goto continue_b20;
                        }
                    }
                }
            }
        }
        v36 = ((char *)(v12)) + 336;
        v37 = *(uint8_t *)v36;
        if (v37 != 0) {
            v38 = 0;
            v39 = v37;
            for (;;) {
                v40 = (struct s_1404fa820_36 *)sub_144db2a60(((struct class_146681b90 *)(v12)), v38);
                if (v40 != NULL) {
                    *(uint128_t *)(((char *)((void *)v40)) + 80) = 0;
                    v40->f0x70_32 = 0;
                    v39 = *(uint32_u *)v36;
                }
                v41 = v38 + 1;
                v38 = v41;
                if (v41 >= v39) break;
            }
        }
        v42 = ((char *)(v12)) + 640;
        if (*(uint8_t *)v42 == 0) goto continue_b20;
        v43 = 0;
        for (;;) {
            v44 = (struct s_1404fa820_37 *)sub_144f3cfc0(((struct class_146681b90 *)(v12)), v43);
            *(uint128_t *)(((char *)((void *)v44)) + 80) = 0;
            v44->f0x70_32 = 0;
            v45 = v43 + 1;
            v43 = v45;
            if (v45 >= *(uint8_t *)v42) break;
        }
    continue_b20:
        if ((v9 & 1) != 0) {
            v7 = 1;
            v8 = *(uint32_u *)&local_f0[4];
            v9 = 0;
        } else {
            break;
        }
    }
    sub_1404fad10(((struct s_1404fad10_0 *)(v6)), ((struct s_1404fad10_1 *)(v4)));
    sub_1404fad10(((struct s_1404fad10_0 *)(v5 + 0x14aa379f0)), ((struct s_1404fad10_1 *)(v2 + 0x14aa379f0)));
    *(uint8_t *)(g_14aa3ee52 + v3) = *(uint8_t *)(g_14aa3ee52 + *(uint64_u *)&local_e8[16]);
    sub_14043bb70(&g_14aa36950, (uint8_t)v3); return;
}

uint64_t class_1461fedd8::vf1()
{
    uint64_t v1;

    this->f0x150_32 = 0;
    this->f0x280_32 = 0;
    v1 = sub_1404fafa0(((struct s_1404fafa0_0 *)(((char *)((void *)this)) + 672)));
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x1080_64 = 0x3f80000000000000;
    this->f0x1088_16 = 0;
    this->f0x108c_32 = 0;
    this->f0x1090_8 = 0;
    return v1;
}

void sub_1404fac50(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    void *v1;
    float v2, v6, v7, v9, v10, v11;
    uint128_t v3, v4, v5, v8;

    v1 = (void *)a8;
    v2 = as_f32(a5);
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    v9 = as_f32((uint32_t)v8) * *(float_u *)&g_14abce27c;
    v10 = 30.0f / (float)(int64_t)(uint64_t)(a6 - a7);
    *(float_u *)a4 = v9;
    *(uint128_t *)a1 = v_fmul32x4(v3, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0));
    v11 = v9 - v2;
    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(insert128(v8, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v11) > 50.0f), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)v1;
    }
    return;
}

int8_t sub_1404fad10(struct s_1404fad10_0 *a1, struct s_1404fad10_1 *a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5, *v6;
    v256_t v7;
    uint8_t v8;

    a1->f0x150_32 = a2->f0x150_8;
    a1->f0x280_32 = a2->f0x280_8;
    if (a2->f0x150_8 != 0) {
        v1 = 0;
        v2 = ((char *)((void *)a1)) + 16;
        do {
            v3 = (void *)sub_144db2a60(((struct class_146681b90 *)(a2)), (uint8_t)v1);
            VCALL(v2, 1)(v2, v3);
            v1 = v1 + 1;
            v2 = ((char *)(v2)) + 160;
        } while (v1 < a2->f0x150_8);
    }
    if (a2->f0x280_8 != 0) {
        v4 = 0;
        v5 = ((char *)((void *)a1)) + 352;
        do {
            v6 = (void *)sub_144f3cfc0(((struct class_146681b90 *)(a2)), (uint8_t)v4);
            VCALL(v5, 1)(v5, v6);
            v4 = v4 + 1;
            v5 = ((char *)(v5)) + 144;
        } while (v4 < a2->f0x280_8);
    }
    memcpy(((char *)((void *)a1)) + 672, ((char *)((void *)a2)) + 672, 736);
    a1->f0x580_32 = a2->f0x580_32;
    v7 = *(v256_u *)(((char *)((void *)a2)) + 1412);
    *(v256_u *)(((char *)((void *)a1)) + 1436) = *(v256_u *)(((char *)((void *)a2)) + 1436);
    *(v256_u *)(((char *)((void *)a1)) + 1412) = v7;
    sub_145271240(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 1472)), ((struct s_145271240_1 *)(((char *)((void *)a2)) + 1472)));
    memcpy(((char *)((void *)a1)) + 3408, ((char *)((void *)a2)) + 3408, 805);
    *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)(((char *)((void *)a2)) + 656);
    a1->f0x1080_32 = a2->f0x1080_32;
    a1->f0x1088_8 = a2->f0x1088_8;
    a1->f0x1089_8 = a2->f0x1089_8;
    a1->f0x108c_32 = a2->f0x108c_32;
    v8 = a2->f0x1090_8;
    a1->f0x1090_8 = v8;
    return v8;
}

__regs_t class_1461fedb8::vf1(struct s_140096f50_193 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == NULL) {
        return __tailcall(((struct class_146680320 *)((struct class_146680320 *)this))->vf10());
    }
    ((struct class_1461feda8 *)((struct class_1461feda8 *)this))->vf1(((struct s_140150c90_32 *)(a2)), (uint64_t)(&v1));
    v2 = a2->f0x80_32;
    this->f0x80_32 = v2;
    return __regs(  v1,   v2);
}

__regs_t class_1461fedc8::vf1(struct s_14041bc50_35 *a2)
{
    uint32_t v1, v2;

    if (a2 == NULL) {
        return __tailcall(((struct class_146680320 *)((struct class_146680320 *)this))->vf10());
    }
    ((struct class_1461feda8 *)((struct class_1461feda8 *)this))->vf1(((struct s_140150c90_32 *)(a2)));
    *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v1 = a2->f0x90_32;
    this->f0x90_32 = v1;
    v2 = a2->f0x94_32;
    this->f0x94_32 = v2;
    return __regs(  v2,   v1);
}

__regs_t class_1461feda8::vf1(struct s_140150c90_32 *a2, uint64_t x1)
{
    v256_t v1;
    uint64_t v2, v3;
    uint128_t v4;
    uint8_t local_58[64];

    if (a2 == NULL) {
        return __tailcall(((struct class_146680320 *)((struct class_146680320 *)this))->vf10());
    }
    v1 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&local_58[32] = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)local_58 = v1;
    ((void (*)(FD_ANYARGS))sub_1452ddce0)(this, local_58,   &v2);
    this->f0x70_32 = 0;
    v3 = a2->f0x60_64;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    v4 = ((uint128_t)a2->f0x68_64 << 64) | v3;
    *(uint128_t *)(((char *)((void *)this)) + 96) = v4;
    return __regs(  v2,   v4);
}

uint64_t sub_1404fafa0(struct s_1404fafa0_0 *a1)
{
    a1->f0xdd0_32 = 0;
    memset(a1, 0, 640);
    *(uint64_u *)(((char *)((void *)a1)) + 3520) = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3528) = 0x3f800000;
    a1->f0xdd4_8 = 0;
    sub_1404fb130(((char *)((void *)a1)) + 740);
    sub_1404fb150(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 800)));
    *(uint128_t *)(((char *)((void *)a1)) + 2800) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2752) = v256(0, 0, 0, 0);
    a1->f0xb0c_8 = a1->f0xb0c_8 | 2;
    a1->f0xb1c_8 = a1->f0xb1c_8 | 2;
    a1->f0xb2c_8 = a1->f0xb2c_8 | 2;
    *(uint64_u *)(((char *)((void *)a1)) + 2864) = 0xc2c8000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2872) = 0;
    a1->f0xb40_64 = 0x64469c4000;
    a1->f0xb48_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 2960) = 0;
    a1->f0xbac_8 = a1->f0xbac_8 | 2;
    a1->f0xbbc_8 = a1->f0xbbc_8 | 2;
    a1->f0xbcc_8 = a1->f0xbcc_8 | 2;
    *(uint64_u *)(((char *)((void *)a1)) + 3024) = 0xc2c8000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3032) = 0;
    a1->f0xbe0_64 = 0x64469c4000;
    a1->f0xbe8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 3120) = 0;
    a1->f0xc4c_8 = a1->f0xc4c_8 | 2;
    a1->f0xc5c_8 = a1->f0xc5c_8 | 2;
    a1->f0xc6c_8 = a1->f0xc6c_8 | 2;
    *(uint64_u *)(((char *)((void *)a1)) + 3184) = 0xc2c8000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3192) = 0;
    a1->f0xc80_64 = 0x64469c4000;
    a1->f0xc88_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 3280) = 0;
    a1->f0xcec_8 = a1->f0xcec_8 | 2;
    a1->f0xcfc_8 = a1->f0xcfc_8 | 2;
    a1->f0xd0c_8 = a1->f0xd0c_8 | 2;
    *(uint64_u *)(((char *)((void *)a1)) + 3344) = 0xc2c8000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3352) = 0;
    a1->f0xd20_64 = 0x64469c4000;
    a1->f0xd28_32 = 0xffffffff;
    a1->f0x2e0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 704) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 672) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 640) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    return 0x64469c4000;
}

void sub_1404fb130(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void sub_1404fb150(struct s_1404fb150_0 *a1)
{
    sub_1452ddd60(a1);
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 192)));
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 384)));
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 576)));
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 768)));
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 960)));
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 1152)));
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 1344)));
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 1536)));
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 1728)));
    a1->f0x780_16 = 0;
    return;
}

uint64_t sub_1404fb1e0(void)
{
    struct s_1404fb1e0_32 *v1;
    void *v2;
    uint64_t v3, v14;
    uint32_t v4, v10, v11, v15, v17, v19;
    struct s_1404fb1e0_33 *v5;
    uint8_t v6, v7;
    float v8, v9;
    bool v12, v16, v21, v25;
    v256_t v13;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_f8[16];
    uint8_t local_e8[64];

    v1 = ((struct s_1404fb1e0_32 *)(*(ptr_u *)&g_149e50650));
    v2 = (void *)&g_14764bd68;
    v3 = 0;
    do {
        v4 = (int16_t)sub_144de75c0(v1->f0x4c24_16, 0);
        v5 = (struct s_1404fb1e0_33 *)((void * (*)(FD_ANYARGS))sub_144dccaf0)(v4, 0);
        if (v5 != NULL) {
            sub_145271620(v5->f0x7d4_32, (uint8_t)v3, 600, *(uint32_u *)(((char *)(v2)) - 8));
            sub_145271620(v5->f0x7d4_32, (uint8_t)v3, 603, *(uint32_u *)(((char *)(v2)) - 4));
            sub_1452715f0(v5->f0x7d4_32, (uint8_t)v3, 605, *(uint8_t *)v2);
            v6 = v3 + 1;
            sub_145271620(v5->f0x7d4_32, v6, 100, *(uint32_u *)(((char *)(v2)) - 44));
            sub_1452715f0(v5->f0x7d4_32, v6, 108, (uint32_t)*(uint8_t *)(((char *)(v2)) - 35) ^ 1);
            v7 = v3 + 2;
            sub_145271620(v5->f0x7d4_32, v7, 104, *(uint32_u *)(((char *)(v2)) - 16));
            sub_145271620(v5->f0x7d4_32, v7, 100, *(uint32_u *)(((char *)(v2)) - 20));
            v8 = *(float_u *)(((char *)(v2)) - 24);
            v9 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
            sub_145271620(v5->f0x7d4_32, v7, 101, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v8), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v9, f32_fma(v9, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v8) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            v5 = (struct s_1404fb1e0_33 *)sub_1452715f0(v5->f0x7d4_32, v7, 108, (uint32_t)*(uint8_t *)(((char *)(v2)) - 11) ^ 1);
            v1 = ((struct s_1404fb1e0_32 *)(*(ptr_u *)&g_149e50650));
        }
        v2 = ((char *)(v2)) + 64;
        v3 = v3 + 3;
    } while (v3 != 30);
    if (*(uint32_u *)&g_14764c274 == 0) {
        return (uint64_t)v5;
    }
    *(uint128_t *)local_f8 = *(uint128_t *)&g_14aa3f780;
    v5 = (struct s_1404fb1e0_33 *)sub_144db2a60(((struct class_146681b90 *)(sub_144db2a80(((char *)((void *)v1)) + 0x4c50, local_f8))), 0);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v10 = *(uint32_u *)&g_14764c290;
    for (;;) {
        if ((v10 & 0x10000ff) == 0) {
            v11 = atomic_cas32((uint64_t)&g_14764c290, v10, v10 | 0x1000000);
            v12 = v10 == v11;
            if (v10 == v11) {
                v13 = *(v256_u *)(((char *)((void *)v5)) + 16);
                *(v256_u *)&local_e8[32] = *(v256_u *)(((char *)((void *)v5)) + 48);
                *(v256_u *)local_e8 = v13;
                sub_145562280(local_e8);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14764c290)))));
            }
            v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
        } else {
            v14 = v10;
            v15 = atomic_cas32((uint64_t)&g_14764c290, v10, v10 + 0x10000);
            v16 = v10 == v15;
            if (v10 != v15) {
                v10 = v16 ? v14 : (uint64_t)v15;
                continue;
            }
            v17 = ((uint32_t)*(uint64_u *)&g_14764c2a0 >> 7) & 0xffffff;
            if (v17 != 0) {
                v18 = *(uint64_u *)&g_14764c2a0;
                v19 = v17;
                for (;;) {
                    if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                        pause();
                        v18 = *(uint64_u *)&g_14764c2a0;
                    } else {
                        v20 = atomic_cas64((uint64_t)&g_14764c2a0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                        v21 = v18 == v20;
                        v22 = v21 ? v18 : v20;
                        if (v18 == v22) goto L_b23;
                        v18 = v22;
                    }
                    if (v19 == 1) break;
                    v19 = v19 - 1;
                }
            }
            v23 = *(uint64_u *)&g_14764c2a0;
            do {
                *(uint64_u *)local_f8 = v23;
                for (; v23 <= 4294967295; v23 = *(uint64_u *)local_f8) {
                    if ((uint8_t)sub_140006180(&g_14764c2a0, 1, local_f8) != 0) goto L_b23;
                }
                v24 = atomic_cas64((uint64_t)&g_14764c2a0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                v25 = v23 == v24;
                v23 = v25 ? v23 : v24;
            } while (*(uint64_u *)local_f8 != (uint64_t)v23);
        L_b23:
            v10 = v14;
        }
    }
}

void sub_1404fb5e0(struct s_1404fb5e0_0 *a1, struct class_1465fb960 *a2, struct s_1404fb5e0_2 *a3, struct s_1404fb5e0_3 *a4)
{
    uint32_t v1, v3, v5, v7, v10, v11, v16, v17, v20, v21, v22, v23, v24, v29, v30, v33, v34, v35, v36,
        v39, v40;
    int32_t v2, v15, v28;
    struct s_1404fb5e0_32 *v4;
    uint64_t v6, v9, v13, v18, v19, v25, v26, v31, v32, v38;
    struct s_144dd3550_0 *v8;
    struct s_140d817e0_1 *v12;
    struct s_1451e3ff0_1 *v14;
    struct s_1451e3ff0_1 *v27;
    void *v37;
    uint32_t local_78;
    uint8_t local_74[12];
    uint32_t local_64;
    uint8_t local_60[20];
    uint32_t local_48;
    uint32_t local_44;

    v1 = a4->f0x164_32;
    if ((uint8_t)sub_1454bfbc0(a4, v1, &local_78) == 0) {
        a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
        a1->f0x4_32 = 0xffffffff;
    } else {
        v2 = local_78;
        *(uint32_u *)local_74 = 19;
        if (v2 < -427144552) {
            if (__builtin_expect(!!(v2 == -1918493640), 0)) {
                v3 = v1 + 1;
                a4->f0x164_32 = v3;
                if ((uint8_t)sub_1454bfbc0(a4, v3, &local_78) == 0) goto L_b69;
                v4 = (struct s_1404fb5e0_32 *)sub_144e7de50(((struct s_1400016d0_33 *)(a2->vt->vf39(a2, v3, &local_78))), 0xffffffff);
                if (v4 == NULL) goto L_b69;
                v5 = local_78;
                if (__builtin_expect(!!(v5 != 0xc6379a30), 1)) {
                    v6 = ((uint64_t)(sub_142419100(v4, v5, local_74)));
                } else {
                    if (__builtin_expect(!!((uint32_t)sub_144e66270(v4->f0xf0_32) == 0), 1)) {
                        if (v4->f0x198_32 == 0) goto L_b69;
                        if ((uint32_t)sub_144e66270(v4->f0x19c_32) == 0) goto L_b69;
                        if ((uint32_t)sub_144e66270(v4->f0x1a0_32) == 0) goto L_b69;
                        v7 = v4->f0x1a0_32;
                    } else {
                        v7 = v4->f0xf0_32;
                    }
                    v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(((void *)(v7)), local_60);
                    v9 = ((uint64_t)(sub_144dd3550(v8, *(uint32_u *)local_60, 10)));
                    if (v9 == 0) goto L_b69;
                    v10 = a4->f0x164_32 + 1;
                    a4->f0x164_32 = v10;
                    if ((uint8_t)sub_1454bfbc0(a4, v10, &local_78) == 0) goto L_b69;
                    v6 = ((uint64_t)(sub_14077d8b0(((void *)(v9)), local_78, local_74)));
                }
            } else {
                if (v2 != -617939935 || v1 >= a4->f0xc_32) goto L_b69;
                v11 = v1 + 1;
                a4->f0x164_32 = v11;
                if ((uint8_t)sub_1454bfbc0(a4, v11, &local_78) == 0) goto L_b69;
                v12 = (struct s_140d817e0_1 *)sub_141f736b0(a2);
                if (__builtin_expect(!!(((a3 == NULL) | (v12 != NULL)) == 0), 1)) {
                    *(uint64_u *)local_60 = 0;
                    *(uint64_u *)&local_60[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_60[16] = 0;
                    sub_145412a40(((struct s_140b4ce50_0 *)(local_60)), (uint64_t)a3->f0x8_32 | 0xffffffff00000000);
                    v13 = ((uint64_t)(sub_144ddb100(0)));
                    v14 = ((struct s_140001550_33 *)(*(ptr_u *)local_60));
                    *(uint64_u *)&local_74[4] = v13;
                    v15 = (uint32_t)sub_145352f90(v14);
                    if (v15 < 1) {
                        v16 = 0xffffffff;
                        v12 = (struct s_140d817e0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(*(uint64_u *)&local_74[4])), v16, 224);
                    } else if (v14 == NULL) {
                        v17 = 0xffffffff;
                        v12 = (struct s_140d817e0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(*(uint64_u *)&local_74[4])), v17, 224);
                    } else {
                        v18 = 0;
                        v19 = (uint32_t)(v15 - 1);
                        do {
                            v20 = (uint32_t)(v18 + v19) >> 1;
                            v21 = (uint32_t)sub_145352f70(v14, v20);
                            if (v21 < 0xf48be66a) {
                                v18 = v20 + 1;
                            } else {
                                if (v21 == 0xf48be66a) {
                                    sub_1451e3fc0(&local_44, v14, v20);
                                    v22 = local_44;
                                    v12 = (struct s_140d817e0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(*(uint64_u *)&local_74[4])), v22, 224);
                                    goto L_b51;
                                }
                                v19 = v20 - 1;
                            }
                        } while ((int32_t)v18 <= (int32_t)v19);
                        v23 = 0xffffffff;
                        v12 = (struct s_140d817e0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(*(uint64_u *)&local_74[4])), v23, 224);
                    }
                }
            L_b51:
                if (v12 == NULL) goto L_b69;
                a1->f0x0_64 = 0xffffffffffffffff;
                if (a2 != NULL) {
                    if ((uint8_t)sub_140d817e0(a2, v12, a4, a1) != 0) {
                        return;
                    }
                }
                v6 = ((uint64_t)(sub_142418d70(v12, local_78, local_74)));
            }
        } else if (v2 == 891676970) {
            if (v1 >= a4->f0xc_32) goto L_b69;
            v24 = v1 + 1;
            a4->f0x164_32 = v24;
            if ((uint8_t)sub_1454bfbc0(a4, v24, &local_78) == 0) goto L_b69;
            v25 = ((uint64_t)(sub_145cab940(a2)));
            if (__builtin_expect(!!(((a3 == NULL) | (v25 != 0)) == 0), 1)) {
                *(uint64_u *)local_60 = 0;
                *(uint64_u *)&local_60[8] = 0xffffffff00000000;
                *(uint32_u *)&local_60[16] = 0;
                sub_145412a40(((struct s_140b4ce50_0 *)(local_60)), (uint64_t)a3->f0x8_32 | 0xffffffff00000000);
                v26 = ((uint64_t)(sub_144ddb100(0)));
                v27 = ((struct s_140001550_33 *)(*(ptr_u *)local_60));
                *(uint64_u *)&local_74[4] = v26;
                v28 = (uint32_t)sub_145352f90(v27);
                if (v28 < 1) {
                    v29 = 0xffffffff;
                    v25 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(*(uint64_u *)&local_74[4])), v29, 222)));
                } else if (v27 == NULL) {
                    v30 = 0xffffffff;
                    v25 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(*(uint64_u *)&local_74[4])), v30, 222)));
                } else {
                    v31 = 0;
                    v32 = (uint32_t)(v28 - 1);
                    do {
                        v33 = (uint32_t)(v31 + v32) >> 1;
                        v34 = (uint32_t)sub_145352f70(v27, v33);
                        if (v34 < 0x3b8f078a) {
                            v31 = v33 + 1;
                        } else {
                            if (v34 == 0x3b8f078a) {
                                sub_1451e3fc0(&local_48, v27, v33);
                                v35 = local_48;
                                v25 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(*(uint64_u *)&local_74[4])), v35, 222)));
                                goto L_b65;
                            }
                            v32 = v33 - 1;
                        }
                    } while ((int32_t)v31 <= (int32_t)v32);
                    v36 = 0xffffffff;
                    v25 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(*(uint64_u *)&local_74[4])), v36, 222)));
                }
            }
        L_b65:
            if (v25 == 0) goto L_b69;
            a1->f0x0_64 = 0xffffffffffffffff;
            if (a2 != NULL) {
                if ((uint8_t)sub_1443e22e0(a2, v25, a4, a1) != 0) {
                    return;
                }
            }
            v6 = ((uint64_t)(sub_142418c10(((void *)(v25)), local_78, local_74)));
        } else if (v2 == 394243487) {
            v37 = ((char *)((void *)a4)) + 48;
            local_64 = 0xffffffff;
            *(uint32_u *)local_60 = 0xffffffff;
            sub_1412aa760(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a4))))), ((struct s_140001550_33 *)(v37)), local_60, &local_64);
            if (a2 != NULL) {
                v38 = ((uint64_t)(sub_1443dfe00(*(uint32_u *)local_60, local_64)));
                if (v38 != 0) {
                    v39 = a4->f0x164_32 + 1;
                    a4->f0x164_32 = v39;
                    if ((uint8_t)sub_1454bfbc0(a4, v39, &local_78) != 0) {
                        v6 = ((uint64_t)(sub_14077d8b0(((void *)(v38)), local_78, local_74)));
                        goto L_b57;
                    }
                }
            }
            v6 = 0;
        } else {
            if (v2 != -427144552 || a3 == NULL || v1 >= a4->f0xc_32) goto L_b69;
            v40 = v1 + 1;
            a4->f0x164_32 = v40;
            if ((uint8_t)sub_1454bfbc0(a4, v40, &local_78) == 0) goto L_b69;
            v6 = ((uint64_t)(sub_14240b300(a3, local_78, local_74)));
        }
    L_b57:
        if (v6 != 0) {
            sub_140ca5a30(a1, ((struct class_1465fb480 *)(a2)), ((void *)(v6)), *(uint32_u *)local_74, ((uint64_t)(a4)));
            return;
        }
    L_b69:
        if ((uint8_t)sub_141f75880(a2) == 0) {
            a1->f0x0_64 = 0xffffffffffffffff;
        } else {
            sub_140c8b950(a1, a2, a4);
        }
    }
    return;
}

struct s_140196350_32 *class_1465a9450::vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3)
{
    struct s_1404fbb70_32 *v1;
    uint32_t v2, v15, v20, v21, v22, v26, v29, v34, v36, v37, v39, v44, v49, v52, v53, v54, v57, v58,
        v59, v60, v63, v64, v65, v67, v68, v69, v70, v73, v74, v75, v76, v78, v81, v82, v83, v84, v85,
        v86, v87, v88, v92, v93, v94, v96, v97, v99, v109, v110, v111, v123, v124, v125, v129, v131, v134,
        v135, v136, v137, v138, v141, v142, v145, v146, v147, v149, v152, v153, v156, v157, v159, v160,
        v162, v163, v166, v167, v170, v171, v175, v178, v180, v182, v188, v190, v191, v194, v198, v199,
        v206, v207, v210, v211, v212, v215, v216, v217, v223, v224, v225, v228, v229, v230, v231, v232,
        v235, v236, v239, v242, v243, v244, v246, v249, v250, v251, v252, v253, v254, v255, v256, v259,
        v260, v261, v263, v266, v268, v269, v270, v271, v274, v275, v277, v278, v280, v281, v282, v283,
        v286, v287, v288, v290, v291, v295, v296, v297, v298, v299, v303, v304, v307, v310, v311, v312,
        v314, v317, v318, v319, v320, v321, v322, v323, v326, v327, v328, v330, v333;
    struct s_1404fbb70_33 *v3;
    uint128_t v4, v6;
    float v5, v31;
    uint8_t v7, v8, v101, v128, v220;
    int32_t v9, v105, v120, v208, v241, v265, v309, v332;
    uint64_t v10, v17, v23, v28, v33, v40, v48, v50, v51, v61, v62, v71, v72, v79, v80, v89, v90, v91,
        v100, v107, v108, v121, v122, v132, v133, v143, v144, v148, v150, v154, v155, v158, v164, v165,
        v205, v213, v214, v221, v227, v233, v234, v237, v238, v240, v247, v248, v257, v258, v262, v264,
        v272, v273, v276, v284, v285, v289, v301, v302, v305, v306, v308, v315, v316, v324, v325, v329,
        v331;
    struct s_1404fbb70_36 *v11;
    struct s_1405354d0_0 *v12;
    struct s_1404fbb70_37 *v13;
    struct s_1404fbb70_38 *v14;
    struct s_1404fb5e0_2 *v16;
    struct s_1404fbb70_43 *v18;
    struct s_1404fbb70_41 *v19;
    struct s_1404fea20_0 *v24;
    struct s_1404fbb70_60 *v25;
    struct s_1404fbb70_54 *v27, *v32;
    struct class_1462e68f0 *v30;
    struct s_14068d200_3 *v35;
    struct s_1404fbb70_51 *v38;
    struct s_1404fbb70_55 *v41;
    struct s_1404fbb70_56 *v42;
    struct s_1404fbb70_57 *v43;
    struct s_144dd3550_0 *v45;
    struct s_1404fbb70_58 *v46;
    struct s_1451fcd90_0 *v47;
    struct s_1404fbb70_50 *v55;
    struct s_1451fcd90_0 *v56;
    struct s_1451fcd90_0 *v66;
    struct s_1451fcd90_0 *v77;
    void *v95, *v168, *v173, *v192, *v193, *v293;
    struct s_1404fbb70_59 *v98;
    struct s_1404fbb70_62 *v102;
    struct s_1404fbb70_63 *v103;
    struct s_145352f90_0 *v104;
    struct s_1404fbb70_68 *v106, *v116;
    struct s_1404fbb70_69 *v112, *v114;
    struct s_144dd33e0_1 *v113;
    struct s_144dd3390_0 *v115;
    struct s_144dd33e0_1 *v117;
    struct s_1404fbb70_53 *v118;
    struct s_1451e3ff0_1 *v119;
    struct s_1404fbb70_70 *v126;
    struct s_144dd33e0_1 *v127;
    struct s_1451fcd90_0 *v130;
    struct s_144dd3550_0 *v139;
    struct s_1451fcd90_0 *v140;
    struct s_1451fcd90_0 *v151;
    struct s_1451fcd90_0 *v161;
    struct s_1404fbb70_35 *v169, *v222;
    int64_t v172, v176, v200, v218, v226;
    struct s_1404fbb70_40 *v174, *v196, *v202, *v203;
    struct s_1404fbb70_45 *v177;
    struct s_1404fbb70_46 *v179;
    struct s_1404fbb70_47 *v181;
    struct class_1463fbe50 *v183;
    struct s_1404fbb70_48 *v184;
    struct s_144e7de50_0 *v185;
    struct s_1404fbb70_64 *v186;
    struct s_1404fbb70_65 *v187;
    struct s_1404fbb70_66 *v189;
    struct s_144dd3550_0 *v195;
    struct s_1404fbb70_67 *v197;
    struct s_1404fbb70_49 *v201;
    struct s_144dd3550_0 *v204;
    struct s_1451fcd90_0 *v209;
    struct s_1404fbb70_34 *v219;
    struct s_1451fcd90_0 *v245;
    struct s_1451fcd90_0 *v267;
    struct s_1451fcd90_0 *v279;
    struct s_1404fbb70_44 *v292;
    struct s_1451fcdb0_0 *v294;
    struct s_1451fcd90_0 *v300;
    struct s_1451fcd90_0 *v313;
    uint8_t local_158[8];
    uint128_t local_148;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[8];
    uint8_t local_128[16];
    uint8_t local_118[20];
    uint8_t local_f8[16];
    uint8_t local_e0[8];
    uint8_t local_d8[40];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];

    if ((uint8_t)sub_1454bfbc0(a3, a3->f0x164_32, &local_138) != 0) {
        local_134 = 19;
        v1 = (struct s_1404fbb70_32 *)this->f0xb0_64;
        v2 = v1->f0x9c_32;
        v3 = (struct s_1404fbb70_33 *)sub_144dd1230(v2);
        sub_144124430(local_d8, 0);
        v4 = *(uint32_u *)local_d8;
        sub_144124430(local_d8, 1);
        v5 = *(float_u *)local_d8;
        ((void (*)(FD_ANYARGS))sub_14506cc20)(this->f0xa2_16, 0xa849395f,   &v6);
        v7 = v_fcmp_une32x4(0, v6) & v_fcmp_une32x4(v6, v4);
        if ((v7 & 1) != 0) {
            v8 = 1;
        } else if (v3 == NULL) {
            v8 = 0;
        } else {
            v8 = v3->f0x10_8;
        }
        v9 = local_138;
        if (__builtin_expect(!!(v9 != -345438930), 0)) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144124480)((uint32_t)v9, 95)   == 0) {
                if (v9 < 654517893) {
                    if (v9 < -617939935) {
                        if (v9 == -1844365382 || v9 == -1316947312) goto L_1404fc009;
                        goto L_1404fc0e7;
                    }
                    if (v9 != -617939935 && v9 != -427144552) {
                        if (v9 == -195851154) goto L_1404fc009;
                        goto L_1404fc0e7;
                    }
                } else {
                    if (__builtin_expect(!!(v9 > 1467134374), 0)) {
                        if (v9 == 1467134375 || v9 == 1915190807 || v9 == 2004036975) goto L_1404fc009;
                        goto L_1404fc0e7;
                    }
                    if (v9 == 654517893 || v9 == 774582250) goto L_1404fc009;
                    if (v9 != 891676970) goto L_1404fc0e7;
                }
                v10 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144f3a1d0)(v2, 95)));
                if (v10 == 0) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v11 = (struct s_1404fbb70_36 *)sub_145097680(((struct s_140407090_0 *)(v10 + 5136)), 0);
                if (v11 == NULL) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                sub_142562110(((struct s_14151a4f0_0 *)(v11->f0x20_64)), local_d8);
                if (sub_1406c11e0(v11) == 0 || *(uint32_u *)local_d8 == 0x5595784f) {
                    v12 = (struct s_1405354d0_0 *)v11->f0x48_64;
                    v13 = (struct s_1404fbb70_37 *)sub_1405354d0(v12, ((struct s_1401ee830_0 *)(v11->f0x70_64)));
                    if (v13 != NULL) {
                        if (v13->f0x20_32 != 0) {
                            a3->f0x164_32 = 0;
                            v14 = (struct s_1404fbb70_38 *)sub_1405354d0(v12, ((struct s_1401ee830_0 *)(v11->f0x70_64)));
                            if (v14 == NULL) goto L_b57;
                            v15 = *(uint32_u *)(v14->f0x10_64 + 36);
                            if (v15 == 0) goto L_b57;
                            v16 = (struct s_1404fb5e0_2 *)sub_14243bf90(v15);
                            if (v16 == NULL) goto L_b57;
                            sub_1404fb5e0(a2, 0, v16, a3);
                            return a2;
                        }
                    }
                }
                if (sub_1406c11e0(v11) == 0) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                a3->f0x164_32 = 0;
                v17 = sub_1406c11e0(v11) + 848;
                v18 = ((struct s_140065f80_16 *)(*(ptr_u *)v17));
                ((fn_t)v18->f0x88_64)(v17, a2, a3, v18);
                return a2;
            L_1404fc0e7:
                v19 = (struct s_1404fbb70_41 *)sub_144dd9c90(((struct class_146629d10 *)(this->vt->vf44__purecall(this, 0xa849395f))), (uint32_t)v9);
                if (__builtin_expect(!!(v19 != NULL), 1)) {
                    v20 = a3->f0x164_32;
                    if (v20 >= a3->f0xc_32) {
                        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                        return a2;
                    }
                    v21 = v20 + 1;
                    a3->f0x164_32 = v21;
                    if ((uint8_t)sub_1454bfbc0(a3, v21, &local_138) == 0) {
                        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                        return a2;
                    }
                    v22 = local_138;
                    *(uint32_u *)local_d8 = 19;
                    v23 = ((uint64_t)(sub_140ca6170(((struct s_1401a30f0_1 *)(v19->f0x10_64)), v22, local_d8)));
                    if (v23 == 0) goto L_b11;
                    local_134 = *(uint32_u *)local_d8;
                    goto L_b11;
                }
                if (v9 < 114768823) {
                    if (v9 < -1091027173) {
                        if (v9 == -1918493640) {
                            v24 = (struct s_1404fea20_0 *)sub_144da31b0(((struct s_140837590_37 *)(a3)));
                            if (v24 == NULL) {
                                v25 = (struct s_1404fbb70_60 *)sub_144124510(((struct s_140001550_33 *)(((char *)((void *)a3)) + 48)));
                                if (v25 == NULL) {
                                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                    return a2;
                                }
                                v26 = v25->f0x4_32;
                                if (v26 == 0x1ffff) {
                                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                    return a2;
                                }
                                v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v28 = v26 & 0x1ffff;
                                v29 = *(uint32_u *)(v27->f0x28_64 + (v28 << 2));
                                if ((~v29 & v27->f0x30_32) != 0) {
                                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                    return a2;
                                }
                                if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                    return a2;
                                }
                                v30 = (struct class_1462e68f0 *)((uint32_t)v28 * v27->f0x8_32 + v27->f0x0_64);
                            } else {
                                *(uint32_u *)local_d8 = 0xbf800000;
                                sub_1404fea20(v24, 0x5e97386, local_d8);
                                v31 = *(float_u *)local_d8;
                                if (v31 != -1.0f) {
                                    if (as_u32(v31) == 0x1ffff) {
                                        v30 = NULL;
                                    } else {
                                        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                        v33 = as_u32(v31) & 0x1ffff;
                                        v34 = *(uint32_u *)(v32->f0x28_64 + (v33 << 2));
                                        if ((~v34 & v32->f0x30_32) != 0) {
                                            v30 = NULL;
                                        } else if ((v34 & 0x7fe0000) == (as_u32(v31) & 0xfffe0000)) {
                                            v30 = (struct class_1462e68f0 *)((uint32_t)v33 * v32->f0x8_32 + v32->f0x0_64);
                                        } else {
                                            v30 = NULL;
                                        }
                                    }
                                } else {
                                    v30 = NULL;
                                }
                            }
                            if (v30 == NULL) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            a3->f0x164_32 = 0;
                            v35 = (struct s_14068d200_3 *)sub_14068bfc0(((struct s_1400016d0_33 *)(v30)));
                            sub_14068d200(a2, ((struct class_1465fb670 *)(class_1462e68f0__vf44(v30))), a3, v35);
                            return a2;
                        }
                        if (v9 != -1684784839) {
                            if (__builtin_expect(!!(v9 != -1602610796), 0)) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v36 = a3->f0x164_32;
                            if (v36 >= a3->f0xc_32) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            a3->f0x164_32 = v36 + 1;
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                    } else if (v9 > -738914698) {
                        if (v9 != -738914697 && v9 != -584819812) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                    } else {
                        if (v9 == -1091027173) {
                            v37 = a3->f0x164_32 + 1;
                            a3->f0x164_32 = v37;
                            if ((uint8_t)sub_1454bfbc0(a3, v37, &local_138) == 0) {
                                v23 = 0;
                            } else {
                                v38 = (struct s_1404fbb70_51 *)sub_144f3aef0(v1->f0x9c_32);
                                if (v38 == NULL) {
                                    v23 = 0;
                                } else {
                                    v39 = v38->f0xaa0_32;
                                    v40 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v39, 52)));
                                    if (v40 == 0) {
                                        v23 = 0;
                                    } else {
                                        v23 = ((uint64_t)(sub_14240d800(((void *)(v40)), local_138, &local_134)));
                                    }
                                }
                            }
                            v41 = (struct s_1404fbb70_55 *)sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), 0xe5191663);
                            if (v41 != NULL) {
                                v42 = (struct s_1404fbb70_56 *)v41->f0x68_64;
                                if (v42 != NULL) {
                                    v43 = (struct s_1404fbb70_57 *)v42->f0x490_64;
                                    if (v43 != NULL) {
                                        v44 = v43->f0x64_32;
                                        v45 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                        sub_144dd3330(((void *)(v44)), local_d8);
                                        v46 = (struct s_1404fbb70_58 *)sub_144dd3550(v45, *(uint32_u *)local_d8, 52);
                                        if (v46 != NULL) {
                                            *(uint64_u *)local_d8 = 0;
                                            *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
                                            *(uint32_u *)&local_d8[16] = 0;
                                            sub_1453c08a0(((struct s_14132ad80_0 *)(local_d8)), v46->f0x4_64);
                                            v47 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_d8));
                                            if (v47 != NULL) {
                                                v48 = sub_1454bfbc0(a3, 2, &local_138);
                                                v49 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v47, 2);
                                                if (v49 == 0) {
                                                    a2->f0x0_64 = 0xffffffffffffffff;
                                                    return a2;
                                                }
                                                v50 = 0;
                                                v51 = v49 - 1;
                                                do {
                                                    v52 = (uint32_t)(v50 + v51) >> 1;
                                                    v53 = (uint32_t)sub_1451fcd90(v47, v52);
                                                    v54 = (uint8_t)v48;
                                                    if (v53 < v54) {
                                                        v50 = v52 + 1;
                                                    } else {
                                                        if (v53 <= v54) {
                                                            sub_145213f90(a2, v47, *(uint32_u *)&local_d8[12], v52);
                                                            return a2;
                                                        }
                                                        v51 = v52 - 1;
                                                    }
                                                } while ((int32_t)v50 <= (int32_t)v51);
                                                a2->f0x0_64 = 0xffffffffffffffff;
                                                return a2;
                                            }
                                        }
                                    }
                                }
                            }
                            goto L_b11;
                        }
                        if (v9 != -1054457096) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                    }
                } else if (v9 > 1762719599) {
                    if (v9 > 1856609751) {
                        if (v9 != 1856609752) {
                            if (v9 != 2104692433) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v55 = (struct s_1404fbb70_50 *)this->f0x2b0_64;
                            if (v55 == NULL) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            *(uint64_u *)local_d8 = 0;
                            *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
                            *(uint32_u *)&local_d8[16] = 0;
                            sub_1453c08a0(((struct s_14132ad80_0 *)(local_d8)), v55->f0x2a4_64);
                            v56 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_d8));
                            if (v56 == NULL) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v57 = a3->f0x164_32;
                            if (v57 >= a3->f0xc_32) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v58 = v57 + 1;
                            a3->f0x164_32 = v58;
                            if ((uint8_t)sub_1454bfbc0(a3, v58, &local_138) == 0) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v59 = local_138;
                            v60 = (uint32_t)sub_1451fcdb0(v56);
                            if (v60 == 0) {
                                local_a8 = 0xffffffffffffffff;
                            } else {
                                v61 = 0;
                                v62 = v60 - 1;
                                do {
                                    v63 = (uint32_t)(v61 + v62) >> 1;
                                    v64 = (uint32_t)sub_1451fcd90(v56, v63);
                                    if (v64 < v59) {
                                        v61 = v63 + 1;
                                    } else {
                                        if (v64 <= v59) {
                                            sub_145213f90(((struct s_140196350_32 *)(&local_a8)), v56, 0xffffffff, v63);
                                            goto L_b349;
                                        }
                                        v62 = v63 - 1;
                                    }
                                } while ((int32_t)v61 <= (int32_t)v62);
                                local_a8 = 0xffffffffffffffff;
                            }
                        L_b349:
                            *(uint64_u *)local_118 = local_a8;
                            sub_145213ee0(((struct s_140196350_32 *)(local_118)), ((struct s_140196350_32 *)(local_f8)));
                            v65 = *(uint32_u *)local_f8;
                            v66 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v65, 49);
                            if (v66 == NULL) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v67 = a3->f0x164_32;
                            if (v67 >= a3->f0xc_32) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v68 = v67 + 1;
                            a3->f0x164_32 = v68;
                            if ((uint8_t)sub_1454bfbc0(a3, v68, &local_138) == 0) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v69 = local_138;
                            v70 = (uint32_t)sub_1451fcdb0(v66);
                            if (v70 == 0) {
                                *(uint64_u *)local_128 = 0xffffffffffffffff;
                            } else {
                                v71 = 0;
                                v72 = v70 - 1;
                                do {
                                    v73 = (uint32_t)(v71 + v72) >> 1;
                                    v74 = (uint32_t)sub_1451fcd90(v66, v73);
                                    if (v74 < v69) {
                                        v71 = v73 + 1;
                                    } else {
                                        if (v74 <= v69) {
                                            sub_145213f90(((struct s_140196350_32 *)(local_128)), v66, 0xffffffff, v73);
                                            goto L_b362;
                                        }
                                        v72 = v73 - 1;
                                    }
                                } while ((int32_t)v71 <= (int32_t)v72);
                                *(uint64_u *)local_128 = 0xffffffffffffffff;
                            }
                        L_b362:
                            v75 = *(uint32_u *)&g_14ab4344c;
                            sub_145213ee0(((struct s_140196350_32 *)(local_128)), ((struct s_140196350_32 *)(local_118)));
                            if (__builtin_expect(!!(*(uint32_u *)local_118 != v75), 0)) {
                                *(uint64_u *)local_118 = *(uint64_u *)local_128;
                                sub_145213ee0(((struct s_140196350_32 *)(local_118)), ((struct s_140196350_32 *)(local_f8)));
                                v76 = *(uint32_u *)local_f8;
                                v77 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v76, 49);
                                if (v77 != NULL) goto L_b388;
                            }
                            v78 = (uint32_t)sub_1451fcdb0(v66);
                            if (v78 == 0) {
                                local_b0 = 0xffffffffffffffff;
                            } else {
                                v79 = 0;
                                v80 = v78 - 1;
                                do {
                                    v81 = (uint32_t)(v79 + v80) >> 1;
                                    v82 = (uint32_t)sub_1451fcd90(v66, v81);
                                    if (v82 < 0x1bbbad68) {
                                        v79 = v81 + 1;
                                    } else {
                                        if (v82 == 0x1bbbad68) {
                                            sub_145213f90(((struct s_140196350_32 *)(&local_b0)), v66, 0xffffffff, v81);
                                            goto L_b385;
                                        }
                                        v80 = v81 - 1;
                                    }
                                } while ((int32_t)v79 <= (int32_t)v80);
                                local_b0 = 0xffffffffffffffff;
                            }
                        L_b385:
                            sub_145213ee0(((struct s_140196350_32 *)(&local_b0)), ((struct s_140196350_32 *)(local_118)));
                            v83 = *(uint32_u *)local_118;
                            v77 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v83, 49);
                            if (__builtin_expect(!!(v77 == NULL), 0)) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                        L_b388:
                            v84 = a3->f0x164_32;
                            if (v84 >= a3->f0xc_32) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v85 = v84 + 1;
                            a3->f0x164_32 = v85;
                            if ((uint8_t)sub_1454bfbc0(a3, v85, &local_138) == 0) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v86 = local_138;
                            v87 = (uint32_t)sub_1451fcdb0(v77);
                            if (v87 == 0) {
                                *(uint64_u *)local_118 = 0xffffffffffffffff;
                                v88 = 0xffffffff;
                                v89 = *(uint64_u *)local_118;
                                goto L_b489;
                            }
                            v90 = 0;
                            v91 = v87 - 1;
                            do {
                                v92 = (uint32_t)(v90 + v91) >> 1;
                                v93 = (uint32_t)sub_1451fcd90(v77, v92);
                                if (v93 < v86) {
                                    v90 = v92 + 1;
                                } else {
                                    if (__builtin_expect(!!(v93 <= v86), 1)) {
                                        sub_145213f90(((struct s_140196350_32 *)(local_118)), v77, 0xffffffff, v92);
                                        v94 = *(uint32_u *)&local_118[4];
                                        v89 = *(uint64_u *)local_118;
                                        *(uint32_u *)local_158 = v94;
                                        sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
                                        return a2;
                                    }
                                    v91 = v92 - 1;
                                }
                            } while ((int32_t)v90 <= (int32_t)v91);
                            *(uint64_u *)local_118 = 0xffffffffffffffff;
                            v88 = 0xffffffff;
                            v89 = *(uint64_u *)local_118;
                            goto L_b489;
                        }
                        v95 = ((char *)((void *)a3)) + 48;
                        local_8c = 0xffffffff;
                        local_90 = 0xffffffff;
                        sub_1412aa760(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), ((struct s_140001550_33 *)(v95)), &local_8c, &local_90);
                        v96 = local_8c;
                        v97 = local_90;
                        if (((v97 != -1) & (v96 != -1)) != 1) {
                            v98 = (struct s_1404fbb70_59 *)sub_1404cdcc0(v1);
                            if (v98 == NULL || v98->f0x30_8 != 4) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v17 = VCALL(v98, 44)(v98);
                            goto L_b201;
                        }
                        v99 = a3->f0x164_32 + 1;
                        a3->f0x164_32 = v99;
                        if ((uint8_t)sub_1454bfbc0(a3, v99, &local_138) == 0 || local_138 != 0xacb1c61c) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                        a2->f0x0_64 = 0xffffffffffffffff;
                        v100 = ((uint64_t)(sub_14242de40(v96, v97)));
                        *(uint64_u *)&local_128[8] = v100;
                        if (v100 != 0) {
                            v101 = *(uint8_t *)(*(uint64_u *)&local_128[8] + 48);
                            if (v101 == 2) {
                                v102 = (struct s_1404fbb70_62 *)sub_14506c3d0(*(uint32_u *)(*(uint64_u *)&local_128[8] + 156));
                                if (__builtin_expect(!!(v102 != NULL), 0)) {
                                    if (v102->f0x33c_32 == 3) {
                                        v103 = (struct s_1404fbb70_63 *)v102->f0x690_64;
                                        if (v103 != NULL) {
                                            *(uint64_u *)local_d8 = 0;
                                            *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
                                            *(uint32_u *)&local_d8[16] = 0;
                                            if ((uint8_t)sub_145412a40(((struct s_140b4ce50_0 *)(local_d8)), (uint64_t)v103->f0xc_32 | 0xffffffff00000000) != 0) {
                                                v104 = ((struct s_140001550_33 *)(*(ptr_u *)local_d8));
                                                *(ptr_u *)&local_d8[24] = v104;
                                                v105 = (uint32_t)sub_145352f90(v104);
                                                if (v105 < 1 || *(uint64_u *)&local_d8[24] == 0) {
                                                    v106 = NULL;
                                                    goto L_b417;
                                                }
                                                v107 = 0;
                                                v108 = (uint32_t)(v105 - 1);
                                                do {
                                                    v109 = (uint32_t)(v107 + v108) >> 1;
                                                    v110 = (uint32_t)sub_145352f70(((struct s_140001550_33 *)(*(uint64_u *)&local_d8[24])), v109);
                                                    if (v110 < 0x86618e11) {
                                                        v107 = v109 + 1;
                                                    } else {
                                                        if (v110 == 0x86618e11) {
                                                            sub_1451e3fc0(local_128, ((struct s_140001550_33 *)(*(uint64_u *)&local_d8[24])), v109);
                                                            v111 = *(uint32_u *)local_128;
                                                            if (v111 + 2 < 3 || v111 == *(uint32_u *)&g_149e2d230) {
                                                                v106 = NULL;
                                                                goto L_b417;
                                                            }
                                                            *(uint128_t *)local_118 = 0;
                                                            if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(0))), v111, ((struct s_140194450_2 *)(local_118))) == 0) {
                                                                v106 = NULL;
                                                                goto L_b417;
                                                            }
                                                            v112 = ((struct s_140006c10_32 *)(*(ptr_u *)local_118));
                                                            v113 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_118[8]));
                                                            if ((uint32_t)sub_144dd3460(v112, v113) != 1) {
                                                                v106 = NULL;
                                                                goto L_b417;
                                                            }
                                                            v114 = (uint8_t)sub_144dd33e0(v112, v113, 1, 0) == 0 ? NULL : v112;
                                                            *(uint128_t *)local_f8 = 0;
                                                            v115 = (struct s_144dd3390_0 *)sub_144ddb100(0);
                                                            if ((uint8_t)sub_144ffdf80(v115, v114->f0xc_32, ((struct s_1412df150_1 *)(local_f8))) == 0) {
                                                                v106 = NULL;
                                                                goto L_b417;
                                                            }
                                                            v116 = ((struct s_1404fbb70_68 *)(*(ptr_u *)local_f8));
                                                            v117 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_f8[8]));
                                                            if ((uint32_t)sub_144dd3460(v116, v117) != 10) {
                                                                v106 = NULL;
                                                                goto L_b417;
                                                            }
                                                            v106 = (uint8_t)sub_144dd33e0(v116, v117, 10, 0) != 0 ? v116 : NULL;
                                                            goto L_b417;
                                                        }
                                                        v108 = v109 - 1;
                                                    }
                                                } while ((int32_t)v107 <= (int32_t)v108);
                                                v106 = NULL;
                                                goto L_b417;
                                            }
                                        }
                                    }
                                }
                            } else if (v101 == 4) {
                                v118 = (struct s_1404fbb70_53 *)sub_145412b20(((struct class_1462e68f0 *)(*(uint64_u *)&local_128[8])));
                                if (v118 != NULL) {
                                    *(uint64_u *)local_d8 = 0;
                                    *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
                                    *(uint32_u *)&local_d8[16] = 0;
                                    if ((uint8_t)sub_145412a40(((struct s_140b4ce50_0 *)(local_d8)), (uint64_t)v118->f0x18_32 | 0xffffffff00000000) != 0) {
                                        v119 = ((struct s_140001550_33 *)(*(ptr_u *)local_d8));
                                        v120 = (uint32_t)sub_145352f90(v119);
                                        if (v120 >= 1 && v119 != NULL) {
                                            v121 = 0;
                                            v122 = (uint32_t)(v120 - 1);
                                            do {
                                                v123 = (uint32_t)(v121 + v122) >> 1;
                                                v124 = (uint32_t)sub_145352f70(v119, v123);
                                                if (!(v124 < 0xf48be66a)) {
                                                    if (v124 == 0xf48be66a) {
                                                        sub_1451e3fc0(&local_94, v119, v123);
                                                        v125 = local_94;
                                                        if (v125 + 2 <= 2 || v125 == *(uint32_u *)&g_149e2d230) goto L_b416;
                                                        *(uint128_t *)local_f8 = 0;
                                                        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(0))), v125, ((struct s_140194450_2 *)(local_f8))) == 0) goto L_b416;
                                                        v126 = ((struct s_140001830_35 *)(*(ptr_u *)local_f8));
                                                        v127 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_f8[8]));
                                                        if ((uint32_t)sub_144dd3460(v126, v127) != 258) goto L_b416;
                                                        v128 = (uint8_t)sub_144dd33e0(v126, v127, 258, 0);
                                                        *(uint64_u *)local_118 = 0;
                                                        *(uint64_u *)&local_118[8] = 0xffffffff00000000;
                                                        *(uint32_u *)&local_118[16] = 0;
                                                        if ((uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_118)), *(uint64_u *)((v128 == 0 ? 0 : (uint64_t)v126) + 16)) == 0) goto L_b416;
                                                        v129 = a3->f0x164_32 + 1;
                                                        a3->f0x164_32 = v129;
                                                        if ((uint8_t)sub_1454bfbc0(a3, v129, &local_138) == 0) goto L_b416;
                                                        v130 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_118));
                                                        *(uint32_u *)&local_d8[24] = local_138;
                                                        v131 = (uint32_t)sub_1451fcdb0(v130);
                                                        if (v131 == 0) {
                                                            *(uint64_u *)local_e0 = 0xffffffffffffffff;
                                                        } else if (v130 == NULL) {
                                                            *(uint64_u *)local_e0 = 0xffffffffffffffff;
                                                        } else {
                                                            v132 = 0;
                                                            v133 = v131 - 1;
                                                            do {
                                                                v134 = (uint32_t)(v132 + v133) >> 1;
                                                                v135 = (uint32_t)sub_1451fcd90(v130, v134);
                                                                v136 = *(uint32_u *)&local_d8[24];
                                                                if (v135 < v136) {
                                                                    v132 = v134 + 1;
                                                                } else {
                                                                    if (v135 <= v136) {
                                                                        sub_145213f90(((struct s_140196350_32 *)(local_e0)), v130, 0xffffffff, v134);
                                                                        goto L_b469;
                                                                    }
                                                                    v133 = v134 - 1;
                                                                }
                                                            } while ((int32_t)v132 <= (int32_t)v133);
                                                            *(uint64_u *)local_e0 = 0xffffffffffffffff;
                                                        }
                                                    L_b469:
                                                        v137 = *(uint32_u *)&g_14ab4344c;
                                                        sub_145213ee0(((struct s_140196350_32 *)(local_e0)), ((struct s_140196350_32 *)(local_128)));
                                                        if (*(uint32_u *)local_128 == v137) goto L_b416;
                                                        *(uint64_u *)local_128 = *(uint64_u *)local_e0;
                                                        sub_145213ee0(((struct s_140196350_32 *)(local_128)), ((struct s_140196350_32 *)(local_130)));
                                                        v138 = *(uint32_u *)local_130;
                                                        v139 = (struct s_144dd3550_0 *)sub_144ddb100(1);
                                                        *(uint32_u *)&local_d8[36] = v138;
                                                        v140 = (struct s_1451fcd90_0 *)sub_144dd3550(v139, v138, 49);
                                                        if (v140 == NULL) goto L_b416;
                                                        v141 = a3->f0x164_32 + 1;
                                                        a3->f0x164_32 = v141;
                                                        if ((uint8_t)sub_1454bfbc0(a3, v141, &local_138) == 0) goto L_b416;
                                                        *(uint32_u *)&local_d8[24] = local_138;
                                                        v142 = (uint32_t)sub_1451fcdb0(v140);
                                                        if (v142 == 0) {
                                                            *(uint64_u *)local_128 = 0xffffffffffffffff;
                                                        } else {
                                                            v143 = 0;
                                                            v144 = v142 - 1;
                                                            do {
                                                                v145 = (uint32_t)(v143 + v144) >> 1;
                                                                v146 = (uint32_t)sub_1451fcd90(v140, v145);
                                                                v147 = *(uint32_u *)&local_d8[24];
                                                                if (v146 < v147) {
                                                                    v143 = v145 + 1;
                                                                } else {
                                                                    if (v146 <= v147) {
                                                                        sub_145213f90(((struct s_140196350_32 *)(local_128)), v140, *(uint32_u *)&local_d8[36], v145);
                                                                        a2->f0x0_64 = *(uint64_u *)local_128;
                                                                        goto L_b416;
                                                                    }
                                                                    v144 = v145 - 1;
                                                                }
                                                            } while ((int32_t)v143 <= (int32_t)v144);
                                                            *(uint64_u *)local_128 = 0xffffffffffffffff;
                                                        }
                                                        a2->f0x0_64 = *(uint64_u *)local_128;
                                                        goto L_b416;
                                                    }
                                                    v122 = v123 - 1;
                                                } else {
                                                    v121 = v123 + 1;
                                                }
                                            } while ((int32_t)v121 <= (int32_t)v122);
                                        }
                                    }
                                }
                            }
                        }
                    L_b416:
                        v106 = NULL;
                    L_b417:
                        v148 = *(uint32_u *)&g_14ab4344c;
                        sub_145213ee0(a2, ((struct s_140196350_32 *)(local_d8)));
                        if (*(uint32_u *)local_d8 - 1 <= 0xfffffffc) {
                            *(uint64_u *)local_d8 = v148 | 0xffffffff00000000;
                            sub_145213ee0(((struct s_140196350_32 *)(local_d8)), ((struct s_140196350_32 *)(local_118)));
                            v149 = *(uint32_u *)local_118;
                            sub_145213ee0(a2, ((struct s_140196350_32 *)(local_f8)));
                            if (v149 != *(uint32_u *)local_f8) {
                                return a2;
                            }
                        }
                        if (v106 == NULL) {
                            v150 = sub_14242e160(v96, v97);
                            sub_14242e420(local_d8, v96, v97);
                            v106 = (struct s_1404fbb70_68 *)sub_145124a90(((struct s_1400016d0_33 *)(*(uint64_u *)&local_128[8])), v150, *(uint64_u *)local_d8);
                            if (v106 == NULL) {
                                return a2;
                            }
                        }
                        *(uint64_u *)local_d8 = 0;
                        *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
                        *(uint32_u *)&local_d8[16] = 0;
                        if ((uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_d8)), v106->f0x2ac_64) == 0) {
                            return a2;
                        }
                        *(uint32_u *)local_e0 = 0;
                        if ((uint8_t)sub_1454bfbc0(a3, 2, local_e0) == 0) {
                            return a2;
                        }
                        v151 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_d8));
                        v152 = *(uint32_u *)local_e0;
                        v153 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v151, 2);
                        if (__builtin_expect(!!(v153 == 0), 0)) {
                            *(uint64_u *)local_130 = 0xffffffffffffffff;
                        } else if (v151 == NULL) {
                            *(uint64_u *)local_130 = 0xffffffffffffffff;
                        } else {
                            v154 = 0;
                            v155 = v153 - 1;
                            do {
                                v156 = (uint32_t)(v154 + v155) >> 1;
                                v157 = (uint32_t)sub_1451fcd90(v151, v156);
                                if (v157 < v152) {
                                    v154 = v156 + 1;
                                } else {
                                    if (v157 <= v152) {
                                        sub_145213f90(((struct s_140196350_32 *)(local_130)), v151, 0xffffffff, v156);
                                        goto L_b433;
                                    }
                                    v155 = v156 - 1;
                                }
                            } while ((int32_t)v154 <= (int32_t)v155);
                            *(uint64_u *)local_130 = 0xffffffffffffffff;
                        }
                    L_b433:
                        v158 = *(uint32_u *)&g_14ab4344c;
                        sub_145213ee0(((struct s_140196350_32 *)(local_130)), ((struct s_140196350_32 *)(local_118)));
                        if (*(uint32_u *)local_118 - 1 > 0xfffffffc) {
                            return a2;
                        }
                        *(uint64_u *)local_118 = v158 | 0xffffffff00000000;
                        sub_145213ee0(((struct s_140196350_32 *)(local_118)), ((struct s_140196350_32 *)(local_f8)));
                        v159 = *(uint32_u *)local_f8;
                        sub_145213ee0(((struct s_140196350_32 *)(local_130)), ((struct s_140196350_32 *)(local_128)));
                        if (v159 == *(uint32_u *)local_128) {
                            return a2;
                        }
                        *(uint64_u *)local_118 = *(uint64_u *)local_130;
                        sub_145213ee0(((struct s_140196350_32 *)(local_118)), ((struct s_140196350_32 *)(local_f8)));
                        v160 = *(uint32_u *)local_f8;
                        v161 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v160, 49);
                        if (v161 == NULL) {
                            return a2;
                        }
                        *(uint32_u *)local_f8 = 0;
                        if ((uint8_t)sub_1454bfbc0(a3, 3, local_f8) == 0) {
                            return a2;
                        }
                        v162 = *(uint32_u *)local_f8;
                        v163 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v161, 3);
                        if (v163 != 0) {
                            v164 = 0;
                            v165 = v163 - 1;
                            do {
                                v166 = (uint32_t)(v164 + v165) >> 1;
                                v167 = (uint32_t)sub_1451fcd90(v161, v166);
                                if (v167 < v162) {
                                    v164 = v166 + 1;
                                } else {
                                    if (v167 <= v162) {
                                        sub_145213f90(((struct s_140196350_32 *)(local_118)), v161, v160, v166);
                                        a2->f0x0_64 = *(uint64_u *)local_118;
                                        return a2;
                                    }
                                    v165 = v166 - 1;
                                }
                            } while ((int32_t)v164 <= (int32_t)v165);
                        }
                        *(uint64_u *)local_118 = 0xffffffffffffffff;
                        a2->f0x0_64 = *(uint64_u *)local_118;
                        return a2;
                    }
                    if (v9 != 1762719600 && v9 != 1768518260) {
                        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                        return a2;
                    }
                } else {
                    if (__builtin_expect(!!(v9 <= 428159216), 1)) {
                        if (v9 == 114768823) {
                            v168 = (void *)sub_1452cd000(((struct class_1461d2350 *)(this->vt->vf44__purecall(this))), 0xd244e9cb);
                            if (v168 == NULL) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v169 = (struct s_1404fbb70_35 *)sub_14582c5f0(v168, 0);
                            if (v169 == NULL) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v170 = a3->f0x164_32;
                            if (v170 >= a3->f0xc_32) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v171 = v170 + 1;
                            a3->f0x164_32 = v171;
                            if ((uint8_t)sub_1454bfbc0(a3, v171, &local_138) == 0) {
                                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                                return a2;
                            }
                            v172 = local_138;
                            v23 = ((uint64_t)(sub_14240f3c0(v169, v172, &local_134)));
                            goto L_b11;
                        }
                        if (v9 != 394243487) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                        v173 = ((char *)((void *)a3)) + 48;
                        *(uint32_u *)local_d8 = 0xffffffff;
                        *(uint32_u *)local_118 = 0xffffffff;
                        sub_1412aa760(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), ((struct s_140001550_33 *)(v173)), local_d8, local_118);
                        v174 = (struct s_1404fbb70_40 *)sub_1443dfe00(*(uint32_u *)local_d8, *(uint32_u *)local_118);
                        if (v174 != NULL) {
                            v175 = a3->f0x164_32 + 1;
                            a3->f0x164_32 = v175;
                            if ((uint8_t)sub_1454bfbc0(a3, v175, &local_138) != 0) {
                                v176 = local_138;
                                v23 = ((uint64_t)(sub_14077d8b0(v174, v176, &local_134)));
                                goto L_b11;
                            }
                        }
                        v23 = 0;
                        goto L_b11;
                    }
                    if (v9 != 428159217) {
                        if (v9 != 1143789946) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                        v177 = (struct s_1404fbb70_45 *)sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), 0x86618e11);
                        if (__builtin_expect(!!(v177 != NULL), 0)) {
                            v178 = v177->f0xe0_32;
                            if (v178 != 0) {
                                v179 = (struct s_1404fbb70_46 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v178, 230);
                                if (v179 != NULL) goto L_b194;
                            }
                        }
                        v180 = v1->f0x9c_32;
                        v181 = (struct s_1404fbb70_47 *)sub_144da10f0(v180);
                        if (v181 == NULL) {
                            v182 = v180;
                        } else {
                            v183 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(v181->f0x650_64)), 114);
                            if (v183 == NULL) {
                                v182 = v180;
                            } else {
                                v184 = (struct s_1404fbb70_48 *)((struct class_1463fbe50 *)(v183))->vf67(0);
                                if (v184 == NULL) {
                                    v182 = v180;
                                } else {
                                    v185 = (struct s_144e7de50_0 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v184->f0x1c_8, v184->f0x20_64);
                                    if (v185 == NULL) {
                                        v182 = v180;
                                    } else {
                                        v179 = (struct s_1404fbb70_46 *)sub_144e7de50(v185, 0xffffffff);
                                        if (v179 != NULL) goto L_b194;
                                        v182 = v1->f0x9c_32;
                                    }
                                }
                            }
                        }
                        v186 = (struct s_1404fbb70_64 *)sub_144fbf8e0(v182);
                        if (v186 != NULL) {
                            if (v186->f0x1c_32 == 0) goto L_b407;
                            v187 = ((struct s_1400ff240_0 *)(*(ptr_u *)v186->f0x20_64));
                            if (v187 == NULL) goto L_b407;
                            v188 = v187->f0xc0_32;
                            if (v188 == 0x1ffff) goto L_b407;
                            v189 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v190 = v188 & 0x1ffff;
                            v191 = *(uint32_u *)(v189->f0x28_64 + ((uint64_t)v190 << 2));
                            if ((~v191 & v189->f0x30_32) != 0) goto L_b407;
                            if ((v191 & 0x7fe0000) != (v188 & 0xfffe0000)) goto L_b407;
                            v192 = (void *)v189->f0x0_64;
                            if (v192 == NULL) goto L_b407;
                            v193 = ((char *)(v192)) + v190 * v189->f0x8_32;
                            if (*(uint64_u *)(((char *)(v193)) + 32) == 0) goto L_b407;
                            v179 = (struct s_1404fbb70_46 *)sub_144e7de50(((struct s_1400016d0_33 *)(v193)), 0xffffffff);
                            if (v179 == NULL) goto L_b407;
                        L_b194:
                            if (v179->f0x198_32 != 0) {
                                if ((uint32_t)sub_144e66270(v179->f0x19c_32) != 0) {
                                    v194 = v179->f0x19c_32;
                                    v195 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                    sub_144dd3330(((void *)(v194)), local_d8);
                                    v196 = (struct s_1404fbb70_40 *)sub_144dd3550(v195, *(uint32_u *)local_d8, 10);
                                    if (v196 != NULL) goto L_b409;
                                }
                            }
                        }
                    L_b407:
                        v197 = (struct s_1404fbb70_67 *)sub_144dd30b0(v1->f0x9c_32);
                        if (v197 == NULL) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                        v196 = (struct s_1404fbb70_40 *)v197->f0x2b0_64;
                        if (v196 == NULL) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                    L_b409:
                        v198 = a3->f0x164_32;
                        if (v198 >= a3->f0xc_32) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                        v199 = v198 + 1;
                        a3->f0x164_32 = v199;
                        if ((uint8_t)sub_1454bfbc0(a3, v199, &local_138) == 0) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                        v200 = local_138;
                        v23 = ((uint64_t)(sub_14077d8b0(v196, v200, &local_134)));
                        goto L_b11;
                    }
                }
                v201 = (struct s_1404fbb70_49 *)sub_144e58940(v1->f0x9c_32);
                if (v201 == NULL || v201->f0x30_8 != 2) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v17 = sub_14506c3d0(v201->f0x9c_32);
            L_b201:
                if (v17 == 0) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                a3->f0x164_32 = 0;
                v18 = ((struct s_140065f80_16 *)(*(ptr_u *)v17));
                ((fn_t)v18->f0x88_64)(v17, a2, a3, v18);
                return a2;
            L_1404fc009:
                if ((v8 & 1) == 0) {
                    v202 = (struct s_1404fbb70_40 *)sub_145350ce0(this, (uint8_t)(v9 != -1844365382 ? (v9 != -1316947312 ? (uint32_t)(v9 == 2004036975) : 2) : 3));
                    if (v202 == NULL) {
                        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                        return a2;
                    }
                    if (v9 == 1467134375) {
                        this->vt->vf25(this, local_88);
                        if ((uint8_t)sub_140261e00(local_88) == 0) {
                            v203 = v202;
                            goto L_b81;
                        }
                        v204 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        v205 = v202->f0xc_32;
                    } else {
                        if (v9 != -195851154) {
                            v203 = v202;
                            goto L_b81;
                        }
                        *(uint32_u *)local_118 = 0;
                        local_148 = 0;
                        sub_145049d20(v1, 0x54c030a9, (__clobbered_r8 & 0xffffffffffffff00) | 1, local_118, 0, 0xffff, __unset(stack_38), __unset(stack_40));
                        if (!(*(float_u *)local_118 > 0.0f)) {
                            v203 = NULL;
                            goto L_b79;
                        }
                        v204 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        v205 = v202->f0x10_32;
                    }
                    sub_144dd3330(((void *)(v205)), local_d8);
                    v203 = (struct s_1404fbb70_40 *)sub_144dd3550(v204, *(uint32_u *)local_d8, 10);
                L_b79:
                    if (v203 == NULL) {
                        v203 = v202;
                    }
                } else {
                    v203 = (struct s_1404fbb70_40 *)sub_144e7e0f0(((struct s_140258b20_0 *)(((void * (*)(FD_ANYARGS))sub_144ddb100)(0, 95))), 0x23483771, 10);
                    if (v203 == NULL) {
                        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                        return a2;
                    }
                }
            L_b81:
                v206 = a3->f0x164_32;
                if (v206 >= a3->f0xc_32) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v207 = v206 + 1;
                a3->f0x164_32 = v207;
                if ((uint8_t)sub_1454bfbc0(a3, v207, &local_138) == 0) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v208 = local_138;
                if (v208 < 610944507) {
                    if (v208 == -1924881508) goto L_1404fc310;
                    if (v208 == -82398609) {
                        v209 = (struct s_1451fcd90_0 *)this->f0x308_64;
                        if (v209 == NULL) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                        if ((uint8_t)sub_1454bfbc0(a3, v207, &local_138) == 0) {
                            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                            return a2;
                        }
                        v210 = local_138;
                        v211 = (uint32_t)sub_1451fcdb0(v209);
                        if (v211 == 0) {
                            *(uint64_u *)local_d8 = 0xffffffffffffffff;
                            v212 = 0xffffffff;
                            v89 = *(uint64_u *)local_d8;
                        } else {
                            v213 = 0;
                            v214 = v211 - 1;
                            do {
                                v215 = (uint32_t)(v213 + v214) >> 1;
                                v216 = (uint32_t)sub_1451fcd90(v209, v215);
                                if (v216 < v210) {
                                    v213 = v215 + 1;
                                } else {
                                    if (v216 <= v210) {
                                        sub_145213f90(((struct s_140196350_32 *)(local_d8)), v209, 0xffffffff, v215);
                                        v217 = *(uint32_u *)&local_d8[4];
                                        v89 = *(uint64_u *)local_d8;
                                        *(uint32_u *)local_158 = v217;
                                        sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
                                        return a2;
                                    }
                                    v214 = v215 - 1;
                                }
                            } while ((int32_t)v213 <= (int32_t)v214);
                            *(uint64_u *)local_d8 = 0xffffffffffffffff;
                            v212 = 0xffffffff;
                            v89 = *(uint64_u *)local_d8;
                        }
                        *(uint32_u *)local_158 = v212;
                        sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
                        return a2;
                    }
                } else if (v208 == 610944507 || v208 == 1679633835 || v208 == 1492139358) goto L_1404fc310;
                v218 = (uint32_t)v208;
                v23 = ((uint64_t)(sub_14077d8b0(v203, v218, &local_134)));
                goto L_b11;
            }
            v219 = (struct s_1404fbb70_34 *)sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this, 0xa849395f))), 0xf48be66a);
            if (v219 == NULL) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v220 = (uint8_t)sub_140d561d0(((struct s_140d561d0_0 *)(v219)), (uint32_t)v9);
            if (v219->f0x134_32 <= v220) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v221 = (uint64_t)v220 * 112;
            v222 = ((struct s_1404fbb70_35 *)(*(ptr_u *)(((char *)((void *)v219)) + v221 + 312)));
            if (v222 == NULL) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v223 = a3->f0x164_32;
            if (v223 >= a3->f0xc_32) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v224 = v223 + 1;
            a3->f0x164_32 = v224;
            if ((uint8_t)sub_1454bfbc0(a3, v224, &local_138) == 0) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v225 = local_138;
            if (v225 != 0x180da429) {
                if (v225 != 0xacb1c61c) {
                    v226 = v225;
                    v23 = ((uint64_t)(sub_14240f3c0(v222, v226, &local_134)));
                    goto L_b11;
                }
                *(uint64_u *)local_d8 = 0;
                *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_d8[16] = 0;
                sub_1453c08a0(((struct s_14132ad80_0 *)(local_d8)), v222->f0x4_64);
                v227 = *(uint64_u *)local_d8;
                *(uint64_u *)&local_128[8] = v227;
                if (v227 == 0) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v228 = a3->f0x164_32;
                if (v228 >= a3->f0xc_32) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v229 = v228 + 1;
                a3->f0x164_32 = v229;
                if ((uint8_t)sub_1454bfbc0(a3, v229, &local_138) == 0) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v230 = local_138;
                if (v230 != 0xd17b6e55) {
                    v231 = v230;
                } else if (v219->f0x134_32 <= v220) {
                    v231 = 0x3adb3357;
                } else {
                    v231 = *(uint32_u *)(((char *)((void *)v219)) + 312 + v221 + 32);
                }
                v232 = (uint32_t)sub_1451fcdb0(((struct s_1407e85d0_32 *)(*(uint64_u *)&local_128[8])));
                if (v232 == 0) {
                    *(uint64_u *)local_130 = 0xffffffffffffffff;
                } else {
                    v233 = 0;
                    v234 = v232 - 1;
                    do {
                        v235 = (uint32_t)(v233 + v234) >> 1;
                        v236 = (uint32_t)sub_1451fcd90(((struct s_1407e85d0_32 *)(*(uint64_u *)&local_128[8])), v235);
                        if (v236 < v231) {
                            v233 = v235 + 1;
                        } else {
                            if (v236 <= v231) {
                                sub_145213f90(((struct s_140196350_32 *)(local_130)), ((struct s_1407e85d0_32 *)(*(uint64_u *)&local_128[8])), 0xffffffff, v235);
                                goto L_b137;
                            }
                            v234 = v235 - 1;
                        }
                    } while ((int32_t)v233 <= (int32_t)v234);
                    *(uint64_u *)local_130 = 0xffffffffffffffff;
                }
            L_b137:
                v237 = *(uint64_u *)local_130;
                *(uint32_u *)local_118 = 0;
                v238 = sub_145232b40(v237 >> 32, local_118);
                if (v238 != 0) {
                    v239 = *(uint32_u *)local_118;
                    if (v239 != 0) {
                        v240 = 0;
                        do {
                            v241 = a3->f0x160_32;
                            if (v241 != 10) {
                                v242 = *(uint32_u *)(v238 + (v240 << 2));
                                a3->f0x160_32 = v241 + 1;
                                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v241 << 2) + 312) = v242;
                            }
                            v240 = v240 + 1;
                        } while (v239 != v240);
                    }
                }
                v243 = *(uint32_u *)&g_14ab4344c;
                *(uint64_u *)local_118 = 0;
                *(uint64_u *)&local_118[8] = 0xffffffff00000000;
                *(uint32_u *)&local_118[16] = 0;
                sub_145213ee0(((struct s_140196350_32 *)(local_130)), ((struct s_140196350_32 *)(local_f8)));
                if (*(uint32_u *)local_f8 != v243) {
                    *(uint64_u *)local_f8 = v237;
                    sub_145213ee0(((struct s_140196350_32 *)(local_f8)), ((struct s_140196350_32 *)(local_128)));
                    v244 = *(uint32_u *)local_128;
                    *(uint32_u *)&local_118[12] = v244;
                    v245 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v244, 49);
                    *(uint64_u *)local_118 = 0;
                    if (v245 != NULL) goto L_b268;
                }
                v246 = (uint32_t)sub_1451fcdb0(((struct s_1407e85d0_32 *)(*(uint64_u *)&local_128[8])));
                if (v246 == 0) {
                    *(uint64_u *)local_e0 = 0xffffffffffffffff;
                } else {
                    v247 = 0;
                    v248 = v246 - 1;
                    do {
                        v249 = (uint32_t)(v247 + v248) >> 1;
                        v250 = (uint32_t)sub_1451fcd90(((struct s_1407e85d0_32 *)(*(uint64_u *)&local_128[8])), v249);
                        if (v250 < 0x1bbbad68) {
                            v247 = v249 + 1;
                        } else {
                            if (v250 == 0x1bbbad68) {
                                sub_145213f90(((struct s_140196350_32 *)(local_e0)), ((struct s_1407e85d0_32 *)(*(uint64_u *)&local_128[8])), 0xffffffff, v249);
                                goto L_b176;
                            }
                            v248 = v249 - 1;
                        }
                    } while ((int32_t)v247 <= (int32_t)v248);
                    *(uint64_u *)local_e0 = 0xffffffffffffffff;
                }
            L_b176:
                v251 = *(uint32_u *)&g_14ab4344c;
                sub_145213ee0(((struct s_140196350_32 *)(local_e0)), ((struct s_140196350_32 *)(local_f8)));
                if (*(uint32_u *)local_f8 != v251) {
                    *(uint64_u *)local_f8 = *(uint64_u *)local_e0;
                    sub_145213ee0(((struct s_140196350_32 *)(local_f8)), ((struct s_140196350_32 *)(local_128)));
                    v252 = *(uint32_u *)local_128;
                    *(uint32_u *)&local_118[12] = v252;
                    v245 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v252, 49);
                    *(uint64_u *)local_118 = 0;
                    if (v245 != NULL) goto L_b268;
                }
                sub_1453c08a0(((struct s_14132ad80_0 *)(local_118)), v222->f0x4_64);
                v245 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_118));
                if (v245 == NULL) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
            L_b268:
                v253 = a3->f0x164_32;
                if (v253 >= a3->f0xc_32) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v254 = v253 + 1;
                a3->f0x164_32 = v254;
                if ((uint8_t)sub_1454bfbc0(a3, v254, &local_138) == 0) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v255 = local_138;
                v256 = (uint32_t)sub_1451fcdb0(v245);
                if (v256 == 0) {
                    *(uint64_u *)local_f8 = 0xffffffffffffffff;
                } else {
                    v257 = 0;
                    v258 = v256 - 1;
                    do {
                        v259 = (uint32_t)(v257 + v258) >> 1;
                        v260 = (uint32_t)sub_1451fcd90(v245, v259);
                        if (v260 < v255) {
                            v257 = v259 + 1;
                        } else {
                            if (v260 <= v255) {
                                sub_145213f90(((struct s_140196350_32 *)(local_f8)), v245, 0xffffffff, v259);
                                goto L_b279;
                            }
                            v258 = v259 - 1;
                        }
                    } while ((int32_t)v257 <= (int32_t)v258);
                    *(uint64_u *)local_f8 = 0xffffffffffffffff;
                }
            L_b279:
                v89 = *(uint64_u *)local_f8;
                *(uint32_u *)local_128 = 0;
                v261 = v89 >> 32;
                v262 = sub_145232b40((uint32_t)(v89 >> 32), local_128);
                if (v262 == 0) {
                    *(uint32_u *)local_158 = v261;
                    sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
                    return a2;
                }
                v263 = *(uint32_u *)local_128;
                if (v263 == 0) {
                    *(uint32_u *)local_158 = v261;
                    sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
                    return a2;
                }
                v264 = 0;
                do {
                    v265 = a3->f0x160_32;
                    if (v265 != 10) {
                        v266 = *(uint32_u *)(v262 + (v264 << 2));
                        a3->f0x160_32 = v265 + 1;
                        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v265 << 2) + 312) = v266;
                    }
                    v264 = v264 + 1;
                } while (v263 != v264);
                *(uint32_u *)local_158 = v261;
                sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
                return a2;
            }
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
            *(uint32_u *)&local_d8[16] = 0;
            sub_1453c08a0(((struct s_14132ad80_0 *)(local_d8)), v222->f0xc_64);
            v267 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_d8));
            if (v267 == NULL) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v268 = a3->f0x164_32;
            if (v268 >= a3->f0xc_32) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v269 = v268 + 1;
            a3->f0x164_32 = v269;
            if ((uint8_t)sub_1454bfbc0(a3, v269, &local_138) == 0) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v270 = local_138;
            v271 = (uint32_t)sub_1451fcdb0(v267);
            if (v271 == 0) {
                *(uint64_u *)local_130 = 0xffffffffffffffff;
            } else {
                v272 = 0;
                v273 = v271 - 1;
                do {
                    v274 = (uint32_t)(v272 + v273) >> 1;
                    v275 = (uint32_t)sub_1451fcd90(v267, v274);
                    if (v275 < v270) {
                        v272 = v274 + 1;
                    } else {
                        if (v275 <= v270) {
                            sub_145213f90(((struct s_140196350_32 *)(local_130)), v267, 0xffffffff, v274);
                            goto L_b153;
                        }
                        v273 = v274 - 1;
                    }
                } while ((int32_t)v272 <= (int32_t)v273);
                *(uint64_u *)local_130 = 0xffffffffffffffff;
            }
        L_b153:
            v276 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(local_130)), ((struct s_140196350_32 *)(local_118)));
            if (*(uint32_u *)local_118 - 1 > 0xfffffffc) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            *(uint64_u *)local_118 = v276 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_118)), ((struct s_140196350_32 *)(local_f8)));
            v277 = *(uint32_u *)local_f8;
            sub_145213ee0(((struct s_140196350_32 *)(local_130)), ((struct s_140196350_32 *)(local_128)));
            if (v277 == *(uint32_u *)local_128) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            *(uint64_u *)local_118 = *(uint64_u *)local_130;
            sub_145213ee0(((struct s_140196350_32 *)(local_118)), ((struct s_140196350_32 *)(local_f8)));
            v278 = *(uint32_u *)local_f8;
            v279 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v278, 49);
            if (v279 == NULL) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v280 = a3->f0x164_32;
            if (v280 >= a3->f0xc_32) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v281 = v280 + 1;
            a3->f0x164_32 = v281;
            if ((uint8_t)sub_1454bfbc0(a3, v281, &local_138) == 0) {
                sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                return a2;
            }
            v282 = local_138;
            v283 = (uint32_t)sub_1451fcdb0(v279);
            if (v283 == 0) {
                *(uint64_u *)local_118 = 0xffffffffffffffff;
                v88 = 0xffffffff;
                v89 = *(uint64_u *)local_118;
            } else {
                v284 = 0;
                v285 = v283 - 1;
                do {
                    v286 = (uint32_t)(v284 + v285) >> 1;
                    v287 = (uint32_t)sub_1451fcd90(v279, v286);
                    if (v287 < v282) {
                        v284 = v286 + 1;
                    } else {
                        if (v287 <= v282) {
                            sub_145213f90(((struct s_140196350_32 *)(local_118)), v279, 0xffffffff, v286);
                            v288 = *(uint32_u *)&local_118[4];
                            v89 = *(uint64_u *)local_118;
                            *(uint32_u *)local_158 = v288;
                            sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
                            return a2;
                        }
                        v285 = v286 - 1;
                    }
                } while ((int32_t)v284 <= (int32_t)v285);
                *(uint64_u *)local_118 = 0xffffffffffffffff;
                v88 = 0xffffffff;
                v89 = *(uint64_u *)local_118;
            }
        L_b489:
            *(uint32_u *)local_158 = v88;
            sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
            return a2;
        }
        if (((~v7 | (!f32_lessgreater(as_f32((uint32_t)v6), v5) & !f32_unordered(as_f32((uint32_t)v6), v5))) & 1) != 0) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
        v289 = sub_144124440(this);
        if (v289 == 0) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
        v290 = a3->f0x164_32;
        if (v290 >= a3->f0xc_32) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
        v291 = v290 + 1;
        a3->f0x164_32 = v291;
        if ((uint8_t)sub_1454bfbc0(a3, v291, &local_138) == 0) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
        v23 = ((uint64_t)(sub_142418690(((void *)(v289)), local_138, &local_134)));
    L_b11:
        if (v23 == 0) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
        sub_140ca5a30(a2, ((struct class_1465fb480 *)(this)), ((void *)(v23)), local_134, ((uint64_t)(a3)));
        return a2;
    }
L_b57:
    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    return a2;
L_1404fc310:
    v292 = (struct s_1404fbb70_44 *)sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), 0xf48be66a);
    if (v292 == NULL) {
        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
        return a2;
    }
    *(uint32_u *)local_e0 = 19;
    v293 = (void *)sub_14077d8b0(v203, (uint32_t)v208, local_e0);
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_d8[16] = 0;
    if (v293 == NULL) {
        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
        return a2;
    }
    sub_14077d850(((struct s_14132ad80_0 *)(local_d8)), v293, *(uint32_u *)local_e0);
    v294 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_d8));
    if (v294 == NULL) {
        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
        return a2;
    }
    v295 = a3->f0x164_32;
    if (v295 >= a3->f0xc_32) {
        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
        return a2;
    }
    v296 = v295 + 1;
    a3->f0x164_32 = v296;
    if ((uint8_t)sub_1454bfbc0(a3, v296, &local_138) == 0) {
        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
        return a2;
    }
    v297 = local_138;
    if (v297 != 0xd17b6e55) {
        v298 = v297;
    } else if (v292->f0x134_32 == 0) {
        v298 = 0x3adb3357;
    } else {
        v298 = v292->f0x158_32;
    }
    *(ptr_u *)&local_128[8] = v294;
    v299 = (uint32_t)sub_1451fcdb0(v294);
    if (v299 == 0) {
        v300 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&local_128[8]));
        *(uint64_u *)local_130 = 0xffffffffffffffff;
    } else {
        v301 = 0;
        v302 = v299 - 1;
        do {
            v303 = (uint32_t)(v301 + v302) >> 1;
            v304 = (uint32_t)sub_1451fcd90(((struct s_1407e85d0_32 *)(*(uint64_u *)&local_128[8])), v303);
            if (v304 < v298) {
                v301 = v303 + 1;
            } else {
                if (v304 <= v298) {
                    v300 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&local_128[8]));
                    sub_145213f90(((struct s_140196350_32 *)(local_130)), v300, 0xffffffff, v303);
                    goto L_b227;
                }
                v302 = v303 - 1;
            }
        } while ((int32_t)v301 <= (int32_t)v302);
        v300 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&local_128[8]));
        *(uint64_u *)local_130 = 0xffffffffffffffff;
    }
L_b227:
    v305 = *(uint64_u *)local_130;
    *(uint32_u *)local_118 = 0;
    v306 = sub_145232b40(v305 >> 32, local_118);
    if (v306 != 0) {
        v307 = *(uint32_u *)local_118;
        if (v307 != 0) {
            v308 = 0;
            do {
                v309 = a3->f0x160_32;
                if (v309 != 10) {
                    v310 = *(uint32_u *)(v306 + (v308 << 2));
                    a3->f0x160_32 = v309 + 1;
                    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v309 << 2) + 312) = v310;
                }
                v308 = v308 + 1;
            } while (v307 != v308);
        }
    }
    v311 = *(uint32_u *)&g_14ab4344c;
    *(uint32_u *)&local_118[8] = 0;
    *(uint32_u *)&local_118[16] = 0;
    sub_145213ee0(((struct s_140196350_32 *)(local_130)), ((struct s_140196350_32 *)(local_f8)));
    if (*(uint32_u *)local_f8 != v311) {
        *(uint64_u *)local_f8 = v305;
        sub_145213ee0(((struct s_140196350_32 *)(local_f8)), ((struct s_140196350_32 *)(local_128)));
        v312 = *(uint32_u *)local_128;
        v313 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v312, 49);
        if (v313 != NULL) goto L_b248;
    }
    v314 = (uint32_t)sub_1451fcdb0(v300);
    if (v314 == 0) {
        local_a0 = 0xffffffffffffffff;
    } else {
        v315 = 0;
        v316 = v314 - 1;
        do {
            v317 = (uint32_t)(v315 + v316) >> 1;
            v318 = (uint32_t)sub_1451fcd90(v300, v317);
            if (v318 < 0x1bbbad68) {
                v315 = v317 + 1;
            } else {
                if (v318 == 0x1bbbad68) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_a0)), v300, 0xffffffff, v317);
                    goto L_b243;
                }
                v316 = v317 - 1;
            }
        } while ((int32_t)v315 <= (int32_t)v316);
        local_a0 = 0xffffffffffffffff;
    }
L_b243:
    sub_145213ee0(((struct s_140196350_32 *)(&local_a0)), ((struct s_140196350_32 *)(local_f8)));
    v319 = *(uint32_u *)local_f8;
    *(uint32_u *)&local_118[12] = v319;
    v313 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v319, 49);
    *(uint64_u *)local_118 = 0;
    if (v313 == NULL) {
        sub_1453c08a0(((struct s_14132ad80_0 *)(local_118)), v203->f0x174_64);
        v313 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_118));
        if (v313 == NULL) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
    }
L_b248:
    v320 = a3->f0x164_32;
    if (v320 >= a3->f0xc_32) {
        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
        return a2;
    }
    v321 = v320 + 1;
    a3->f0x164_32 = v321;
    if ((uint8_t)sub_1454bfbc0(a3, v321, &local_138) == 0) {
        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
        return a2;
    }
    v322 = local_138;
    v323 = (uint32_t)sub_1451fcdb0(v313);
    if (v323 == 0) {
        *(uint64_u *)local_f8 = 0xffffffffffffffff;
    } else {
        v324 = 0;
        v325 = v323 - 1;
        do {
            v326 = (uint32_t)(v324 + v325) >> 1;
            v327 = (uint32_t)sub_1451fcd90(v313, v326);
            if (v327 < v322) {
                v324 = v326 + 1;
            } else {
                if (v327 <= v322) {
                    sub_145213f90(((struct s_140196350_32 *)(local_f8)), v313, 0xffffffff, v326);
                    goto L_b259;
                }
                v325 = v326 - 1;
            }
        } while ((int32_t)v324 <= (int32_t)v325);
        *(uint64_u *)local_f8 = 0xffffffffffffffff;
    }
L_b259:
    v89 = *(uint64_u *)local_f8;
    *(uint32_u *)local_128 = 0;
    v328 = v89 >> 32;
    v329 = sub_145232b40((uint32_t)(v89 >> 32), local_128);
    if (v329 == 0) {
        *(uint32_u *)local_158 = v328;
        sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
        return a2;
    }
    v330 = *(uint32_u *)local_128;
    if (v330 == 0) {
        *(uint32_u *)local_158 = v328;
        sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
        return a2;
    }
    v331 = 0;
    do {
        v332 = a3->f0x160_32;
        if (v332 != 10) {
            v333 = *(uint32_u *)(v329 + (v331 << 2));
            a3->f0x160_32 = v332 + 1;
            *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v332 << 2) + 312) = v333;
        }
        v331 = v331 + 1;
    } while (v330 != v331);
    *(uint32_u *)local_158 = v328;
    sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), v89, a3, *(uint64_u *)local_158);
    return a2;
}
