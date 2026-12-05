#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410edcd0_2 s_1400016d0_33
#define s_1410edcd0_0 s_140c6b450_0
#define s_1410edc80_0 s_140ad16b0_0
#define s_1410edcd0_32 s_140001550_32
#define s_1410edcd0_33 s_1400019e0_34
#define s_1410edcd0_34 s_140003a10_33

struct s_1410edcd0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410edcd0_1) == 44, "");

struct s_140ad16b0_0;
struct s_140c6b450_0;
struct s_1410edcd0_1;
struct s_1400016d0_33;

int32_t sub_1410edc80(struct s_1410edc80_0 *a1, uint32_t a2, struct s_1410edcd0_2 *a3, uint32_t a4, uint64_t a5);
int32_t sub_1410edcd0(struct s_1410edcd0_0 *a1, struct s_1410edcd0_1 *a2, struct s_1410edcd0_2 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
