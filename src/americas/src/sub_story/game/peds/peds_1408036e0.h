#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408036e0_0 s_140001440_32
#define s_1408036e0_32 s_1400ce820_33
#define s_140803710_32 s_14053e840_0

struct s_140803710_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803710_33) == 72, "");
struct s_140803780_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[52];
    uint16_t f0x84_16;
    uint16_t f0x86_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803780_0) == 136, "");

struct s_140001440_32;
struct s_140803780_0;

int32_t sub_1408036e0(struct s_1408036e0_0 *a1);
int8_t sub_140803710(uint64_t a1, uint64_t a2);
int8_t sub_140803750(struct s_140803780_0 *a1, uint16_t a2);
int8_t sub_140803760(struct s_140803780_0 *a1, uint16_t a2);
int8_t sub_140803780(struct s_140803780_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
