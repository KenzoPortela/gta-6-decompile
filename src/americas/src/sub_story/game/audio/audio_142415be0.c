#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142415be0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_14241cea0.h"

uint64_t sub_142415be0(struct s_14241cea0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 > 462322953) {
        if (a2 < 1425416607) {
            if (a2 == 462322954) {
                *(uint32_u *)a3 = 4;
                v1 = (uint64_t)a1 + 20;
            } else {
                if (a2 != 633114926) {
                    if (a2 != 774252845) {
                        return 0;
                    }
                    local_30 = 0;
                    sub_14241cea0(a1, &local_30);
                    *(uint32_u *)a3 = 17;
                    return local_30;
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 72;
            }
        } else if (a2 > 1664459156) {
            if (a2 == 1664459157) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 64;
            } else {
                if (a2 != 1842232473) {
                    return 0;
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 76;
            }
        } else if (a2 == 1425416607) {
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 8;
        } else {
            if (a2 != 1481830564) {
                return 0;
            }
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 24;
        }
    } else if (a2 < -121264151) {
        if (a2 == -1593226182) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 80;
        } else if (a2 == -613568497) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 16;
        } else {
            if (a2 != -397079439) {
                return 0;
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 > 379228325) {
        if (a2 == 379228326) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 84;
        } else {
            if (a2 != 382627831) {
                return 0;
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 100;
        }
    } else if (a2 == -121264151) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 92;
    } else {
        if (a2 != -11453600) {
            return 0;
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 68;
    }
    return v1;
}
