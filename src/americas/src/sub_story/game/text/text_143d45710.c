#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143d45710.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_140468c20.h"

int8_t sub_143d45710(void *a1, uint32_t a2)
{
    struct s_143d45710_32 *v1;
    void *v2, *v3, *v11, *v12;
    uint64_t v4, v5, v9;
    uint32_t v6, v7, v8, v10, v13;

    v1 = *(ptr_u *)&g_1493f35b8;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = (void *)v1->f0x18_64;
        v3 = *(ptr_u *)&g_14ab83ec0;
        v4 = 0;
        v5 = v1->f0x14_32 - 1;
        for (;;) {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = *(uint32_u *)(v2 + ((uint64_t)v6 << 2));
            v8 = *(uint32_u *)((v7 == 0 ? (uint64_t)v7 : (uint64_t)v3 + v7) + 32);
            if (v8 == a2) {
                v9 = v6;
                if (__builtin_expect(!!((uint32_t)v9 > 1055), 1)) {
                    return 0;
                }
                return (*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 976) >> ((uint32_t)v9 & 0x1f)) & 1;
            }
            if (v8 > a2) {
                v5 = v6 - 1;
            } else {
                v4 = v6 + 1;
            }
            if ((uint32_t)v4 > (uint32_t)v5) {
                return 0;
            }
        }
    }
    v10 = v1->f0x14_32;
    if (v10 != 0) {
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v9 = 0;
        do {
            v13 = *(uint32_u *)(v11 + (v9 << 2));
            if (*(uint32_u *)((v13 == 0 ? (uint64_t)v13 : (uint64_t)v12 + v13) + 32) != a2) goto continue_143d45769;
            if ((uint32_t)v9 > 1055) {
                return 0;
            }
            return (*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 976) >> ((uint32_t)v9 & 0x1f)) & 1;
        continue_143d45769:
            v9 = v9 + 1;
        } while (v10 != v9);
    }
    return 0;
}
