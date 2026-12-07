#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145571570_33 s_140086830_43
#define s_145571570_34 s_14002eb40_36
#define s_145571570_36 s_14002eb40_36
#define s_145571570_37 s_145571570_35
#define s_145571570_38 s_1400095e0_35

struct s_145571570_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145571570_32) == 48, "");
struct s_145571570_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145571570_35) == 40, "");

void sub_145571570(void);

#ifdef __cplusplus
}
#endif
