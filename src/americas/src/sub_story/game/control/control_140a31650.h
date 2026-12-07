#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a31650_0 s_140004ce0_1
#define s_140a31680_32 s_140a31680_16

struct s_140a31680_16 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[136];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a31680_16) == 396, "");

struct s_140004ce0_1;

extern uint64_t g_149097058;
extern uint32_t g_14909705c;
extern uint8_t g_149097060[];

void sub_140a31650(struct s_140a31650_0 *a1, uint32_t a2);
void sub_140a31680(uint64_t a1, uint64_t a2);
uint64_t sub_140a31980(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
