#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f172d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_141946220.h"

uint64_t sub_145f172d0(uint32_t a1)
{
    struct s_145f172d0_32 *v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_149dd6f50 != a1), 0)) {
        if (*(uint32_u *)&g_149dd6f90 != a1) {
            if (*(uint32_u *)&g_149dd6fd0 != a1) {
                if (*(uint32_u *)&g_149dd7010 != a1) {
                    if (*(uint32_u *)&g_149dd7050 != a1) {
                        if (*(uint32_u *)&g_149dd7090 != a1) {
                            if (*(uint32_u *)&g_149dd70d0 != a1) {
                                if (*(uint32_u *)&g_149dd7110 != a1) {
                                    return 0;
                                }
                                v1 = (struct s_145f172d0_32 *)&g_149dd7110;
                            } else {
                                v1 = (struct s_145f172d0_32 *)&g_149dd70d0;
                            }
                        } else {
                            v1 = (struct s_145f172d0_32 *)&g_149dd7090;
                        }
                    } else {
                        v1 = (struct s_145f172d0_32 *)&g_149dd7050;
                    }
                } else {
                    v1 = (struct s_145f172d0_32 *)&g_149dd7010;
                }
            } else {
                v1 = (struct s_145f172d0_32 *)&g_149dd6fd0;
            }
        } else {
            v1 = (struct s_145f172d0_32 *)&g_149dd6f90;
        }
    } else {
        v1 = (struct s_145f172d0_32 *)&g_149dd6f50;
    }
    return v1->f0x18_64;
}
