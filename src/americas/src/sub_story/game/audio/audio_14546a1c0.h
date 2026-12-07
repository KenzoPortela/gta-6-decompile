#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14546a1c0_33 s_140070be0_0
#define s_14546a420_32 s_1401338a0_32

struct s_14546a1c0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[78];
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[6];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546a1c0_32) == 280, "");
#define s_14546a1c0_34 class_146628a10

void sub_14546a1c0(uint32_t a1);
void sub_14546a420(uint64_t a1);

#ifdef __cplusplus
}
#endif
