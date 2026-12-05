#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14041f380_0 s_1400535c0_34
#define s_14041f380_32 s_140001550_32
#define s_14041f380_33 s_140003a10_33
#define s_14041f380_35 s_140003a10_33

struct s_14041f380_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f380_34) == 4800, "");

struct s_1400535c0_34;

uint64_t sub_14041f380(struct s_14041f380_0 *a1, void *a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
