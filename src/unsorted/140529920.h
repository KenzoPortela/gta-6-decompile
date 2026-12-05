#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140529920_32 s_1400027a0_34
#define s_140529920_33 s_1402c8630_32
#define s_140529920_34 s_140050480_35

struct s_140529920_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[351];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[160];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529920_0) == 536, "");

struct s_140529920_0;

int32_t sub_140529920(struct s_140529920_0 *a1);

#ifdef __cplusplus
}
#endif
