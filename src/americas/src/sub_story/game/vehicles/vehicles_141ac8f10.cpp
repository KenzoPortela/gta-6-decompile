#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8f10.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_141ac8f10(struct s_141ac8f10_0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v6;
    struct class_1461d7230 *v3;
    struct class_1461d7230 *v7;
    uint8_t local_78[72];

    v1 = 0;
    do {
        sub_145534890(local_78, ((void *)("STREAM_%d")), v1);
        v2 = sub_144fc21d0(local_78, 0);
        if (sub_140c8a070((uint32_t)v2) == 0) goto continue_141ac8f7d;
        v3 = (struct class_1461d7230 *)sub_144f97130(88);
        if (v3 != NULL) {
            ((struct class_1461d7230 *)(v3))->ctor((uint32_t)v2);
        }
        v4 = a1->f0xc_32;
        a1->f0xc_32 = v4 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 3) + 16) = v3;
    continue_141ac8f7d:
        v1 = v1 + 1;
    } while (v1 != 21);
    v5 = 0;
    do {
        sub_145534890(local_78, ((void *)("STREAM_VIRTUAL_%d")), v5);
        v6 = sub_144fc21d0(local_78, 0);
        if (sub_140c8a070((uint32_t)v6) != 0) {
            v7 = (struct class_1461d7230 *)sub_144f97130(88);
            ((struct class_1461d7230 *)(v7))->ctor((uint32_t)v6);
            v8 = a1->f0xbc_32;
            a1->f0xbc_32 = v8 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 3) + 192) = v7;
            sub_14582af10(((struct s_14582af10_0 *)(v7->f0x48_64)), ((struct s_14582af10_1 *)(*(uint64_u *)(a1->f0x10_64 + 72))));
        }
        v5 = v5 + 1;
    } while (v5 != 12);
    *(ptr_u *)&g_149ce1080 = (void *)&g_14759a330;
    return (uint64_t)&g_14759a330;
}

struct class_1461d7230 *class_1461d7230::ctor(uint32_t a2)
{
    ((struct class_1465f4590 *)((struct class_1465f4590 *)this))->ctor(a2);
    this->vt = ((struct class_1461d7230_vtbl *)((void *)&g_1461d7230));
    return this;
}
