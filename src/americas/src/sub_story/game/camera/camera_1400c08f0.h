#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c08f0_0 s_14005c4d0_32
#define s_1400c08f0_33 s_140001550_33
#define s_1400c08f0_34 s_1400065c0_32

struct s_1400c08f0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c08f0_32) == 144, "");

struct s_14005c4d0_32;

int8_t sub_1400c08f0(struct s_1400c08f0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
