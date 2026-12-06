#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140399a10_32 s_140001550_32
#define s_140399a10_33 s_140003a10_33
#define s_140399a10_34 s_140399a10_16

struct s_140399a10_16 {
    uint8_t _pad_0x0[2208];
    uint8_t f0x8a0_8;
    uint8_t f0x8a1_8;
    uint8_t _pad_0x8a2[2];
    uint32_t f0x8a4_32;
    uint8_t _pad_0x8a8[96];
    uint32_t f0x908_32;
    uint32_t f0x90c_32;
    uint32_t f0x910_32;
    uint32_t f0x914_32;
    uint32_t f0x918_32;
    uint32_t f0x91c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a10_16) == 2336, "");

void sub_140399a10(void);
int32_t sub_140399b60(uint32_t a1);
uint64_t sub_140399b70(uint32_t a1);
uint64_t sub_140399ba0(uint32_t a1);

#ifdef __cplusplus
}
#endif
