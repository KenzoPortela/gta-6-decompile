#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451886b0_0 s_1402bbcf0_0

struct s_1451884f0_0 {
    uint8_t _pad_0x0[5740];
    uint32_t f0x166c_32;
    uint8_t _pad_0x1670[128];
    uint64_t f0x16f0_64;
    uint32_t f0x16f8_32;
    uint8_t f0x16fc_8;
    uint8_t _pad_0x16fd[11];
    uint32_t f0x1708_32;
    uint8_t _pad_0x170c[1508];
    union { uint32_t f0x1cf0_32; float f0x1cf0_f32; };
    uint8_t _pad_0x1cf4[436];
    uint32_t f0x1ea8_32;
    uint8_t _pad_0x1eac[4];
    uint64_t f0x1eb0_64;
    uint32_t f0x1eb8_32;
    uint8_t _pad_0x1ebc[36];
    uint32_t f0x1ee0_32;
    uint8_t _pad_0x1ee4[4];
    uint64_t f0x1ee8_64;
    uint32_t f0x1ef0_32;
    uint8_t _pad_0x1ef4[36];
    uint32_t f0x1f18_32;
    uint8_t _pad_0x1f1c[4];
    uint64_t f0x1f20_64;
    uint32_t f0x1f28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451884f0_0) == 7980, "");

struct s_1451884f0_0;
struct s_1402bbcf0_0;

void sub_1451884f0(struct s_1451884f0_0 *a1);
void sub_1451886a0(struct s_1451886b0_0 *a1);
void sub_1451886b0(struct s_1451886b0_0 *a1);

#ifdef __cplusplus
}
#endif
