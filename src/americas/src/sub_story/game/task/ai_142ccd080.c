#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ccd080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

__regs_t class_146362b80__vf19(uint128_t a1, struct s_142ccd080_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v8, v12;
    uint64_t v6, v11;
    struct s_142ccd080_34 *v7;
    struct s_142ccd080_36 *v9;
    struct s_141419550_0 *v10;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return __regs(  (uint64_t)v1,   a1);
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(v1 + 48)) != 0) {
        return __regs(  (uint64_t)v1,   a1);
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return __regs(  (uint64_t)v1,   a1);
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return __regs(  (uint64_t)v1,   a1);
    }
    v1 = (void *)sub_144dd7540(*(uint32_u *)(v5 + v3 * *(uint32_u *)(v1 + 8) + 156));
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   a1);
    }
    v6 = sub_14501bf10(v1);
    if ((uint8_t)v6 == 0) {
        return __regs(  v6,   a1);
    }
    v7 = *(ptr_u *)(v1 + 2200);
    if (((v7 == NULL) | ((*(uint8_t *)(v1 + 16) & 0x20) == 0)) != 0) {
        return __regs(  (uint64_t)v7,   a1);
    }
    v8 = v7->f0x9c_32;
    v1 = (void *)sub_144e24670(v8);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   a1);
    }
    v9 = (struct s_142ccd080_36 *)sub_14522be80(v8);
    if (v9 == NULL || (int32_t)v9->f0x15f0_32 < 1) {
        v1 = (void *)v9;
    } else {
        v10 = (struct s_141419550_0 *)sub_140ac9290((uint8_t)*(uint32_u *)(v1 + 304), *(uint64_u *)(v1 + 352));
        if (v10 == NULL) {
            v1 = (void *)v10;
        } else {
            v1 = (void *)sub_1451ba7f0(v1 + 1488);
            if (v1 != NULL) {
                v11 = sub_1402f4710(v9, insert128(a1, as_u32((float)(int32_t)v9->f0x1684_32 + v9->f0x1690_f32), 0, 32));
                v12 = (int32_t)((uint32_t)*(uint8_t *)(v1 + 27) - 1) > (int8_t)v11 ? (uint32_t)32 : 8;
                return __tailcall(sub_141419550(v10, v12));
            }
        }
    }
    return __regs(  (uint64_t)v1,   a1);
}
