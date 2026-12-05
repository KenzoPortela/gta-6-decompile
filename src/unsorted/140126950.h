#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140126950_0 s_14004c170_33
#define s_140126950_32 s_140004ce0_1

struct s_140126950_2 {
    uint8_t _pad_0x0[896];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140126950_2) == 900, "");

struct s_14004c170_33;
struct s_140126950_2;
struct s_144f3da30_2;

uint64_t sub_140126950(struct s_140126950_0 *a1, struct s_144f3da30_2 *a2, struct s_140126950_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint16_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
