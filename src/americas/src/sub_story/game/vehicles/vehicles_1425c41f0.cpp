#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049520.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1403d88b0.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/script/script_14089b770.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad5100.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/camera/camera_140bc0380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/scene/scene_141324e60.h"
#include "americas/src/sub_story/game/system/system_141534780.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3e70.h"
#include "americas/src/sub_story/game/network/network_1416f4200.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3a50.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/system/system_141c82c30.h"
#include "americas/src/sub_story/game/animation/animation_141db25b0.h"
#include "americas/src/sub_story/game/system/system_141e6c4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90250.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_142924fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1458dda40.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"

void sub_1425c41f0(void)
{
    uint64_t v1;

    sub_1425c5900();
    v1 = *(uint64_u *)&g_1476765b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1476765b8 = 0;
    return;
}

void sub_1425c4220(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476765c4 = 0;
    v1 = *(uint64_u *)&g_1476765c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476765c0 = 0;
    *(uint64_u *)&g_1476765c8 = 0;
    return;
}

void sub_1425c4260(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476765d4 = 0;
    v1 = *(uint64_u *)&g_1476765d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476765d0 = 0;
    *(uint64_u *)&g_1476765d8 = 0;
    return;
}

void sub_1425c42a0(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1476765e8;
    v2 = *(uint32_u *)&g_1476765e4;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 24;
        v4 = (uint64_t)v2 * 56;
        do {
            sub_144e3af50(v3);
            v3 = ((char *)(v3)) + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_1476765e4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1476765e0 = 0;
    *(uint64_u *)&g_1476765e8 = 0;
    return;
}

void sub_1425c4310(void)
{
    uint64_t v1;

    sub_1425c57c0();
    v1 = *(uint64_u *)&g_149188b28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149188b28 = 0;
    return;
}

void sub_1425c4340(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    *(uint32_u *)&g_1476766f4 = 0;
    v1 = *(uint64_u *)&g_1476766f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476766f0 = 0;
    *(uint64_u *)&g_1476766f8 = 0;
    *(uint32_u *)&g_1476766e4 = 0;
    v2 = *(uint64_u *)&g_1476766e8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1476766e0 = 0;
    *(uint64_u *)&g_1476766e8 = 0;
    *(uint32_u *)&g_1476766d4 = 0;
    v3 = *(uint64_u *)&g_1476766d8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1476766d0 = 0;
    *(uint64_u *)&g_1476766d8 = 0;
    *(uint32_u *)&g_1476766c4 = 0;
    v4 = *(uint64_u *)&g_1476766c8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1476766c0 = 0;
    *(uint64_u *)&g_1476766c8 = 0;
    *(uint32_u *)&g_1476766b4 = 0;
    v5 = *(uint64_u *)&g_1476766b8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_1476766b0 = 0;
    *(uint64_u *)&g_1476766b8 = 0;
    *(uint32_u *)&g_1476766a4 = 0;
    v6 = *(uint64_u *)&g_1476766a8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_1476766a0 = 0;
    *(uint64_u *)&g_1476766a8 = 0;
    *(uint32_u *)&g_147676694 = 0;
    v7 = *(uint64_u *)&g_147676698;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_147676690 = 0;
    *(uint64_u *)&g_147676698 = 0;
    *(uint32_u *)&g_147676684 = 0;
    v8 = *(uint64_u *)&g_147676688;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_147676680 = 0;
    *(uint64_u *)&g_147676688 = 0;
    *(uint32_u *)&g_147676674 = 0;
    v9 = *(uint64_u *)&g_147676678;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_147676670 = 0;
    *(uint64_u *)&g_147676678 = 0;
    return;
}

void sub_1425c44d0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147676708;
    v2 = *(uint32_u *)&g_147676704;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144fefc30(v1);
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147676708;
    }
    *(uint32_u *)&g_147676704 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147676700 = 0;
    *(uint64_u *)&g_147676708 = 0;
    return;
}

