#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419482c0_1 s_140005a50_0
#define s_1419482c0_32 s_1402276f0_1
#define s_1419482c0_34 s_14000b830_32

struct s_1419482c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419482c0_0) == 32, "");
struct s_1419482c0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419482c0_33) == 40, "");

struct s_1419482c0_0;
struct s_140005a50_0;

struct s_1419482c0_1 *sub_1419482c0(struct s_1419482c0_0 *a1, struct s_1419482c0_1 *a2);

#ifdef __cplusplus
}
#endif
