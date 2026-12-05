#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140396090_0 s_1400016d0_33
#define s_140396090_32 s_140395ba0_32
#define s_140396090_33 s_140395ba0_33

struct s_140396090_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396090_1) == 36, "");
struct s_140396090_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396090_2) == 21, "");

struct s_1400016d0_33;
struct s_140396090_1;
struct s_140396090_2;

int32_t sub_140396090(struct s_140396090_0 *a1, struct s_140396090_1 *a2, struct s_140396090_2 *a3);

#ifdef __cplusplus
}
#endif