void sub_1425c4540(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14767677c != 0) {
        v1 = *(uint64_u *)&g_147676770;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_1425c4560(void)
{
    *(ptr_u *)&g_147676780 = (void *)&g_1461d17f0;
    return sub_1458f4f90(((struct class_14618dfd0 *)(&g_147676780)));
}

int32_t sub_1425c4580(void)
{
    *(ptr_u *)&g_1476767c0 = (void *)&g_1461d17f0;
    return sub_1458f4f90(((struct class_14618dfd0 *)(&g_1476767c0)));
}

void sub_1425c45a0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147676808;
    v2 = *(uint32_u *)&g_147676800;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147676804 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147676800 = 0;
    *(uint64_u *)&g_147676808 = 0;
    return;
}

void sub_1425c46e0(void)
{
    void *v1, *v4, *v5, *v7, *v8;
    uint32_t v2, v10;
    uint64_t v3, v6;
    struct s_1425c46e0_32 *v9;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147676818;
    local_48 = (uint64_t)v1;
    v2 = *(uint32_u *)&g_147676810;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 24;
        v5 = v1;
        do {
            v6 = 0;
            v7 = v4;
            do {
                v8 = ((char *)(v5)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b7;
                *(uint8_t *)v8 = 128;
                v9 = ((struct s_14007cb10_16 *)(*(ptr_u *)v7));
                if (v9 == NULL) goto continue_b7;
                v10 = v9->f0x54_32;
                v9->f0x54_32 = v10 - 1;
                if (v10 == 1) {
                    sub_144ea5b80(((struct class_14618dfd0 *)(&g_147676780)), v9);
                }
            continue_b7:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 16;
            } while (v6 != 16);
            v5 = ((char *)(v5)) + 272;
            v4 = ((char *)(v4)) + 272;
        } while ((uint64_t)v5 != v3);
    }
    *(uint32_u *)&g_147676814 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147676810 = 0;
    *(uint64_u *)&g_147676818 = 0;
    return;
}

void sub_1425c47b0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    if (*(uint16_u *)&g_14ab83e5a != 0) {
        v1 = *(uint64_u *)&g_14ab83e50;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_14019a120(((struct s_14019a120_0 *)(&g_14ab83e38)));
    if (*(uint16_u *)&g_14ab83e32 != 0) {
        v2 = *(uint64_u *)&g_14ab83e28;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14ab83e22 != 0) {
        v3 = *(uint64_u *)&g_14ab83e18;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14ab83e12 != 0) {
        v4 = *(uint64_u *)&g_14ab83e08;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14ab83e02 != 0) {
        v5 = *(uint64_u *)&g_14ab83df8;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14ab83df2 != 0) {
        v6 = *(uint64_u *)&g_14ab83de8;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14ab83de2 != 0) {
        v7 = *(uint64_u *)&g_14ab83dd8;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

int32_t sub_1425c4890(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1425c4890_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147676868;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1425c4890_32 *)(*(ptr_u *)(*(uint64_u *)&g_147676860 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1425c4890_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147676868;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147676860;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147676860 = 0;
    *(uint32_u *)&g_147676870 = 0;
    *(uint32_u *)&g_147676868 = 0;
    return 0;
}

int32_t sub_1425c4910(void)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (*(uint16_u *)&g_1476aa80a != 0) {
        v1 = *(uint64_u *)&g_1476aa800;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    *(uint32_u *)&g_147690854 = 0;
    *(uint32_u *)&g_147690850 = 350;
    if (*(uint16_u *)&g_14769083a != 0) {
        v2 = *(uint64_u *)&g_147690830;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = *(uint32_u *)&g_147676884;
    *(uint32_u *)&g_147676884 = 0;
    *(uint32_u *)&g_147676880 = 350;
    return v3;
}

void sub_1425c4990(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1476aa828;
    v2 = *(uint32_u *)&g_1476aa820;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1476aa824 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1476aa820 = 0;
    *(uint64_u *)&g_1476aa828 = 0;
    return;
}

void sub_1425c4ad0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint32_t v2, v22;
    uint64_t v3, v4, v23, v24;

    v1 = *(ptr_u *)&g_14909ebf8;
    v2 = *(uint32_u *)&g_14909ebf0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14909ebf8;
    }
    *(uint32_u *)&g_14909ebf4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14909ebf0 = 0;
    *(uint64_u *)&g_14909ebf8 = 0;
    v21 = *(ptr_u *)&g_14909ebe8;
    v22 = *(uint32_u *)&g_14909ebe0;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 400;
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 400;
        } while (v23 != v24);
        v21 = *(ptr_u *)&g_14909ebe8;
    }
    *(uint32_u *)&g_14909ebe4 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_14909ebe0 = 0;
    *(uint64_u *)&g_14909ebe8 = 0;
    return;
}

