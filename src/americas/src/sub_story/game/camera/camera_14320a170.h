#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14320a170_32 s_1400f9050_37
#define s_14320a170_33 s_1400027a0_34

struct s_14320a170_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320a170_0) == 40, "");
struct s_14320a170_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320a170_1) == 88, "");

struct s_14320a170_0;
struct s_14320a170_1;

int8_t sub_14320a170(struct s_14320a170_0 *a1, struct s_14320a170_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
