#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140035d70_0 s_140009e40_0
#define s_140035d70_32 s_1400095e0_32
#define s_140035d70_35 s_1400095e0_35

struct s_140035d70_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140035d70_33) == 48, "");
struct s_140035d70_34 {
    uint8_t _pad_0x0[111024];
    uint64_t f0x1b1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140035d70_34) == 111032, "");

struct s_140009e40_0;

int32_t sub_140035d70(struct s_140035d70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