int32_t sub_1425c4d40(void)
{
    return sub_144fefc30(&g_1476aaad0);
}

void sub_1425c4d50(void)
{
    ((struct class_1463008d0 *)((struct class_1463008d0 *)&g_1476af4e0))->dtor(); return;
}

void sub_1425c4d60(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_1476b3800))->dtor(); return;
}

void sub_1425c4d70(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1476b3f58)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1476b3f50))); return;
}

void sub_1425c4d90(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1476b3f68)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1476b3f60))); return;
}

void sub_1425c4db0(void)
{
    sub_142913db0(); return;
}

void sub_1425c4dc0(void)
{
    sub_1425c5210(((struct s_140495970_32 *)(&g_1476b48f0)));
    sub_1425c5210(((struct s_140495970_32 *)(&g_1476b48d8))); return;
}

void sub_1425c4de0(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_1476b4940))->dtor(); return;
}

void sub_1425c4df0(void)
{
    ((struct class_146202f60 *)((struct class_146202f60 *)&g_1476b4a00))->dtor(); return;
}

void sub_1425c4e00(void)
{
    sub_1425c4f90(); return;
}

int32_t sub_1425c4e10(void)
{
    uint64_t v1, v2, v3, v7, v8, v10;
    void *v4, *v6, *v9;
    uint32_t v5;

    *(uint32_u *)&g_14908f01c = 0;
    v1 = *(uint64_u *)&g_14908f020;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14908f018 = 0;
    *(uint64_u *)&g_14908f020 = 0;
    v2 = *(uint64_u *)&g_14908f008;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&g_14908f008 = 0;
    v3 = *(uint64_u *)&g_14908eff8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_u *)&g_14908eff8 = 0;
    v4 = *(ptr_u *)&g_14908eff0;
    v5 = *(uint32_u *)&g_14908efec;
    if (v5 != 0) {
        v6 = ((char *)(v4)) + 40;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            *(uint32_u *)(((char *)(v9)) - 4) = 0;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint128_u *)(((char *)(v9)) - 8) = 0;
            v8 = v8 + 48;
        } while (v7 != v8);
        v4 = *(ptr_u *)&g_14908eff0;
    }
    *(uint32_u *)&g_14908efec = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint32_u *)&g_14908efe8 = 0;
    *(uint64_u *)&g_14908eff0 = 0;
    *(uint64_u *)&g_149022dc4 = 25;
    *(uint64_u *)&g_1490034a8 = 25;
    return 25;
}

int32_t sub_1425c4f20(void)
{
    sub_1406b9940(((struct s_140001550_33 *)(&g_1476b8ea8)));
    return sub_144fefc30(&g_1476b8ea8);
}

void sub_1425c4f50(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1476b8fc8)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1476b8fc0))); return;
}

void sub_1425c4f70(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1476b8fd8)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1476b8fd0))); return;
}

