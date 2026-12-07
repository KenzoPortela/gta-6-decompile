#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eec090_32 s_140594db0_1

struct s_143eebff0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eebff0_0) == 108, "");
struct s_143eec090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eec090_0) == 16, "");

struct s_143eebff0_0;
struct s_143eec090_0;

int32_t sub_143eebff0(struct s_143eebff0_0 *a1, void *a2, void *a3);
int8_t sub_143eec090(struct s_143eec090_0 *a1);

#ifdef __cplusplus
}
#endif
