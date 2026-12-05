#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140395f80_0 s_1400016d0_33
#define s_140395f80_1 s_140001550_33
#define s_140395f80_32 s_140022ae0_37
#define s_140395f80_33 s_14002b5c0_2
#define s_140395f80_34 s_1400019e0_34

struct s_140395f80_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395f80_2) == 49, "");

struct s_1400016d0_33;
struct s_140001550_33;
struct s_140395f80_2;

int32_t sub_140395f80(struct s_140395f80_0 *a1, struct s_140395f80_1 *a2, struct s_140395f80_2 *a3);

#ifdef __cplusplus
}
#endif
