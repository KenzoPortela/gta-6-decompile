#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140646910_0 s_140006c10_32
#define s_140646910_32 s_140003a10_33

struct s_1406468d0_0 {
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[7];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406468d0_0) == 176, "");

struct s_1406468d0_0;
struct s_140006c10_32;

void sub_1406468d0(struct s_1406468d0_0 *a1);
int32_t sub_140646910(struct s_140646910_0 *a1);

#ifdef __cplusplus
}
#endif
