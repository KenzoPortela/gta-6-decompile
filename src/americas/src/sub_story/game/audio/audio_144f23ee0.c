#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f23ee0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/task/ai_1406a7820.h"
#include "americas/src/sub_story/game/audio/audio_144f24030.h"

int32_t sub_144f23ee0(struct s_144f23ee0_0 *a1)
{
    struct s_144f23ee0_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v6;
    struct s_144f23ee0_33 *v4;
    uint32_t v7;

    v1 = (struct s_144f23ee0_32 *)sub_144f24030(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144f23fa0(0);
    } else {
        v2 = v1->f0x38_16;
        sub_144f23fa0(v2);
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(ptr_u *)(v1->f0x30_64 + (v3 << 3));
                v5 = *(uint64_u *)(v4->f0x0_64 + 136);
                if (__builtin_expect(!!(v5 != (uint64_t)class_1462e68f0__vf17), 0)) {
                    v6 = ((fn_t)v5)(v4);
                } else {
                    v6 = class_1462e68f0__vf17((struct class_1462e68f0 *)v4);
                }
                if (v6 != 0) {
                    sub_140193010(v4, 0);
                }
                v3 = v3 + 1;
                if (v2 == v3) break;
            }
        }
        v1->f0x40_8 = v1->f0x40_8 & 0x80;
        v1->f0x38_16 = 0;
    }
    v7 = (a1->f0xe8_32 & 0xfffe2f7f) | 0x80;
    a1->f0xe8_32 = v7;
    return v7;
}

void sub_144f23fa0(uint32_t a1)
{
    *(uint32_u *)&g_149c3a8fc = *(uint32_u *)&g_149c3a8fc + a1;
    return;
}

int32_t sub_144f23fb0(struct s_144f23fb0_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x30_32 >= 1) {
        v1 = 0;
        do {
            sub_144f23ff0(*(uint64_u *)((void *)a1 + (v1 << 3) + 16));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x30_32);
    }
    a1->f0x38_8 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xeb_32 = 0;
    return 0;
}

void sub_144f23ff0(void *a1)
{
    void *v1, *v2;

    v1 = a1 + 200;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xaf;
    v2 = a1 + 201;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    return;
}

uint64_t class_1462e68f0__vf17(struct class_1462e68f0 *self)
{
    uint64_t v1, v2;

    v1 = sub_144f24030(self->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = v1 + 16;
    }
    return v2;
}
