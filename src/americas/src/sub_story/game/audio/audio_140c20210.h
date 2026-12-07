#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c20210_32 s_1400016d0_33
#define s_140c20210_33 s_1405dc200_32

struct s_140c20210_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20210_0) == 160, "");
struct s_140c202a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c202a0_32) == 24, "");
#define s_140c20210_34 class_1463e5de0

struct s_140c20210_0;

uint64_t sub_140c20210(struct s_140c20210_0 *a1);
int32_t sub_140c202a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
