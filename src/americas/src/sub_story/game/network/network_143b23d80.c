#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b23d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_1404322e0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/script/script_14089a280.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140c0dba0.h"
#include "americas/src/sub_story/game/network/network_140d47e00.h"
#include "americas/src/sub_story/game/physics/physics_1414e6d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af380.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde430.h"
#include "americas/src/sub_story/game/task/ai_141f6c3b0.h"
#include "americas/src/sub_story/game/task/ai_141f6c3c0.h"
#include "americas/src/sub_story/game/system/system_141f6c3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcda10.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/system/system_144f9f800.h"
#include "americas/src/sub_story/game/peds/peds_144fdde80.h"
#include "americas/src/sub_story/game/streaming/streaming_145000840.h"
#include "americas/src/sub_story/game/task/ai_14501bf40.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

int32_t sub_143b23d80(void)
{
    return sub_143b24f40(*(uint32_u *)&g_14a4a0440, *(uint32_u *)&g_14a4a0444);
}

int8_t sub_143b23da0(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v12;
    uint64_t v3, v4, v11;
    void *v6;
    struct s_143b23da0_32 *v8;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v2;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v11 = v8->f0x0_64;
        if (v11 != 0) {
            sub_141fcda10(v11 + v9 * v8->f0x8_32);
            v5 = *(uint32_u *)&g_14926a988;
            v3 = *(uint32_u *)&g_14926a99c;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b7:
        v12 = (uint32_t)v4 + 1;
        v4 = v12;
    } while (v12 <= v1);
    return 1;
}

int8_t sub_143b23e70(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v13;
    uint64_t v3, v4;
    void *v6, *v11;
    struct s_143b23e70_32 *v8, *v12;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v2;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b8;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b8;
        v12 = (struct s_143b23e70_32 *)sub_1406663a0(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
        if (v12 != NULL) {
            sub_1415b6fe0(v12);
            v5 = *(uint32_u *)&g_14926a988;
            v3 = *(uint32_u *)&g_14926a99c;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b8:
        v13 = (uint32_t)v4 + 1;
        v4 = v13;
    } while (v13 <= v1);
    return 1;
}

int32_t sub_143b23f50(void)
{
    return sub_143b24e80(*(uint32_u *)&g_14a4a0440, *(uint32_u *)&g_14a4a0444);
}

int8_t sub_143b23f70(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v13;
    uint64_t v3, v4, v12;
    void *v6, *v11;
    struct s_143b23f70_32 *v8;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v2;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b7;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = (uint64_t)v11 + v9 * v8->f0x8_32 + 156;
            sub_1415af3c0(*(uint32_u *)v12);
            sub_141f6c3c0(*(uint32_u *)v12);
            v5 = *(uint32_u *)&g_14926a988;
            v3 = *(uint32_u *)&g_14926a99c;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b7:
        v13 = (uint32_t)v4 + 1;
        v4 = v13;
    } while (v13 <= v1);
    return 1;
}

int32_t sub_143b24050(void)
{
    return sub_143b24da0(*(uint32_u *)&g_14a4a0440, *(uint32_u *)&g_14a4a0444);
}

int8_t sub_143b24070(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v12;
    uint64_t v3, v4;
    void *v6, *v11;
    struct s_143b24070_32 *v8;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v2;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_141f6c3e0(v11 + v9 * v8->f0x8_32);
            v5 = *(uint32_u *)&g_14926a988;
            v3 = *(uint32_u *)&g_14926a99c;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b7:
        v12 = (uint32_t)v4 + 1;
        v4 = v12;
    } while (v12 <= v1);
    return 1;
}

int32_t sub_143b24140(void)
{
    return sub_143b24ce0(*(uint32_u *)&g_14a4a0440, *(uint32_u *)&g_14a4a0444);
}

