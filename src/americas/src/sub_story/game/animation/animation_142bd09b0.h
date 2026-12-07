#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bd09b0_37 s_142bd09b0_35

struct s_142bd09b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[96];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd09b0_32) == 112, "");
struct s_142bd09b0_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd09b0_33) == 112, "");
struct s_142bd09b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd09b0_34) == 112, "");
struct s_142bd09b0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[96];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd09b0_35) == 112, "");
struct s_142bd09b0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd09b0_36) == 112, "");

int32_t sub_142bd09b0(void *a1);

#ifdef __cplusplus
}
#endif
