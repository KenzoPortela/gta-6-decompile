#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dbb1f0_32 s_140001440_32
#define s_140dbb200_32 s_1401781d0_32

struct s_140dbb1f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbb1f0_0) == 24, "");

struct s_140dbb1f0_0;

uint64_t sub_140dbb1f0(struct s_140dbb1f0_0 *a1);
uint64_t sub_140dbb200(uint32_t a1);

#ifdef __cplusplus
}
#endif
