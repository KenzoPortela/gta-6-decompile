#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140487ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"

int32_t class_14661a8f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140487ae0_32 *v1;
    struct s_140487ae0_33 *v2;

    v1 = (struct s_140487ae0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_140487ae0_33 *)sub_140487b30(v1->f0x9c_32, this->f0x10_32, this->f0x14_32);
        if (v2 != NULL) {
            return sub_14512f580(v2->f0x30_32);
        }
    }
    return 0;
}

void *sub_140487b30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    int32_t v2;
    void *v3;

    v1 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (v1 == 0) {
        return NULL;
    }
    if (a3 != 0) {
        v2 = a3 - 1;
        if (__builtin_expect(!!(v2 > 4), 0)) {
            return NULL;
        }
        switch ((uint64_t)v2) {
        case 0:
            if (a2 > 2) {
                return NULL;
            }
            v3 = (void *)"XJ";
            break;
        case 1:
            if (a2 > 2) {
                return NULL;
            }
            v3 = (void *)&g_146622568;
            break;
        case 2:
            if (a2 > 2) {
                return NULL;
            }
            v3 = (void *)&g_146622580;
            break;
        case 3:
            if (a2 > 2) {
                return NULL;
            }
            v3 = (void *)&g_146622598;
            break;
        case 4:
            if (a2 > 2) {
                return NULL;
            }
            v3 = (void *)&g_1466225b0;
            break;
        default:
            __unreachable();
        }
    } else {
        if (a2 > 2) {
            return NULL;
        }
        v3 = (void *)&g_146622538;
    }
    return *(ptr_u *)(v1 + *(uint64_u *)(((char *)(v3)) + ((int64_t)(int32_t)a2 << 3)));
}
