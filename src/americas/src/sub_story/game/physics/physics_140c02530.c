#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c02530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14061b9b0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/physics/physics_140b275d0.h"
#include "americas/src/sub_story/game/peds/peds_141fab480.h"
#include "americas/src/sub_story/game/peds/peds_141fab500.h"
#include "americas/src/sub_story/game/physics/physics_14206d740.h"
#include "americas/src/sub_story/game/peds/peds_1427c2270.h"
#include "americas/src/sub_story/game/renderer/renderer_143295ba0.h"
#include "americas/src/sub_story/game/audio/audio_14338ee10.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140c02530(struct s_140369a80_0 *a1)
{
    return sub_140c02540(a1);
}

int8_t sub_140c02540(struct s_140369a80_0 *a1)
{
    uint64_t v1;
    struct s_14011fc20_0 *v2;

    sub_140369a80(a1, 58, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_140369a50(*(uint64_u *)v1, 32);
    sub_145215a80();
    sub_1450cc340(1.0f);
    sub_1450d6c20();
    sub_1450cc320();
    sub_1450cf790();
    sub_1450d7cd0();
    sub_145003ee0((void *)a1 + 1920, __noarg);
    sub_14206d740();
    sub_143295ba0();
    sub_14061b9b0(58);
    sub_143efcb40();
    sub_1433ab960();
    sub_140b275d0();
    sub_1433ac080();
    sub_141fab500();
    sub_141fab480();
    sub_1427c2270();
    sub_143295c10(58);
    v2 = *(ptr_u *)&g_148564288;
    if (v2 != NULL) {
        sub_14011f870(v2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14338ee10(sub_144e6b090(*(uint64_u *)v1));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v1, 33);
    return sub_145004160();
}
