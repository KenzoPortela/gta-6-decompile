#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d8b90_32 s_1401338a0_32
#define s_1451d8c30_32 s_140007340_32

struct s_1451d8c30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[600];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d8c30_0) == 616, "");

struct s_1451d8c30_0;

void sub_1451d8b90(void);
void sub_1451d8c30(struct s_1451d8c30_0 *a1);

#ifdef __cplusplus
}
#endif
