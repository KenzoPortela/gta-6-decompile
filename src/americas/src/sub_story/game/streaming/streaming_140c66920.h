#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c669b0_0 s_1400668b0_32

struct s_140c66920_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[36];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c66920_0) == 57, "");

struct s_140c66920_0;
struct s_1400668b0_32;

void *sub_140c66920(struct s_140c66920_0 *a1, uint32_t a2);
void sub_140c669b0(struct s_140c669b0_0 *a1);

#ifdef __cplusplus
}
#endif
