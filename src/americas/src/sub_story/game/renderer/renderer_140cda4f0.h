#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cda4f0_2 s_14001b020_1
#define s_140cda4f0_33 s_140002320_36
#define s_140cda4f0_34 s_1400019e0_34
#define s_140cda4f0_35 s_1400019e0_34

struct s_140cda4f0_32 {
    uint8_t _pad_0x0[2616];
    uint64_t f0xa38_64;
    uint8_t _pad_0xa40[4];
    uint32_t f0xa44_32;
    uint8_t _pad_0xa48[1264];
    uint32_t f0xf38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cda4f0_32) == 3900, "");

struct s_14001b020_1;

extern uint64_t g_14751ad48;

int32_t sub_140cda4f0(uint64_t a1, uint64_t a2, struct s_140cda4f0_2 *a3);

#ifdef __cplusplus
}
#endif
