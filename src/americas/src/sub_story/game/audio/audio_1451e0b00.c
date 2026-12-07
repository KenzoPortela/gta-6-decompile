#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e0b00.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

void *sub_1451e0b00(struct s_1451e0b00_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12;

    v1 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            v11 = NULL;
                            v12 = *(uint8_t *)(v11 + 281);
                            if ((v12 & 0x10) != 0 || ((*(uint8_t *)(v11 + 278) != 0 || (*(uint8_t *)(v11 + 282) & 8) == 0) && (v12 & 8) == 0)) {
                                return v11;
                            }
                            return sub_140323c20(a1);
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    v12 = *(uint8_t *)(v11 + 281);
    if ((v12 & 0x10) != 0 || ((*(uint8_t *)(v11 + 278) != 0 || (*(uint8_t *)(v11 + 282) & 8) == 0) && (v12 & 8) == 0)) {
        return v11;
    }
    return sub_140323c20(a1);
}
