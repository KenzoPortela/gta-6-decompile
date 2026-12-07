#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cb41f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[39064];
            uint16_t f0x9898_16;
            uint16_t f0x989a_16;
            uint16_t f0x989c_16;
            uint16_t f0x989e_16;
            uint16_t f0x98a0_16;
            uint32_t f0x98a2_32;
            uint16_t f0x98a6_16;
            uint16_t f0x98a8_16;
            uint16_t f0x98aa_16;
            uint16_t f0x98ac_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[39066];
            uint32_t f0x989a_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb41f0_0) == 39086, "");

struct s_145cb41f0_0;

extern const v256_t g_14615f800;

void sub_145cb41f0(struct s_145cb41f0_0 *a1);

#ifdef __cplusplus
}
#endif
