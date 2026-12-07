#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cb3100.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067ee60.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/peds/peds_14214a7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a52b10.h"

uint64_t class_14671e680__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb30;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dedd48 + 104));
        *(uint64_u *)&g_14abbcb30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671e680__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dedd48));
}

struct class_14671e4c0 *sub_144cb3160(void)
{
    struct class_14671e4c0 *v1;

    v1 = (struct class_14671e4c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671e4c0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14671e4c0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb18;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dedb50 + 104));
        *(uint64_u *)&g_14abbcb18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e450__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb00;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146deda30 + 104));
        *(uint64_u *)&g_14abbcb00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
