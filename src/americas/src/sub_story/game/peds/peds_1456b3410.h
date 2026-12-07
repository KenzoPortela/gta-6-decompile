#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b3410_0 s_140350e60_0
#define s_1456b3410_33 s_140351040_32
#define s_1456b3410_32 s_1402e61b0_35

struct s_1456b3410_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b3410_1) == 44, "");

struct s_140350e60_0;
struct s_1456b3410_1;

void sub_1456b3410(struct s_1456b3410_0 *a1, struct s_1456b3410_1 *a2);

#ifdef __cplusplus
}
#endif
