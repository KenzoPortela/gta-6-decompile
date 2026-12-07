#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449547e0_0 s_14001bfc0_32

struct s_14496a170_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496a170_0) == 16, "");
struct s_14496a170_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496a170_32) == 12, "");
struct s_14496a170_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496a170_33) == 24, "");

struct s_14001bfc0_32;
struct s_14496a170_0;

int32_t sub_14496a160(struct s_1449547e0_0 *a1, uint32_t a2);
int32_t sub_14496a170(struct s_14496a170_0 *a1);

#ifdef __cplusplus
}
#endif
