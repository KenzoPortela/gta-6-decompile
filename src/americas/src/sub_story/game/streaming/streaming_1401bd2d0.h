#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bd2d0_1 s_140095710_0
#define s_1401bd2d0_34 s_1400d0610_32

struct s_1401bd2d0_0 {
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[288];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[29];
    uint8_t f0x165_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd2d0_0) == 358, "");
struct s_1401bd2d0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd2d0_32) == 72, "");
struct s_1401bd2d0_33 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd2d0_33) == 264, "");

struct s_1401bd2d0_0;
struct s_140095710_0;

extern const uint8_t g_146622c88[];

int32_t sub_1401bd2d0(struct s_1401bd2d0_0 *a1, struct s_1401bd2d0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
