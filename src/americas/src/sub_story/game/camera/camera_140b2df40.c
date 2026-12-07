#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2df40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/camera/camera_140b2e088.h"
#include "americas/src/sub_story/game/streaming/streaming_140daf0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_140b2df40(struct s_140b2df40_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if ((uint8_t)sub_140b2dff0(v1) != 0) {
        a1->f0x8_64 = 0;
        v1 = NULL;
    }
    v2 = (void *)sub_144f97130(8);
    if (v2 != NULL) {
        sub_140b2e000(v2);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x8_64 = (uint64_t)v2;
    if (v1 != NULL) {
        sub_140daf0a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
        v2 = (void *)a1->f0x8_64;
    }
    if ((uint8_t)sub_14062f270(v2) != 0) {
        return 0;
    }
    return sub_140b2e030(*(uint64_u *)v2, a2, a3);
}

int8_t sub_140b2dff0(void *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14062f270(a1) ^ 1;
    return v1;
}

void *sub_140b2e000(void *a1)
{
    struct s_14216b804_0 *v1;

    v1 = (struct s_14216b804_0 *)sub_144f97130(8368);
    *(ptr_u *)a1 = v1;
    sub_140b2e028(v1, 0);
    return a1;
}

void sub_140b2e028(struct s_14216b804_0 *a1, uint64_t a2)
{
    sub_14216b804(a1, a2); return;
}

int8_t sub_140b2e030(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_1c;

    if ((uint8_t)sub_140b2e080(a3) == 0) {
        v1 = 0;
    } else {
        local_1c = 0;
        v2 = sub_140b2e088(a2, &local_1c, a1, (uint32_t)a3);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int8_t sub_140b2e080(uint64_t a1)
{
    return a1 >> 32 == 0;
}