int8_t sub_143b24160(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v13;
    uint64_t v3, v4;
    void *v6, *v11;
    struct s_143b24160_32 *v8, *v12;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v2;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b8;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b8;
        v12 = (struct s_143b24160_32 *)sub_1454bc500(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
        if (v12 != NULL) {
            sub_140d47eb0(v12);
            v5 = *(uint32_u *)&g_14926a988;
            v3 = *(uint32_u *)&g_14926a99c;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b8:
        v13 = (uint32_t)v4 + 1;
        v4 = v13;
    } while (v13 <= v1);
    return 1;
}

int32_t sub_143b24240(void)
{
    return sub_143b24c20(*(uint32_u *)&g_14a4a0440, *(uint32_u *)&g_14a4a0444);
}

int8_t sub_143b24260(void)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v13;
    uint64_t v3, v10;
    struct s_143b24260_32 *v7;
    void *v11;
    struct s_14066f3a0_0 *v12;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = v2;
    do {
        v5 = *(uint32_u *)&g_14926a988;
        v4 = *(uint32_u *)&g_14926a99c;
        v6 = *(uint32_u *)(*(uint64_u *)&g_14926a990 + ((uint64_t)(v4 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v3) << 2));
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b8;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
        v10 = v7->f0x0_64;
        if (v10 == 0) goto continue_b8;
        v11 = (void *)sub_144e3bfa0(v10 + v8 * v7->f0x8_32);
        v12 = (struct s_14066f3a0_0 *)sub_144e8f430(v11, *(uint32_u *)&g_14999ee54);
        if (v12 != NULL) {
            sub_14066f3a0(v12, 0);
        }
    continue_b8:
        v13 = (uint32_t)v3 + 1;
        v3 = v13;
    } while (v13 <= v1);
    return 1;
}

int32_t sub_143b24320(void)
{
    return sub_143b24b40(*(uint32_u *)&g_14a4a0440, *(uint32_u *)&g_14a4a0444);
}

int8_t sub_143b24340(void)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v13;
    uint64_t v3, v10;
    struct s_143b24340_32 *v7;
    void *v11;
    struct s_14066f5a0_0 *v12;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = v2;
    do {
        v5 = *(uint32_u *)&g_14926a988;
        v4 = *(uint32_u *)&g_14926a99c;
        v6 = *(uint32_u *)(*(uint64_u *)&g_14926a990 + ((uint64_t)(v4 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v3) << 2));
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b8;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
        v10 = v7->f0x0_64;
        if (v10 == 0) goto continue_b8;
        v11 = (void *)sub_144e3bfa0(v10 + v8 * v7->f0x8_32);
        v12 = (struct s_14066f5a0_0 *)sub_144e8f430(v11, *(uint32_u *)&g_1492d79dc);
        if (v12 != NULL) {
            sub_14066f5a0(v12, 0);
        }
    continue_b8:
        v13 = (uint32_t)v3 + 1;
        v3 = v13;
    } while (v13 <= v1);
    return 1;
}

int32_t sub_143b24400(void)
{
    return sub_143b24a60(*(uint32_u *)&g_14a4a0440, *(uint32_u *)&g_14a4a0444);
}

int8_t sub_143b24420(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v12;
    uint64_t v3, v4;
    void *v6, *v11;
    struct s_143b24420_32 *v8;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v2;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_141bde430(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
            v5 = *(uint32_u *)&g_14926a988;
            v3 = *(uint32_u *)&g_14926a99c;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b7:
        v12 = (uint32_t)v4 + 1;
        v4 = v12;
    } while (v12 <= v1);
    return 1;
}

int32_t sub_143b244f0(void)
{
    return sub_143b249a0(*(uint32_u *)&g_14a4a0440, *(uint32_u *)&g_14a4a0444);
}

int8_t sub_143b24510(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v12;
    uint64_t v3, v4;
    void *v6, *v11;
    struct s_143b24510_32 *v8;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v2;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_141f6c3b0(v11 + v9 * v8->f0x8_32);
            v5 = *(uint32_u *)&g_14926a988;
            v3 = *(uint32_u *)&g_14926a99c;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b7:
        v12 = (uint32_t)v4 + 1;
        v4 = v12;
    } while (v12 <= v1);
    return 1;
}

int32_t sub_143b245e0(void)
{
    return sub_143b248e0(*(uint32_u *)&g_14a4a0440, *(uint32_u *)&g_14a4a0444);
}

int8_t sub_143b24600(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v12;
    uint64_t v3, v4;
    void *v6, *v11;
    struct s_143b24600_32 *v8;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v2;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_14089a280(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
            v5 = *(uint32_u *)&g_14926a988;
            v3 = *(uint32_u *)&g_14926a99c;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b7:
        v12 = (uint32_t)v4 + 1;
        v4 = v12;
    } while (v12 <= v1);
    return 1;
}

