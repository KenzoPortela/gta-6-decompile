#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401d72f0_0 {
    uint8_t _pad_0x0[1172];
    uint32_t f0x494_32;
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d72f0_0) == 1184, "");
struct s_1401d7340_0 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d7340_0) == 1052, "");

struct s_1401d72f0_0;
struct s_1401d7340_0;

void sub_1401d72f0(struct s_1401d72f0_0 *a1);
void sub_1401d7340(struct s_1401d7340_0 *a1);

#ifdef __cplusplus
}
#endif
