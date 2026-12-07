#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ed0de0_32 s_1400016d0_33
#define s_145ed0de0_0 s_1404f4ef0_43
#define s_145ed0de0_36 s_1412eab00_33
#define s_145ed0de0_35 s_14177abb0_37

struct s_145ed0de0_33 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed0de0_33) == 1640, "");
struct s_145ed0de0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed0de0_34) == 40, "");

struct class_1463b0070;

void sub_145ed0de0(struct class_1463b0070 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
