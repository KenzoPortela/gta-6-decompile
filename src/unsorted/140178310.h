#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140178310_0 s_140057960_0
#define s_140178310_32 s_140001550_32

struct s_140178310_33 {
    uint8_t _pad_0x0[4760];
    uint64_t f0x1298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140178310_33) == 4768, "");
struct s_140178310_34 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140178310_34) == 64, "");

struct s_140057960_0;

uint64_t sub_140178310(struct s_140178310_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
