#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c975c0_0 s_1400016d0_33
#define s_141c975c0_33 s_140001440_32

struct s_141c975c0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c975c0_32) == 2208, "");
struct s_141c975c0_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[97];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c975c0_34) == 258, "");

struct s_1400016d0_33;

void *sub_141c975c0(struct s_141c975c0_0 *a1);

#ifdef __cplusplus
}
#endif
