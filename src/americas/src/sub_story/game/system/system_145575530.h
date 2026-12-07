#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145575530_35 s_140032520_39
#define s_145575530_39 s_140032520_39
#define s_145575530_33 s_14506cf70_0
#define s_145575530_36 s_14506cf70_33
#define s_145575530_32 s_1432664a0_41
#define s_145575530_34 s_1401218b0_32
#define s_145575530_38 s_1401218b0_32

struct s_145575530_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145575530_0) == 16, "");
struct s_145575530_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145575530_37) == 48, "");

struct s_145575530_0;

uint64_t sub_145575530(struct s_145575530_0 *a1);

#ifdef __cplusplus
}
#endif
