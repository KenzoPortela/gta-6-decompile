#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e96e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd880.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdba0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/stats/stats_1457d7250.h"

uint64_t class_146701b30::vf44()
{
    uint64_t v1, v2, v3, v4;
    struct s_145e96e50_32 *v5;
    void *v6, *v8;
    uint32_t v7;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    v5 = (struct s_145e96e50_32 *)this->f0x8_64;
    v6 = (void *)v5->f0x38_64;
    if (v6 == NULL) {
        return (uint64_t)v5;
    }
    this->f0x118_8 = 0;
    v7 = *(uint32_u *)(VCALL(v6, 1)(v6)   + 104);
    if (v7 != *(uint32_u *)(*(uint64_u *)&g_146dd6d00 + 104)) {
        if (v7 == *(uint32_u *)(*(uint64_u *)&g_146dd6d28 + 104)) {
            this->f0x118_64 = 0x200000001;
            v8 = ((char *)((void *)this)) + 208;
        } else {
            if (v7 == *(uint32_u *)(*(uint64_u *)&g_146dd6d48 + 104)) {
                v5 = (struct s_145e96e50_32 *)0x100000001;
                this->f0x118_64 = (uint64_t)v5;
                return (uint64_t)v5;
            }
            if (v7 != *(uint32_u *)(*(uint64_u *)&g_146dd6d78 + 104)) {
                if (v7 != *(uint32_u *)(*(uint64_u *)&g_146dd6d98 + 104)) {
                    return v7;
                }
                v5 = (struct s_145e96e50_32 *)0x400000001;
                this->f0x118_64 = (uint64_t)v5;
                return (uint64_t)v5;
            }
            this->f0x118_64 = 1;
            v8 = ((char *)((void *)this)) + 160;
        }
        sub_140591ea0(v8);
        return sub_140a21bd0(v8);
    }
    v5 = (struct s_145e96e50_32 *)0x300000001;
    this->f0x118_64 = (uint64_t)v5;
    return (uint64_t)v5;
}
