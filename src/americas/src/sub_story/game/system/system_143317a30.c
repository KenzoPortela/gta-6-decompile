#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143317a30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a40.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/physics/physics_140c3e750.h"
#include "americas/src/sub_story/game/system/system_140c3e760.h"
#include "americas/src/sub_story/game/system/system_14134bf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/peds/peds_141c955b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/script/script_1457e6250.h"
#include "americas/src/sub_story/game/system/system_145d518d0.h"

void sub_143317a30(struct s_143317c00_0 *a1, struct s_143317c00_1 *a2)
{
    sub_143317c00(a1, a2); return;
}

uint64_t sub_143317a40(uint64_t a1, struct s_143317b70_0 *a2)
{
    return sub_143317b70(a2);
}

void sub_143317a50(void *a1, struct s_143317a50_1 *a2)
{
    sub_143317ae0(a1, a2->f0x18_32, a2->f0x1c_8); return;
}

void sub_143317a60(uint64_t a1, struct s_143317a60_1 *a2)
{
    uint32_t v1;
    struct s_143317a60_32 *v2;
    uint64_t v3;
    uint8_t local_1c[12];

    v1 = a2->f0x20_32;
    if (((v1 != 0) & (a2->f0x28_8 >> 2)) != 1) {
        return;
    }
    v2 = (struct s_143317a60_32 *)a2->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x20_32;
    }
    if ((uint8_t)sub_143317ad0(v3) != 0) {
        sub_1401807d0(local_1c, 0xbb21d69f, v1, 0);
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_1c, 159)   != 0) {
            sub_141795010(local_1c, 1);
        }
    }
    return;
}

int8_t sub_143317ad0(uint32_t a1)
{
    return a1 != 0x154deaae;
}

void sub_143317ae0(void *a1, uint32_t a2, uint8_t a3)
{
    uint8_t local_1c[12];

    if ((a3 & 4) == 0) {
        return;
    }
    sub_1401807d0(local_1c, 0x10d74e3f, a2, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_1c, 63)   != 0) {
        if ((uint32_t)sub_140c3e750(local_1c) == 0) {
            sub_1409620b0(a1 + 184, 1);
        }
        sub_141795010(local_1c, 1);
    }
    sub_1409620b0(a1 + 168, 1);
    return;
}

struct class_1463f1b30 *sub_143317b70(struct s_143317b70_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1463f1b30 *v3;
    uint8_t local_28[12];
    uint8_t local_1c[12];

    v1 = *(uint64_u *)&g_14a922f98 + 8264;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = a1->f0x10_32;
    sub_1401807d0(local_1c, 0xa49f352b, a1->f0x14_32, 0xd609028b);
    sub_141795010(local_1c, 1);
    sub_1401807d0(local_28, 0xa49f352b, 0, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_28, 43, 0, 139)   != 0) {
        sub_141795010(local_28, 1);
    }
    v3 = *(ptr_u *)&g_14a922f98;
    v3->f0x2048_32 = v2;
    return (struct class_1463f1b30 *)v3;
}

void sub_143317c00(struct s_143317c00_0 *a1, struct s_143317c00_1 *a2)
{
    uint64_t v1, v7, v8, v9, v13, v14, v15;
    uint32_t v2, v3, v5, v6, v11, v12, v16;
    void *v4, *v10;
    uint8_t local_68[12];
    uint8_t local_5c[12];
    uint8_t local_50[8];
    uint8_t local_44[8];

    v1 = a2->f0x18_64;
    if (v1 - 1 <= 0xfffffffe) {
        sub_140203d60((void *)a1 + 104, v1);
        v2 = a2->f0x20_32;
        if (v2 != 0) {
            sub_1401807d0(local_5c, 0xf11e63c6, v2, 0xd609028b);
            if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_5c, 198)   != 0) {
                sub_140b18a40(local_5c, a2->f0x18_32);
            }
        }
    }
    sub_1409620b0((void *)a1 + 56, 1);
    v3 = a2->f0x10_32;
    if (v3 == 0) {
        return;
    }
    sub_1401807d0(local_44, 0xf11e63c6, v3, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_44, 198)   != 0) {
        sub_140b18a40(local_44, a2->f0x18_32);
        if ((uint8_t)sub_140b18a70(local_44) != 0) {
            v4 = (void *)a1 + 152;
            if ((uint8_t)sub_140b18a70(v4) != 0) {
                v5 = a1->f0xa0_32;
                v6 = *(uint32_u *)&local_44[4];
                sub_1401807d0(local_5c, *(uint32_u *)local_44, v6, v5);
                v7 = sub_14179d5d0(v4);
                sub_1401807d0(local_68, *(uint32_u *)local_44, (uint32_t)v7, v5);
                if ((uint8_t)sub_145037e50(local_5c, local_68) == 0) {
                    v8 = sub_14134bf60(local_5c);
                    if (__builtin_expect(!!((uint8_t)sub_140b18a70(local_68) == 0), 1)) {
                        v9 = 0;
                    } else {
                        v9 = sub_14134bf60(local_68);
                    }
                    if (v8 > v9) {
                        sub_1457e6250(v4, v6);
                    }
                }
            }
        }
    }
    sub_1401807d0(local_50, 0x2e2b4701, a2->f0x10_32, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_50, 1)   != 0) {
        if ((uint32_t)sub_140c3e750(local_50) == 0) {
            sub_1409620b0((void *)a1 + 72, 1);
            if ((uint8_t)sub_141c955b0(a2->f0x10_32, 0x802a2127) != 0) {
                sub_1409620b0((void *)a1 + 88, 1);
            }
        }
        sub_141795010(local_50, 1);
        if ((uint8_t)sub_140b18a70(local_50) != 0) {
            v10 = (void *)a1 + 120;
            if ((uint8_t)sub_140b18a70(v10) != 0) {
                v11 = a1->f0x80_32;
                v12 = *(uint32_u *)&local_50[4];
                sub_1401807d0(local_5c, *(uint32_u *)local_50, v12, v11);
                v13 = sub_14179d5d0(v10);
                sub_1401807d0(local_68, *(uint32_u *)local_50, (uint32_t)v13, v11);
                if ((uint8_t)sub_145037e50(local_5c, local_68) == 0) {
                    v14 = sub_140c3e760(local_5c);
                    if ((uint8_t)sub_140b18a70(local_68) == 0) {
                        v15 = 0;
                    } else {
                        v15 = sub_140c3e760(local_68);
                    }
                    if (__builtin_expect(!!((uint32_t)v14 > (uint32_t)v15), 0)) {
                        sub_1457e6250(v10, v12);
                    }
                }
            }
        }
    }
    v16 = a2->f0x20_32;
    if (v16 == 0) {
        return;
    }
    sub_1401807d0(local_5c, 0x2e2b4701, v16, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_5c, 1)   != 0) {
        sub_141795010(local_5c, 1);
    }
    sub_1401807d0(local_68, 0x5a70b634, a2->f0x20_32, 0xd609028b);
    if (__builtin_expect(!!((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_68, 52)   != 0), 0)) {
        sub_145d518d0(local_68, a2->f0x10_32);
    }
    return;
}
