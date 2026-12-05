#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408afbc0_32 s_14078b900_33

struct s_1408afbc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1536];
    uint64_t f0x618_64;
    uint8_t _pad_0x620[2932];
    uint32_t f0x1194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408afbc0_0) == 4504, "");
struct s_1408afc30_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[63628];
    uint8_t f0xf8a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408afc30_0) == 63649, "");

struct s_1408afbc0_0;
struct s_1408afc30_0;

extern uint32_t g_1492dcfe0;

void sub_1408afbc0(struct s_1408afbc0_0 *a1);
int32_t sub_1408afc30(struct s_1408afc30_0 *a1);
void sub_1408afc70(void *a1);

#ifdef __cplusplus
}
#endif
