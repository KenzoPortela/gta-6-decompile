#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db6c80_33 s_1400095e0_32
#define s_141db6c80_34 s_140061300_0
#define s_141db6c80_36 s_14016e410_0
#define s_141db6c80_37 s_140026830_32

struct s_141db6c80_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db6c80_32) == 16, "");
struct s_141db6c80_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db6c80_35) == 48, "");

uint64_t sub_141db6c80(void);

#ifdef __cplusplus
}
#endif
