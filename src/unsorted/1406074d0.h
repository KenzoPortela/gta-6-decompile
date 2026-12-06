#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406074d0_0 s_1400e7bc0_33

struct s_1406074d0_32 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406074d0_32) == 4496, "");
struct s_140607520_0 {
    uint8_t _pad_0x0[28];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607520_0) == 36, "");

struct s_1400e7bc0_33;
struct s_140607520_0;

void sub_1406074d0(struct s_1406074d0_0 *a1);
void sub_140607520(struct s_140607520_0 *a1);

#ifdef __cplusplus
}
#endif
