#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142eb0790_0 s_1400016d0_33
#define s_142eb0790_35 s_140115030_32
#define s_142eb0790_36 s_1407bf0a0_39
#define s_142eb0790_38 s_14003aff0_32

struct s_142eb0790_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb0790_32) == 144, "");
struct s_142eb0790_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb0790_33) == 44, "");
struct s_142eb0790_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb0790_34) == 48, "");
struct s_142eb0790_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb0790_37) == 48, "");

struct s_1400016d0_33;

int32_t sub_142eb0790(struct s_142eb0790_0 *a1);

#ifdef __cplusplus
}
#endif
