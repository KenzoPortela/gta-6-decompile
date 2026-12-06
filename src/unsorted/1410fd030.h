#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410fd2a0_1 s_1400044d0_16
#define s_1410fd2a0_33 s_140080cb0_32
#define s_1410fd2a0_34 s_14016c040_32

struct s_1410fd2a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fd2a0_32) == 160, "");
struct s_1410fd2a0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fd2a0_35) == 24, "");

struct class_146197250;
struct class_146197370;
struct s_1400044d0_16;

int8_t sub_1410fd260(void *a1);

#ifdef __cplusplus
}
#endif
