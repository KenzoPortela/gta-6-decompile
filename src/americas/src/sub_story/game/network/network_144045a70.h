#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144045a70_32 s_14010e990_2
#define s_144045a70_33 s_140003a10_33

struct s_144045a70_34 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[5];
    uint64_t f0xe_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144045a70_34) == 22, "");

int32_t sub_144045a70(void *a1, void *a2);
void sub_144045d60(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
