#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc4150.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_141c8caa0.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/network/network_14597ce70.h"
#include "americas/src/sub_story/game/network/network_14597cee0.h"

struct class_14655d8c0 *class_14655d8c0::ctor(uint32_t a2, uint16_t a3, uint32_t a4, uint64_t a5)
{
    struct s_145dc4150_32 *v1;
    uint8_t local_58[40];

    v1 = (struct s_145dc4150_32 *)a5;
    ((struct class_14655d540 *)((struct class_14655d540 *)this))->ctor();
    this->vt = ((struct class_14655d8c0_vtbl *)((void *)&g_14655d5b0));
    this->f0x318_32 = 0;
    sub_145347870(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 800)));
    this->vt = ((struct class_14655d8c0_vtbl *)((void *)&g_14655d8c0));
    *(v256_u *)local_58 = *(v256_u *)v1;
    *(uint64_u *)&local_58[32] = v1->f0x20_64;
    sub_14597ce70(((struct class_14655d5b0 *)(this)), a2, 0, a3, a4, ((uint64_t)(local_58)));
    return this;
}
