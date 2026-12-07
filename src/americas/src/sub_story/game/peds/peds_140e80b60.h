#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e80b60_0 s_1400016d0_33
#define s_140e80b60_32 s_140001bf0_34
#define s_140e80b60_34 s_140001bf0_32
#define s_140e80b60_36 s_14014da20_39

struct s_140e80b60_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80b60_33) == 4304, "");
struct s_140e80b60_35 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80b60_35) == 4272, "");

struct s_1400016d0_33;

int32_t sub_140e80b60(struct s_140e80b60_0 *a1);

#ifdef __cplusplus
}
#endif
