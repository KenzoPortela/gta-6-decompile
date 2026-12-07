#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190dd60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190df50.h"

struct s_14190dd60_0 *sub_14190dd60(struct s_14190dd60_0 *a1, struct s_14190dd60_1 *a2)
{
    void *v1;
    struct s_14190dd60_32 *v2;
    uint32_t v3, v5;
    struct s_14190dd60_33 *v4;

    a1->f0x0_64 = a2->f0x0_64;
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 16)), ((struct s_141302cd0_1 *)(((char *)((void *)a2)) + 16)));
    v1 = ((char *)((void *)a2)) + 104;
    a1->f0x60_32 = a2->f0x60_32;
    sub_14190df50(((struct s_14190bee0_0 *)(((char *)((void *)a1)) + 104)), ((struct s_140c7e5c0_0 *)(v1)));
    v2 = (struct s_14190dd60_32 *)a2->f0xa8_64;
    a1->f0xa8_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v4 = (struct s_14190dd60_33 *)v2->f0x18_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        }
    }
    a1->f0xb0_32 = a2->f0xb0_32;
    a1->f0xc0_32 = 0;
    ((struct class_14667eea0 *)((struct class_14667eea0 *)((uint64_t)a1 + 208)))->ctor();
    a1->f0x2d0_64 = 0xbf800000bf800000;
    sub_14190b8b0(a1, ((struct s_140c7e5c0_0 *)(v1)));
    return a1;
}