void sub_1425c4f90(void)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14909ec30;
    if (v1 != NULL) {
        sub_141534780(v1);
        *(uint64_u *)&g_14909ec30 = 0;
    }
    v2 = *(ptr_u *)&g_14909ec28;
    if (v2 != NULL) {
        sub_141534780(v2);
        *(uint64_u *)&g_14909ec28 = 0;
    }
    *(v256_u *)&g_1490a0710 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a06f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a06d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a06b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a0690 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a0670 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a0650 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a0630 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f880 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f8a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f8c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f8e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f900 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f920 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f940 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f960 = v256(0, 0, 0, 0);
    if (*(uint16_u *)&g_14909ec22 != 0) {
        v3 = *(uint64_u *)&g_14909ec18;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14909ec12 != 0) {
        v4 = *(uint64_u *)&g_14909ec08;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void class_146202f60::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint64_t v5, v6, v7, v8;

    this->vt = ((struct class_146202f60_vtbl *)((void *)&g_146202f60));
    ((struct class_146300980 *)((struct class_146300980 *)((uint64_t)this + 1456)))->dtor();
    v1 = (struct s_1450cb0e0_0 *)this->f0x428_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 1064);
    }
    this->f0x428_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x420_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 1056);
    }
    this->f0x420_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x418_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 1048);
    }
    this->f0x418_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x410_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 1040);
    }
    this->f0x410_64 = 0;
    if (this->f0x222_16 != 0) {
        v5 = this->f0x218_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x212_16 != 0) {
        v6 = this->f0x208_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x202_16 != 0) {
        v7 = this->f0x1f8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    this->f0x1ec_32 = 0;
    v8 = this->f0x1f0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    return;
}

struct class_146202f60 *class_146202f60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void sub_1425c5210(struct s_1425c5220_0 *a1)
{
    sub_1425c5220(a1); return;
}

void sub_1425c5220(struct s_1425c5220_0 *a1)
{
    void *v1;

    if (a1->f0x11_8 == 1) {
        v1 = (void *)a1->f0x8_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_1425c5260(void)
{
    ((struct class_1461fffc0 *)((struct class_1461fffc0 *)&g_147651330))->dtor(); return;
}

void class_1461fffc0::dtor()
{
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v7, v10;
    struct s_1425c5220_0 *v4;
    void *v6;
    struct s_1425c5220_0 *v9;

    this->vt = ((struct class_1461fffc0_vtbl *)((void *)&g_1461fffc0));
    v1 = this->f0x19c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140495970_32 *)(*(ptr_u *)(this->f0x1a0_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_1425c5210(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v3 = this->f0x19c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x190_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)this)) + 157;
        v7 = 0;
        v8 = v5;
        do {
            if (*(uint8_t *)v6 != 1) goto continue_b10;
            v9 = ((struct s_140495970_32 *)(*(ptr_u *)(((char *)(v6)) - 13)));
            if (v9 != NULL) {
                sub_1425c5210(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
                v8 = this->f0x190_32;
            }
        continue_b10:
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 16;
        } while (v7 < v8);
    }
    this->f0x19c_32 = 0;
    v10 = this->f0x1a0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    return;
}

struct class_1461fffc0 *class_1461fffc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

struct class_14659e650 *sub_1425c5380(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bebd8));
}

struct class_14659e650 *sub_1425c5390(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468beb18));
}

struct class_14659e650 *sub_1425c53a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bea80));
}

void *sub_1425c53b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(84, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0xffffffff;
    }
    return v1;
}

struct class_14659e650 *sub_1425c53d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468be670));
}

uint64_t sub_1425c53e0(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(116, 4);
}

struct class_146300e08 *sub_1425c53f0(void)
{
    struct class_146300e08 *v1;

    v1 = (struct class_146300e08 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146300e08_vtbl *)((void *)&g_146300e08));
        sub_1458dda40(((struct s_1458dda40_0 *)(((char *)((void *)v1)) + 8)));
        v1->f0xe0_64 = 0;
        v1->f0xe8_32 = 0;
        v1->f0xf0_64 = 0;
        v1->f0xf8_32 = 0;
    }
    return v1;
}

void sub_1425c5450(uint64_t a1, struct class_146300e08 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146300e08_vtbl *)((void *)&g_146300e08));
        sub_1458dda40(((struct s_1458dda40_0 *)(((char *)((void *)a2)) + 8)));
        a2->f0xe0_64 = 0;
        a2->f0xe8_32 = 0;
        a2->f0xf0_64 = 0;
        a2->f0xf8_32 = 0;
    }
    return;
}

