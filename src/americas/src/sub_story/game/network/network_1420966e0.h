#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420966e0_32 s_140123730_33
#define s_1420966e0_33 s_140040120_33

struct s_1420966e0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420966e0_0) == 12, "");
struct s_1420966e0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420966e0_1) == 10, "");

struct s_1420966e0_0;
struct s_1420966e0_1;

struct s_1420966e0_0 *sub_1420966e0(struct s_1420966e0_0 *a1, struct s_1420966e0_1 *a2);

#ifdef __cplusplus
}
#endif
