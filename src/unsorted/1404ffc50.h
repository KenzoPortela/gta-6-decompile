#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ffc50_33 s_14004cba0_33
#define s_1404ffc50_34 s_14001b020_1

struct s_1404ffc50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ffc50_0) == 16, "");
struct s_1404ffc50_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ffc50_32) == 152, "");

struct s_1404ffc50_0;

void sub_1404ffc50(struct s_1404ffc50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
