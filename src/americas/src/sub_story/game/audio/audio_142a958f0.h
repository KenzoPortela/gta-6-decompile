#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a958f0_1 s_140004550_1

struct s_142a958f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a958f0_0) == 14, "");

struct s_142a958f0_0;
struct s_140004550_1;

void sub_142a958f0(struct s_142a958f0_0 *a1, struct s_142a958f0_1 *a2);

#ifdef __cplusplus
}
#endif
