#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cca8f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722a60.h"
#include "americas/src/sub_story/game/renderer/renderer_142724ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144955220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_14599a510.h"
#include "americas/src/sub_story/game/peds/peds_145cca890.h"

uint64_t sub_145cca8f0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146909918)));
}

uint64_t sub_145cca900(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146909938)));
}

uint64_t sub_145cca910(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146909958)));
}

uint64_t sub_145cca920(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146909978)));
}

uint64_t sub_145cca930(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146909998)));
}

uint64_t sub_145cca940(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_1469099b8)));
}

uint64_t sub_145cca950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690b3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690b3e8)), ((uint64_t)(sub_142722660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145cca9a0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14690b408)));
}

uint64_t sub_145cca9b0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14690b860)));
}

uint64_t sub_145cca9c0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14690b880)));
}

uint64_t sub_145cca9d0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14690b8a0)));
}

uint64_t sub_145cca9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690c040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690c040)), ((uint64_t)(sub_142721e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145ccaa30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690c250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690c250)), ((uint64_t)(sub_142721e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

int8_t sub_145ccaa80(struct s_145ccaa80_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14599a510)(*(uint64_u *)&g_148fdce30, &local_14, __noarg);
    v1 = local_14;
    a1->f0x8_32 = v1;
    return (~v1 & 0x3fffff) != 0;
}

struct class_1466976a0 *sub_145ccaac0(void)
{
    struct class_1466976a0 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;

    if (*(uint8_t *)&g_149fee450 != 0) {
        return ((struct class_1466976a0 *)(*(ptr_u *)&g_149fee478));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149fee458)));
    if (*(uint8_t *)&g_149fee450 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee458)));
        return ((struct class_1466976a0 *)(*(ptr_u *)&g_149fee478));
    }
    v1 = (struct class_1466976a0 *)sub_144f97130(32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x8_8 = 1;
        v1->vt = ((struct class_1466976a0_vtbl *)((void *)&g_1466976a0));
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee480));
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    *(ptr_u *)&g_149fee478 = v1;
    *(ptr_u *)&g_149fee480 = v2;
    *(uint8_t *)&g_149fee450 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee458)));
    return ((struct class_1466976a0 *)(*(ptr_u *)&g_149fee478));
}
