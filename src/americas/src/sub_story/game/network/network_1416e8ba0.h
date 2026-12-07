#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e8ba0_0 s_14006aff0_33

struct s_1416e8bf0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8bf0_0) == 113, "");

struct s_14006aff0_33;
struct s_1416e8bf0_0;

struct s_1416e8ba0_0 *sub_1416e8ba0(struct s_1416e8ba0_0 *a1);
int8_t sub_1416e8bf0(struct s_1416e8bf0_0 *a1);
int8_t sub_1416e8c70(void *a1);

#ifdef __cplusplus
}
#endif
