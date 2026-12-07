#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006a150_0 s_1400016d0_33
#define s_14006a150_1 s_1400016d0_33

struct s_14006a150_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006a150_32) == 1800, "");
struct s_14006a150_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5612];
    uint32_t f0x15f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006a150_33) == 5624, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_14006a150(struct s_14006a150_0 *a1, struct s_14006a150_1 *a2);

#ifdef __cplusplus
}
#endif
