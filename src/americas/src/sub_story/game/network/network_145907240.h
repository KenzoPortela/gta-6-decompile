#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145907240_32 s_1400016d0_33
#define s_145907240_3 s_1405c9a70_45
#define s_145907240_33 s_14005b270_35

struct s_145907240_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[896];
            uint16_t f0x380_16;
            uint8_t _pad_0x382[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[896];
            uint32_t f0x380_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145907240_34) == 900, "");
#define s_145907240_0 class_146522430

#define s_145907240_0 class_146522430
struct class_146522430;
struct s_1405c9a70_45;

int8_t sub_145907240(struct s_145907240_0 *a1, uint128_t a2, float a3, struct s_145907240_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
