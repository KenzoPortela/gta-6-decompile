#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401cca20_1 s_140004430_0
#define s_1401cca20_32 s_140032520_39
#define s_1401cca20_2 s_14002b5a0_0

struct s_1401cca20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cca20_0) == 16, "");

struct s_1401cca20_0;
struct s_140004430_0;
struct s_14002b5a0_0;

void sub_1401cca20(struct s_1401cca20_0 *a1, struct s_1401cca20_1 *a2, struct s_1401cca20_2 *a3);

#ifdef __cplusplus
}
#endif