struct class_146300e08 *class_146300e08::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146300e08_vtbl *)((void *)&g_146300e08));
    if (this->f0xfa_16 != 0) {
        v1 = this->f0xf0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xea_16 != 0) {
        v2 = this->f0xe0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

struct class_14659e650 *sub_1425c5510(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bdf68));
}

struct s_1458dda40_0 *sub_1425c5520(void)
{
    struct s_1458dda40_0 *v1;

    v1 = (struct s_1458dda40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(212, 4);
    if (v1 != NULL) {
        sub_1458dda40(v1);
    }
    return v1;
}

void sub_1425c5550(uint64_t a1, struct s_1458dda40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458dda40(a2); return;
}

struct class_14659e650 *sub_1425c5560(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bdde0));
}

struct class_14659e650 *sub_1425c5570(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bdcb8));
}

void *sub_1425c5580(void)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)(v1)) + 8) = v_eq32x4(v2, v2);
    }
    return v1;
}

uint128_t sub_1425c55b0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        a1 = v_eq32x4(a1, a1);
        *(uint128_u *)(((char *)(a2)) + 8) = a1;
    }
    return a1;
}

struct class_14659e650 *sub_1425c55c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bdb18));
}

uint64_t sub_1425c55d0(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
}

struct class_14659e650 *sub_1425c55e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bda08));
}

uint64_t sub_1425c55f0(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
}

struct s_1425c56a0_0 *sub_1425c5600(void)
{
    struct s_1425c56a0_0 *v1;

    v1 = (struct s_1425c56a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_1425c56a0(v1);
    }
    return v1;
}

void sub_1425c5630(uint64_t a1, struct s_1425c56a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1425c56a0(a2); return;
}

void sub_1425c5640(uint64_t a1, struct s_1425c5640_1 *a2)
{
    uint64_t v1, v2;

    sub_140cbddf0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 88)));
    v1 = a2->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x60_64 = 0;
    sub_140cbe000(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 72)));
    v2 = a2->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x50_64 = 0;
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a2)) + 40)));
    sub_144fb0780(((struct s_140e067c0_0 *)(a2))); return;
}

struct s_1425c56a0_0 *sub_1425c56a0(struct s_1425c56a0_0 *a1)
{
    sub_140e067c0(((struct s_140e067c0_0 *)(a1)));
    a1->f0x20_32 = 0x41a00000;
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 40)));
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_1425c56e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bd2b0));
}

struct s_140e067c0_0 *sub_1425c56f0(void)
{
    struct s_140e067c0_0 *v1;

    v1 = (struct s_140e067c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_140e067c0(v1);
    }
    return v1;
}

void sub_1425c5720(uint64_t a1, struct s_140e067c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e067c0(a2); return;
}

void sub_1425c5730(uint64_t a1, struct s_144fb0780_0 *a2)
{
    sub_144fb0780(a2); return;
}

struct class_14659e650 *sub_1425c5740(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bd228));
}

struct s_1425c5750_16 *sub_1425c5750(void)
{
    struct s_1425c5750_16 *v1;

    v1 = (struct s_1425c5750_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_140e067c0(((struct s_140e067c0_0 *)(v1)));
        v1->f0x20_32 = 0x41a00000;
    }
    return v1;
}

void sub_1425c5790(uint64_t a1, struct s_1425c5790_1 *a2)
{
    if (a2 != NULL) {
        sub_140e067c0(((struct s_140e067c0_0 *)(a2)));
        a2->f0x20_32 = 0x41a00000;
    }
    return;
}

void sub_1425c57c0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149188b28;
    v2 = *(uint32_u *)&g_149188b20;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149188b24 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149188b28 = 0;
    *(uint32_u *)&g_149188b20 = 0;
    return;
}

void sub_1425c5900(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1476765b8;
    v2 = *(uint32_u *)&g_1476765b0;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1476765b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1476765b8 = 0;
    *(uint32_u *)&g_1476765b0 = 0;
    return;
}
