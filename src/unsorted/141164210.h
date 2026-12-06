#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141164210_0 s_140095400_0
#define s_141164240_32 s_140001550_32
#define s_141164240_33 s_140003a10_33
#define s_141164240_36 s_140070be0_0

struct s_141164240_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141164240_34) == 5240, "");
struct s_141164240_35 {
    uint8_t _pad_0x0[14808];
    uint32_t f0x39d8_32;
    uint8_t _pad_0x39dc[4];
    uint64_t f0x39e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141164240_35) == 14824, "");

struct s_140095400_0;

int32_t sub_141164210(struct s_141164210_0 *a1);
int32_t sub_141164240(uint64_t a1);

#ifdef __cplusplus
}
#endif
