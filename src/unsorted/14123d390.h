#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14123d390_32 s_140001440_32
#define s_14123d390_33 s_140001440_32
#define s_14123d390_35 s_14000a5e0_32

struct s_14123d390_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d390_34) == 2208, "");

int8_t sub_14123d390(void *a1);

#ifdef __cplusplus
}
#endif
