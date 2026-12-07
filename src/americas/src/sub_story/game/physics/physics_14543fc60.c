#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14543fc60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_1409c3190.h"
#include "americas/src/sub_story/game/peds/peds_1409c31c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"

int8_t sub_14543fc60(struct s_14543fc60_0 *a1, void *a2)
{
    int32_t v1;
    uint8_t v2, v3, v6;
    uint64_t v4;
    void *v5, *v10, *v12, *v13;
    int64_t v7, v9;
    uint32_t v8, v11;
    uint8_t local_16[6];

    sub_14543fd70(a1, local_16);
    v1 = a1->f0x25dc_32;
    v2 = *(uint8_t *)a2;
    v3 = v2;
    if (v1 >= 1) {
        v4 = 0;
        do {
            v5 = (void *)a1 + (v4 << 2);
            v6 = *(uint8_t *)(v5 + 9676);
            if (v6 == v2) {
                *(uint8_t *)(v5 + 9677) = *(uint8_t *)(a2 + 1);
                *(uint8_t *)(v5 + 9678) = *(uint8_t *)(a2 + 2);
                *(uint8_t *)(v5 + 9679) = *(uint8_t *)(a2 + 3);
                return sub_14543fde0(a1, local_16);
            }
            if (v6 <= v2) goto continue_14543fcc9;
            v7 = (uint32_t)v4;
            if (v1 <= (int32_t)v4) {
                v8 = v1;
            } else {
                v9 = v1;
                do {
                    v10 = (void *)a1 + (v9 << 2);
                    v11 = *(uint32_u *)(v10 + 9672);
                    v9 = v9 - 1;
                    *(uint32_u *)(v10 + 9676) = v11;
                } while (v9 > v7);
                v8 = a1->f0x25dc_32;
                v3 = *(uint8_t *)a2;
            }
            a1->f0x25dc_32 = v8 + 1;
            v12 = (void *)a1 + (v7 << 2);
            *(uint8_t *)(v12 + 9676) = v3;
            *(uint8_t *)(v12 + 9677) = *(uint8_t *)(a2 + 1);
            *(uint8_t *)(v12 + 9678) = *(uint8_t *)(a2 + 2);
            *(uint8_t *)(v12 + 9679) = *(uint8_t *)(a2 + 3);
            a1->f0x25e1_8 = 1;
            return sub_14543fde0(a1, local_16);
        continue_14543fcc9:
            v4 = v4 + 1;
        } while ((uint64_t)v1 != v4);
    }
    a1->f0x25dc_32 = v1 + 1;
    v13 = (void *)a1 + ((int64_t)v1 << 2);
    *(uint8_t *)(v13 + 9676) = v2;
    *(uint8_t *)(v13 + 9677) = *(uint8_t *)(a2 + 1);
    *(uint8_t *)(v13 + 9678) = *(uint8_t *)(a2 + 2);
    *(uint8_t *)(v13 + 9679) = *(uint8_t *)(a2 + 3);
    a1->f0x25e1_8 = 1;
    return sub_14543fde0(a1, local_16);
}

void sub_14543fd70(struct s_144f872a0_0 *a1, void *a2)
{
    *(uint8_t *)a2 = (uint8_t)sub_144f872a0(a1, 0);
    *(uint8_t *)(a2 + 1) = (uint8_t)sub_144f872a0(a1, 1);
    *(uint8_t *)(a2 + 2) = (uint8_t)sub_144f872a0(a1, 2);
    *(uint8_t *)(a2 + 3) = (uint8_t)sub_144f872a0(a1, 3);
    *(uint8_t *)(a2 + 4) = (uint8_t)sub_144f872a0(a1, 4);
    *(uint8_t *)(a2 + 5) = (uint8_t)sub_144f872a0(a1, 5);
    return;
}

int8_t sub_14543fde0(struct s_1409c3190_0 *a1, void *a2)
{
    uint8_t v1, v3, v4, v5, v6;
    uint64_t v2, v7;

    v1 = (uint8_t)sub_144f872a0(a1, 0);
    if (*(uint8_t *)a2 != v1) {
        if (v1 == 0) {
            sub_1409c31c0(a1);
        } else {
            sub_1409c31d0(a1);
        }
    }
    v2 = sub_144f872a0(a1, 1);
    if (*(uint8_t *)(a2 + 1) != (uint8_t)v2) {
        return sub_1409c3190(a1);
    }
    v3 = *(uint8_t *)(a2 + 2);
    if (v3 != (uint8_t)sub_144f872a0(a1, 2)) {
        return sub_1409c3190(a1);
    }
    v4 = *(uint8_t *)(a2 + 3);
    if (v4 == (uint8_t)sub_144f872a0(a1, 3)) {
        v5 = *(uint8_t *)(a2 + 4);
        if (v5 == (uint8_t)sub_144f872a0(a1, 4)) {
            v6 = *(uint8_t *)(a2 + 5);
            v7 = sub_144f872a0(a1, 5);
            if (v6 == (uint8_t)v7) {
                return v7;
            }
        }
    }
    return sub_1409c3190(a1);
}
