#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c4090_0 s_1453c3f50_0
#define s_1453c4090_1 s_140040120_33
#define s_1453c3f50_0 s_140004ce0_1

struct s_1453c4090_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c4090_32) == 40, "");
struct s_1453c4090_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c4090_33) == 24, "");

struct s_140004ce0_1;
struct s_140040120_33;

void sub_1453c4090(struct s_1453c4090_0 *a1, struct s_1453c4090_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
