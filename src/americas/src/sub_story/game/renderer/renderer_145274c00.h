#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145274c00_0 s_1400016d0_33
#define s_145274c00_32 s_1400856c0_33

struct s_145274c00_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145274c00_33) == 232, "");
struct s_145274c00_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[14];
            uint8_t f0x122_8;
            uint8_t _pad_0x123[1];
            uint32_t f0x124_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[290];
            uint16_t f0x122_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145274c00_34) == 296, "");
struct s_145274df0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145274df0_0) == 72, "");

struct s_1400016d0_33;
struct s_145274df0_0;

void sub_145274c00(struct s_145274c00_0 *a1);
void sub_145274df0(struct s_145274df0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
