#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142133370_36 s_140212fd0_33
#define s_142133370_32 s_140214df0_32
#define s_142133370_33 s_140001440_32
#define s_142133370_35 s_1400095e0_35
#define s_142133370_37 s_1400535c0_34

struct s_142133370_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142133370_0) == 120, "");
struct s_142133370_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142133370_34) == 7864, "");

struct s_142133370_0;

int8_t sub_142133370(struct s_142133370_0 *a1);

#ifdef __cplusplus
}
#endif