int8_t sub_143b246d0(void *a1)
{
    sub_1414e6d80(*(uint64_u *)a1 + 1160);
    return 1;
}

int8_t sub_143b246f0(void *a1)
{
    void *v1, *v7, *v12;
    uint32_t v2, v3, v6, v8, v10, v11, v13;
    uint64_t v4, v5;
    struct s_143b246f0_32 *v9;

    v1 = *(ptr_u *)a1;
    v3 = *(uint32_u *)&g_14a4a0440;
    v2 = *(uint32_u *)&g_14a4a0444;
    if (v3 > v2) {
        sub_140432940(v1 + 1176);
        return 1;
    }
    v4 = *(uint32_u *)&g_14926a99c;
    v5 = v3;
    v6 = *(uint32_u *)&g_14926a988;
    v7 = *(ptr_u *)&g_14926a990;
    do {
        v8 = *(uint32_u *)(v7 + ((uint64_t)((uint32_t)v4 - ((uint32_t)(v4 + v5) < v6 ? 0 : v6) + (uint32_t)v5) << 2));
        if (v8 == 0x1ffff) goto continue_b7;
        v9 = *(ptr_u *)&g_14abbe2e8;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b7;
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            sub_1404322e0(v12 + v10 * v9->f0x8_32);
            v6 = *(uint32_u *)&g_14926a988;
            v4 = *(uint32_u *)&g_14926a99c;
            v7 = *(ptr_u *)&g_14926a990;
        }
    continue_b7:
        v13 = (uint32_t)v5 + 1;
        v5 = v13;
    } while (v13 <= v2);
    sub_140432940(v1 + 1176);
    return 1;
}

int8_t sub_143b247e0(void *a1)
{
    struct s_143b247e0_32 *v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x748_16;
    v3 = v1->f0x74c_16;
    v4 = v2;
    for (;;) {
        if (v2 == v3) break;
        v5 = v1->f0x738_64 + (uint64_t)(uint16_t)v4 * 168;
        ((fn_t)*(uint64_u *)(v5 + 144))((v5 + 15) & 0xfffffffffffffff0, v4);
        v6 = v1->f0x74e_16;
        v7 = v1->f0x748_16;
        for (;;) {
            v8 = v7;
            v4 = (v8 + 1) % v6;
            v9 = atomic_cas16((uint64_t)&v1->f0x748_16, v7, (uint16_t)v4);
            v10 = v7 == v9;
            v11 = v10 ? v8 : (uint64_t)v9;
            if (v7 != v11) {
                v7 = v11;
            } else {
                break;
            }
        }
        v2 = v1->f0x74c_16;
        v3 = v4;
    }
    return 1;
}

int8_t sub_143b24860(void *a1)
{
    struct s_143b24860_32 *v1;
    int32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x74e_16;
    return (int32_t)(v1->f0x74a_16 - (uint32_t)v1->f0x748_16 + v2) % v2 != 0;
}

int8_t sub_143b24890(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    sub_140432940(v1 + 1176);
    sub_140432940(v1 + 1488);
    return 1;
}

int8_t sub_143b248d0(void)
{
    return *(int32_u *)&g_14a4a0440 > -1;
}

