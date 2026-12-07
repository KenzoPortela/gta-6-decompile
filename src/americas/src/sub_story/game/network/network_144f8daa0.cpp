#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f8daa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/script/script_14074b250.h"
#include "americas/src/sub_story/game/script/script_140c90530.h"
#include "americas/src/sub_story/game/camera/camera_14205f070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaa60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaa80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaaa0.h"
#include "americas/src/sub_story/game/audio/audio_14376e640.h"
#include "americas/src/sub_story/game/audio/audio_14376ece0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/network/network_144f8dbc0.h"

int32_t sub_144f8daa0(struct s_144f8daa0_0 *a1, struct s_144e682e0_0 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_14074b250_0 *v2;
    struct s_14376e640_0 *v3;
    struct s_14376e640_2 *v4;
    struct s_14376ece0_2 *v5;
    struct s_140c90530_0 *v6;
    uint32_t v7;
    uint8_t local_70[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_89();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_70))) == 0) {
        return 0;
    }
    v1 = a3 ^ 1;
    v2 = NULL;
    v3 = NULL;
    do {
        if (((v2 != NULL) & (v3 != NULL)) != 0) goto continue_b7;
        v2 = (struct s_14074b250_0 *)sub_14205f070(a1->f0x30_8, a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_14376e640_0 *)sub_14074b250(v2);
        if (v3 == NULL) {
            return 0;
        }
    continue_b7:
        v4 = (struct s_14376e640_2 *)sub_1432eaa10(((void *)(*(uint64_u *)&local_70[32])));
        sub_14376e640(v3, ((struct s_1400095e0_32 *)(sub_1432eaa60(((void *)(*(uint64_u *)&local_70[32]))))), v4, v1);
        v5 = (struct s_14376ece0_2 *)sub_1432eaa80(((void *)(*(uint64_u *)&local_70[32])));
        sub_14376ece0(v3, ((struct s_1400095e0_32 *)(sub_1432eaaa0(((void *)(*(uint64_u *)&local_70[32]))))), v5, v1);
    } while ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_70))) != 0);
    v6 = (struct s_140c90530_0 *)sub_144db6340(a1->f0x9c_32);
    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v6 == NULL) {
        return v7;
    }
    sub_140c90530(v6);
    return v7;
}
