#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140487bd0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace670.h"

int32_t class_14632ea60::vf6()
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x24_32;
    v3 = (void *)this->f0x28_64;
    v4 = this->f0x14_32;
    if ((uint8_t)sub_140487cd0(v4, v1, v2, v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140487c50(this->f0x34_32, ((void *)(this->f0x38_64))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140487c90(v4, v1) == 0) {
        v5 = 0;
    } else {
        if (v2 != 0) {
            if ((uint8_t)sub_140487c50(v2, v3) == 0) {
                return 0;
            }
        }
        v5 = 1;
    }
    return v5;
}

int32_t sub_140487c50(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a1 << 2) - 4;
        v3 = 0;
        for (;;) {
            v1 = sub_1400fce80(*(uint32_u *)(((char *)(a2)) + v3));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_140487c90(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((uint64_t)a1 << 2) - 4;
        v3 = 0;
        for (;;) {
            v1 = sub_1400fce80(*(uint32_u *)(((char *)(a2)) + v3));
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}

int32_t sub_140487cd0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t r14;
    uint32_t v1, v4, v6, v7;
    void *v2;
    uint64_t v3, v5;

    v1 = *(uint32_u *)&g_149df7a38;
    v2 = *(ptr_u *)&g_149df7a40;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint32_u *)(((char *)(v2)) + (v3 << 2)) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return (r14 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v4 = (r14 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v3 == v1) {
        return v4;
    }
    v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 2));
    for (;;) {
        if ((uint8_t)sub_142ace670(v5, a1, a2, a3, ((uint64_t)(a4))) == 0) break;
        for (;;) {
            v6 = (uint32_t)v3 + 1;
            if (v6 >= v1) {
                if (v1 == v6) {
                    return v4;
                }
                v3 = v6;
            } else {
                v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
                if (v7 != 0) break;
                v3 = v6;
            }
        }
        v5 = v7;
        v3 = v6;
    }
    return 0;
}
