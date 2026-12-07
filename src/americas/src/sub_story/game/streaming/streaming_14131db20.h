#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14131db20_32 s_140001550_32
#define s_14131db20_33 s_140003a10_33

struct s_14131db20_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131db20_34) == 5240, "");
struct s_14131db20_35 {
    uint8_t _pad_0x0[5656];
    uint32_t f0x1618_32;
    uint8_t _pad_0x161c[436];
    uint32_t f0x17d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131db20_35) == 6100, "");

void sub_14131db20(void *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
