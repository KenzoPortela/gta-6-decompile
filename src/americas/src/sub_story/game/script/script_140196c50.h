#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140196c60_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140196c60_32) == 416, "");
struct s_140196c80_0 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[256];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140196c80_0) == 436, "");

struct class_146209258;

void sub_140196c50(uint64_t a1, uint32_t a2);
void sub_140196c60(uint32_t a1);

#ifdef __cplusplus
}
#endif
