#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420151e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1420151e0(struct s_144d9e2f0_0 *a1, struct s_1420151e0_1 *a2)
{
    uint64_t v1;
    struct s_1420151e0_32 *v2;
    uint32_t v3, v10;
    struct s_1420151e0_33 *v4;
    struct s_1420151e0_34 *v5;
    struct s_1420151e0_35 *v6;
    struct s_1420151e0_36 *v7;
    struct s_1420151e0_37 *v8;
    struct s_1420151e0_38 *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_144d9e2f0(a1, 0xd7343f81);
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(v1 + 4) != 3) {
        return;
    }
    if (*(uint8_t *)(v1 + 8) != 1) {
        return;
    }
    v2 = (struct s_1420151e0_32 *)sub_144d9e2f0(a1, 0x37670841);
    if (v2 != NULL && v2->f0x4_8 == 19) {
        v3 = v2->f0x8_32;
        if (v3 != 0 && v3 != 0x2cbca648) {
            a2->f0x1c_32 = v3;
        }
    }
    v4 = (struct s_1420151e0_33 *)sub_144d9e2f0(a1, 0x694e4ee6);
    if (v4 != NULL && v4->f0x4_8 == 6) {
        *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)v4 + 16);
    }
    v5 = (struct s_1420151e0_34 *)sub_144d9e2f0(a1, 0xecc4f770);
    if (v5 != NULL && v5->f0x4_8 == 6) {
        *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)((void *)v5 + 16);
    }
    v6 = (struct s_1420151e0_35 *)sub_144d9e2f0(a1, 0x13d14fa4);
    if (v6 != NULL && v6->f0x4_8 == 1) {
        a2->f0x40_32 = v6->f0x8_32;
    }
    v7 = (struct s_1420151e0_36 *)sub_144d9e2f0(a1, 0x21a6f373);
    if (v7 != NULL && v7->f0x4_8 == 1) {
        a2->f0x44_32 = v7->f0x8_32;
    }
    v8 = (struct s_1420151e0_37 *)sub_144d9e2f0(a1, 0xdc732774);
    if (v8 != NULL && v8->f0x4_8 == 1) {
        a2->f0x48_32 = v8->f0x8_32;
    }
    v9 = (struct s_1420151e0_38 *)sub_144d9e2f0(a1, 0x4ab04820);
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x4_8 != 7) {
        v10 = 0;
    } else {
        v10 = pshufb(v_ftosi_rtz32x4(*(uint128_u *)((void *)v9 + 16)), u128(0xc0804000c080400, 0xc0804000c080400));
    }
    a2->f0x4c_32 = v10;
    return;
}