int32_t sub_143b248e0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v9, v11;
    uint64_t v2, v5;
    void *v3, *v10;
    struct s_143b248e0_32 *v4;

    if (__builtin_expect(!!(((a1 > a2) | ((int32_t)a1 < 0)) != 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14926a988;
    v2 = *(uint32_u *)&g_14926a99c;
    v3 = *(ptr_u *)&g_14926a990;
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = a1;
    do {
        v6 = v2 + v5;
        v7 = *(uint32_u *)(v3 + ((uint64_t)(v6 - (v6 < v1 ? 0 : v1)) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) goto continue_b7;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_b7;
        if ((uint8_t)sub_144f9f800(*(uint32_u *)(v10 + v8 * v4->f0x8_32 + 156)) != 0) {
            return 1;
        }
    continue_b7:
        v11 = (uint32_t)v5 + 1;
        v5 = v11;
    } while (v11 <= a2);
    return 0;
}

int32_t sub_143b249a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v9, v11;
    uint64_t v2, v5;
    void *v3, *v10;
    struct s_143b249a0_32 *v4;

    if (__builtin_expect(!!(((a1 > a2) | ((int32_t)a1 < 0)) != 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14926a988;
    v2 = *(uint32_u *)&g_14926a99c;
    v3 = *(ptr_u *)&g_14926a990;
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = a1;
    do {
        v6 = v2 + v5;
        v7 = *(uint32_u *)(v3 + ((uint64_t)(v6 - (v6 < v1 ? 0 : v1)) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) goto continue_b7;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_b7;
        if ((uint8_t)sub_14501bf40(*(uint32_u *)(v10 + v8 * v4->f0x8_32 + 156)) != 0) {
            return 1;
        }
    continue_b7:
        v11 = (uint32_t)v5 + 1;
        v5 = v11;
    } while (v11 <= a2);
    return 0;
}

int32_t sub_143b24a60(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v9;
    uint32_t v3, v5, v7, v8, v11;
    void *v4, *v10;
    struct s_143b24a60_32 *v6;

    if (__builtin_expect(!!(((a1 > a2) | ((int32_t)a1 < 0)) != 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14926a99c;
    v2 = a1;
    v3 = *(uint32_u *)&g_14926a988;
    v4 = *(ptr_u *)&g_14926a990;
    do {
        v5 = *(uint32_u *)(v4 + ((uint64_t)((uint32_t)v1 - ((uint32_t)(v1 + v2) < v3 ? 0 : v3) + (uint32_t)v2) << 2));
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v9 = v6->f0x0_64;
        if (v9 == 0) goto continue_b8;
        v10 = (void *)sub_144e3bfa0(v9 + v7 * v6->f0x8_32);
        if (sub_144e8f430(v10, *(uint32_u *)&g_1492d79dc) != 0) {
            return 1;
        }
        v3 = *(uint32_u *)&g_14926a988;
        v1 = *(uint32_u *)&g_14926a99c;
        v4 = *(ptr_u *)&g_14926a990;
    continue_b8:
        v11 = (uint32_t)v2 + 1;
        v2 = v11;
    } while (v11 <= a2);
    return 0;
}

int32_t sub_143b24b40(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v9;
    uint32_t v3, v5, v7, v8, v11;
    void *v4, *v10;
    struct s_143b24b40_32 *v6;

    if (__builtin_expect(!!(((a1 > a2) | ((int32_t)a1 < 0)) != 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14926a99c;
    v2 = a1;
    v3 = *(uint32_u *)&g_14926a988;
    v4 = *(ptr_u *)&g_14926a990;
    do {
        v5 = *(uint32_u *)(v4 + ((uint64_t)((uint32_t)v1 - ((uint32_t)(v1 + v2) < v3 ? 0 : v3) + (uint32_t)v2) << 2));
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v9 = v6->f0x0_64;
        if (v9 == 0) goto continue_b8;
        v10 = (void *)sub_144e3bfa0(v9 + v7 * v6->f0x8_32);
        if (sub_144e8f430(v10, *(uint32_u *)&g_14999ee54) != 0) {
            return 1;
        }
        v3 = *(uint32_u *)&g_14926a988;
        v1 = *(uint32_u *)&g_14926a99c;
        v4 = *(ptr_u *)&g_14926a990;
    continue_b8:
        v11 = (uint32_t)v2 + 1;
        v2 = v11;
    } while (v11 <= a2);
    return 0;
}

int32_t sub_143b24c20(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v9, v11;
    uint64_t v2, v5;
    void *v3, *v10;
    struct s_143b24c20_32 *v4;

    if (__builtin_expect(!!(((a1 > a2) | ((int32_t)a1 < 0)) != 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14926a988;
    v2 = *(uint32_u *)&g_14926a99c;
    v3 = *(ptr_u *)&g_14926a990;
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = a1;
    do {
        v6 = v2 + v5;
        v7 = *(uint32_u *)(v3 + ((uint64_t)(v6 - (v6 < v1 ? 0 : v1)) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) goto continue_b7;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_b7;
        if ((uint8_t)sub_144f9f020(*(uint32_u *)(v10 + v8 * v4->f0x8_32 + 156)) != 0) {
            return 1;
        }
    continue_b7:
        v11 = (uint32_t)v5 + 1;
        v5 = v11;
    } while (v11 <= a2);
    return 0;
}

int32_t sub_143b24ce0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v9, v11;
    uint64_t v2, v5;
    void *v3, *v10;
    struct s_143b24ce0_32 *v4;

    if (__builtin_expect(!!(((a1 > a2) | ((int32_t)a1 < 0)) != 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14926a988;
    v2 = *(uint32_u *)&g_14926a99c;
    v3 = *(ptr_u *)&g_14926a990;
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = a1;
    do {
        v6 = v2 + v5;
        v7 = *(uint32_u *)(v3 + ((uint64_t)(v6 - (v6 < v1 ? 0 : v1)) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) goto continue_b7;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_b7;
        if ((uint8_t)sub_14509c4e0(*(uint32_u *)(v10 + v8 * v4->f0x8_32 + 156)) != 0) {
            return 1;
        }
    continue_b7:
        v11 = (uint32_t)v5 + 1;
        v5 = v11;
    } while (v11 <= a2);
    return 0;
}

int32_t sub_143b24da0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v7, v8, v9, v10, v12, v14;
    uint64_t v2, v5, v6, v13;
    void *v3, *v11;
    struct s_143b24da0_32 *v4;

    if (((a1 > a2) | ((int32_t)a1 < 0)) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14926a99c;
    v1 = *(uint32_u *)&g_14926a988;
    v4 = *(ptr_u *)&g_14abbe2e8;
    v3 = *(ptr_u *)&g_14926a990;
    v5 = a1;
    v6 = 0;
    do {
        v7 = v2 + v5;
        v8 = *(uint32_u *)(v3 + ((uint64_t)(v7 - (v7 < v1 ? 0 : v1)) << 2));
        if (v8 == 0x1ffff) goto continue_b8;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v4->f0x30_32) != 0) goto continue_b8;
        if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b8;
        v11 = (void *)v4->f0x0_64;
        if (v11 == NULL) goto continue_b8;
        v12 = *(uint32_u *)(v11 + v9 * v4->f0x8_32 + 156);
        v13 = sub_145000840(v12);
        v6 = (v6 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v13 != 0) {
            return v6;
        }
        if ((uint8_t)sub_144fdde80(v12) != 0) {
            return v6;
        }
    continue_b8:
        v14 = (uint32_t)v5 + 1;
        v5 = v14;
    } while (v14 <= a2);
    return 0;
}

int32_t sub_143b24e80(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v9, v11;
    uint64_t v2, v5;
    void *v3, *v10;
    struct s_143b24e80_32 *v4;

    if (__builtin_expect(!!(((a1 > a2) | ((int32_t)a1 < 0)) != 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14926a988;
    v2 = *(uint32_u *)&g_14926a99c;
    v3 = *(ptr_u *)&g_14926a990;
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = a1;
    do {
        v6 = v2 + v5;
        v7 = *(uint32_u *)(v3 + ((uint64_t)(v6 - (v6 < v1 ? 0 : v1)) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) goto continue_b7;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_b7;
        if ((uint8_t)sub_144efd170(*(uint32_u *)(v10 + v8 * v4->f0x8_32 + 156)) != 0) {
            return 1;
        }
    continue_b7:
        v11 = (uint32_t)v5 + 1;
        v5 = v11;
    } while (v11 <= a2);
    return 0;
}

int32_t sub_143b24f40(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v7, v8, v10;
    uint64_t v2;
    void *v3, *v9;
    struct s_143b24f40_32 *v4;

    if ((((uint32_t)a1 > a2) | ((int32_t)a1 < 0)) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14926a988;
    v2 = *(uint32_u *)&g_14926a99c;
    v3 = *(ptr_u *)&g_14926a990;
    v4 = *(ptr_u *)&g_14abbe2e8;
    do {
        v5 = v2 + a1;
        v6 = *(uint32_u *)(v3 + ((uint64_t)(v5 - (v5 < v1 ? 0 : v1)) << 2));
        if (v6 == 0x1ffff) goto continue_143b24fd2;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v4->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_143b24fd2;
        v9 = (void *)v4->f0x0_64;
        if (v9 != NULL && *(uint64_u *)(v9 + v7 * v4->f0x8_32 + 224) != 0) {
            return 1;
        }
    continue_143b24fd2:
        v10 = (uint32_t)a1 + 1;
        a1 = v10;
    } while (v10 <= a2);
    return 0;
}
