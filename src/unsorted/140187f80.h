#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140188020_0 s_140187f80_32
#define s_140187f80_33 s_140014c20_0
#define s_140188010_16 s_140014c60_34
#define s_140188010_32 s_140014c60_34

struct s_140187f80_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140187f80_1) == 12, "");
struct s_140187f80_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140187f80_32) == 45, "");

struct s_140187f80_1;
struct s_140014c60_34;
struct s_140187f80_32;

void sub_140187f80(void *a1, struct s_140187f80_1 *a2, void *a3);
struct s_140188010_16 *sub_140188010(void *a1);
void sub_140188020(struct s_140188020_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
