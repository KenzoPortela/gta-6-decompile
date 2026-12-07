#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141456960_34 s_141456960_32
#define s_141456960_35 s_141456960_32
#define s_141456960_36 s_141456960_32

struct s_141456960_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[14];
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456960_32) == 47, "");
struct s_141456960_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[14];
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456960_33) == 47, "");

void sub_141456960(void);

#ifdef __cplusplus
}
#endif
