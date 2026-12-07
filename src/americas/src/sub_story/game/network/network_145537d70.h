#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145537d70_32 s_140040120_33
#define s_145537d70_33 s_140040120_33
#define s_145537d70_34 s_140040120_33
#define s_145537d70_35 s_140040120_33

struct s_145537d70_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145537d70_0) == 112, "");
#define s_145537d70_1 class_1465f6d88

struct s_145537d70_0;
#define s_145537d70_1 class_1465f6d88
struct class_1465f6d88;

void sub_145537d70(struct s_145537d70_0 *a1, struct s_145537d70_1 *a2);

#ifdef __cplusplus
}
#endif
