#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1406c97c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t sub_1406c97c0(uint64_t a1, uint8_t a2)
{
    struct s_140dcd1d0_0 *v1;
    struct s_1406c9820_0 *v2;

    if (*(int32_u *)&g_14aaf2fb4 > 0 || a1 != 0) {
        return 0;
    }
    if ((a2 & 1) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab73228;
    if ((uint8_t)sub_1405dbd50(v1) != 0) {
        return 1;
    }
    v2 = (struct s_1406c9820_0 *)sub_140dcd1d0(v1, 1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1406c9820(v2) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1406c9820(struct s_1406c9820_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x54_32;
    if (v1 != 5) {
        if (v1 != 4) {
            return 0;
        }
        if ((uint8_t)sub_1451cca70(a1->f0x50_16) == 0) {
            return 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1)   == 0) {
        return 0;
    }
    local_14 = 0xffffffff;
    sub_1406c98a0(a1, &local_14, &local_18);
    v2 = sub_144e66270(local_14);
    if ((uint32_t)v2 == 0 || (a1->f0x5c4_8 == 0 && a1->f0x5c3_8 != 1) || local_18 != 0) {
        return 1;
    }
    return 0;
}

void sub_1406c98a0(struct s_1406c98a0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1406c98a0_32 *v3;
    void *v4;

    v1 = a1->f0x564_32;
    for (;;) {
        v2 = v1 - 1;
        if (v1 != 0) goto continue_1406c98bf;
        v3 = (struct s_1406c98a0_32 *)a1->f0x570_64;
        if (v3 == NULL) break;
        *(uint32_u *)a2 = v3->f0x12_32;
        *(uint32_u *)a3 = v3->f0x16_8;
        break;
    continue_1406c98bf:
        v4 = *(ptr_u *)(a1->f0x568_64 + (v2 << 3));
        VCALL(v4, 15)(v4);
        if ((uint32_t)sub_144e66270(*(uint32_u *)a2) != 0) break;
        v1 = v2;
    }
    return;
}
