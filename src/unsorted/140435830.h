#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140435830_0 s_1401efcf0_0

struct s_140435860_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435860_1) == 24, "");

struct s_1401db700_0;
struct s_1401efcf0_0;
struct s_140435860_1;

void sub_140435830(struct s_140435830_0 *a1, uint32_t a2);
int32_t sub_140435860(struct s_1401db700_0 *a1, struct s_140435860_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
