#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401cd9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/network/network_145087a20.h"

int32_t class_1463de7c0::vf17()
{
    uint64_t v1;

    memcpy(((char *)((void *)this)) + 1920, ((char *)((void *)this)) + 32, 1840);
    v1 = sub_1401cda20(this);
    if ((uint8_t)v1 == 0) {
        this->f0x751_8 = 1;
    }
    return v1;
}

int32_t sub_1401cda20(struct class_1463de7c0 *a1)
{
    int32_t v1;
    uint32_t v2;
    void *v3;

    v1 = (uint32_t)sub_1401cda80();
    a1->f0xebc_32 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144e333d0(((int64_t)v1 << 3) + ((int64_t)v1 << 4), 0, 1, 0);
        a1->f0xeb0_64 = (uint64_t)v3;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_145087a20(v3);
            v2 = 1;
        }
    }
    return v2;
}
