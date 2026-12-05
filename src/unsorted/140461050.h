#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140461050_0 s_1400b6b50_32
#define s_140461080_2 s_1400668b0_32

struct s_140461050_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461050_1) == 48, "");

struct s_1400b6b50_32;
struct s_140461050_1;
struct s_1400668b0_32;

void sub_140461050(struct s_140461050_0 *a1, struct s_140461050_1 *a2);
void sub_140461080(void *a1, void *a2, struct s_140461080_2 *a3);

#ifdef __cplusplus
}
#endif
