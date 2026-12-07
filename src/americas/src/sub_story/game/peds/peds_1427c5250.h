#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427c5250_2 s_140003fc0_0
#define s_1427c5250_32 s_1400df830_33

struct s_1427c5250_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c5250_33) == 26, "");
struct s_1427c5250_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c5250_34) == 26, "");
struct s_1427c5250_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c5250_35) == 26, "");

struct s_140003fc0_0;

int8_t sub_1427c5250(uint32_t a1, uint32_t a2, struct s_1427c5250_2 *a3);

#ifdef __cplusplus
}
#endif
