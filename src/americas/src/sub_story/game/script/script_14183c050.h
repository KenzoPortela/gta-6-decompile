#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183c050_1 s_1417f2ee0_32
#define s_14183c050_2 s_140005030_32
#define s_1417f2ee0_32 s_140003fc0_0

struct s_14183c050_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183c050_32) == 40, "");

struct s_140003fc0_0;
struct s_140005030_32;

void sub_14183c050(void *a1, struct s_14183c050_1 *a2, struct s_14183c050_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
