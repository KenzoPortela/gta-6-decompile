#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be4460_32 s_1400189b0_35

struct s_140be4460_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[24];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be4460_33) == 109, "");
struct s_140be4460_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be4460_34) == 24, "");
#define s_140be4460_0 class_1461d1378

#define s_140be4460_0 class_1461d1378
struct class_1461d1378;

int32_t sub_140be4460(struct s_140be4460_0 *a1);

#ifdef __cplusplus
}
#endif
