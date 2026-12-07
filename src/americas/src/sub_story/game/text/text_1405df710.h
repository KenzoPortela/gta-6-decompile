#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405df780_32 s_140001440_32
#define s_1405df780_33 s_140435660_0
#define s_1405df8e0_32 s_140005030_32

struct s_1405df740_0 {
    uint8_t _pad_0x0[900];
    uint8_t f0x384_8;
    uint8_t _pad_0x385[7];
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405df740_0) == 912, "");
struct s_1405df780_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[504];
    uint64_t f0x258_64;
    uint16_t f0x260_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405df780_0) == 610, "");
struct s_1405df8e0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[816];
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405df8e0_0) == 928, "");

struct s_1405df740_0;
struct s_1405df780_0;
struct s_1405df8e0_0;

extern uint32_t g_149099694;
extern uint32_t g_149dc55ac;

void sub_1405df710(struct s_1405df740_0 *a1);
void sub_1405df740(struct s_1405df740_0 *a1);
void sub_1405df780(struct s_1405df780_0 *a1);
int32_t sub_1405df8c0(uint32_t a1, void *a2, uint8_t a3);
void sub_1405df8e0(struct s_1405df8e0_0 *a1);

#ifdef __cplusplus
}
#endif
