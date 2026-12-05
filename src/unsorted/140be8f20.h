#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140be8f20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[124];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[56];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[2069];
    uint8_t f0x9a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be8f20_32) == 2474, "");

struct class_146216120;

extern const uint8_t g_146216120[];

void class_146216120__dtor(struct class_146216120 *self, uint64_t a2);

#ifdef __cplusplus
}
#endif
