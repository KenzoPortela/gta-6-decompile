#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14542c080_1 s_140955c10_1
#define s_14542c080_33 s_140005030_32
#define s_14542c080_34 s_140006c10_32
#define s_14165e180_0 s_140955d50_0

struct s_14542c080_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542c080_32) == 41, "");

struct s_140955d50_0;
struct s_140955c10_1;

void *sub_14542c080(struct s_14165e180_0 *a1, struct s_14542c080_1 *a2);

#ifdef __cplusplus
}
#endif
