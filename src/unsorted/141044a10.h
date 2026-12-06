#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141044a60_32 s_1400016d0_33
#define s_141044a10_32 s_140001440_32
#define s_141044a10_34 s_140001550_33
#define s_141044a60_33 s_1402ee3f0_34

struct s_141044a10_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044a10_33) == 48, "");
struct s_141044a60_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[358];
    uint8_t f0x23a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044a60_34) == 571, "");
#define s_141044a60_0 class_1463445a0

struct class_1463445a0;

uint64_t sub_141044a60(struct class_1463445a0 *a1);

#ifdef __cplusplus
}
#endif
