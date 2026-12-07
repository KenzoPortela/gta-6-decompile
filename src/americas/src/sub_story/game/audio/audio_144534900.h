#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144534900_0 s_14241dc10_0
#define s_144534900_32 s_140001440_32
#define s_144534990_0 s_140001440_32

struct s_144534990_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144534990_32) == 112, "");

struct s_14241dc10_0;
struct s_140001440_32;

void sub_144534900(struct s_144534900_0 *a1);
void sub_144534990(struct s_144534990_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
