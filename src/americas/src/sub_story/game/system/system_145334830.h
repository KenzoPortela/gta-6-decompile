#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145334830_0 s_1400b3550_1
#define s_145334830_33 s_14003eee0_32
#define s_1453348b0_2 s_140001550_33

struct s_145334830_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145334830_2) == 32, "");
struct s_145334830_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145334830_32) == 24, "");

struct s_1400b3550_1;
struct s_145334830_2;
struct s_140001550_33;

int32_t sub_145334830(struct s_145334830_0 *a1, struct s_1453348b0_2 *a2, struct s_145334830_2 *a3);

#ifdef __cplusplus
}
#endif
