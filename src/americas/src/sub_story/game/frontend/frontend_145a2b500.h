#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a2b500_0 s_141cd56c0_0
#define s_145a2b500_32 s_140001550_32
#define s_145a2b500_33 s_140003a10_33
#define s_145a2b500_34 s_140003fc0_33
#define s_141cd56c0_0 s_140003fc0_0

struct s_145a2b500_1 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[128];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[32];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a2b500_1) == 580, "");

struct s_140003fc0_0;
struct s_145a2b500_1;

void sub_145a2b500(struct s_145a2b500_0 *a1, struct s_145a2b500_1 *a2);

#ifdef __cplusplus
}
#endif
