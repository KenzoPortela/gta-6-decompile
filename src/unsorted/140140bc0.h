#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140140bc0_32 s_140095710_34
#define s_140140bc0_33 s_140026960_0

struct s_140140bc0_0 {
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
    uint8_t _pad_0x488[50];
    uint16_t f0x4ba_16;
    uint8_t _pad_0x4bc[4];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140140bc0_0) == 1224, "");
struct s_140140bc0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140140bc0_2) == 20, "");

struct s_140140bc0_0;
struct s_140140bc0_2;

int32_t sub_140140bc0(struct s_140140bc0_0 *a1, void *a2, struct s_140140bc0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
