#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a1c0c0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c0c0_32) == 1096, "");
struct s_140a1c0c0_33 {
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c0c0_33) == 896, "");
struct s_140a1c0c0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c0c0_34) == 1096, "");
struct s_140a1c0c0_35 {
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c0c0_35) == 912, "");

void sub_140a1c0c0(void *a1);

#ifdef __cplusplus
}
#endif
