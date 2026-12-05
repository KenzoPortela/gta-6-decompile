#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140038aa0_32 s_140001550_32
#define s_140038aa0_33 s_14002dab0_33
#define s_140038aa0_34 s_1400095a0_32
#define s_140038aa0_38 s_140003a10_33
#define s_140038aa0_39 s_140003a10_33
#define s_140038aa0_40 s_140003a10_33
#define s_140038aa0_41 s_1400095e0_35

struct s_140038aa0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140038aa0_35) == 64, "");
struct s_140038aa0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140038aa0_36) == 32, "");
struct s_140038aa0_37 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140038aa0_37) == 184, "");

int8_t sub_140038aa0(uint64_t a1);

#ifdef __cplusplus
}
#endif
