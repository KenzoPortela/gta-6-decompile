#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef4050_32 s_140001550_32

struct s_143ef4050_1 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[256];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4050_1) == 892, "");
struct s_143ef4050_33 {
    uint8_t _pad_0x0[3984];
    uint8_t f0xf90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4050_33) == 3985, "");

struct s_143ef4050_1;

uint64_t sub_143ef4050(void *a1, struct s_143ef4050_1 *a2);

#ifdef __cplusplus
}
#endif
