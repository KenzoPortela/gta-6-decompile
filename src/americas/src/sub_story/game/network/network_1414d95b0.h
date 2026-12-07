#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d95f0_0 s_1400016d0_33
#define s_1414d95f0_32 s_14014da20_64
#define s_140da3bf0_0 s_1400016d0_33

struct s_1414d95f0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d95f0_33) == 16, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1414d95b0(struct s_140da3bf0_0 *a1);
int8_t sub_1414d95f0(struct s_1414d95f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
