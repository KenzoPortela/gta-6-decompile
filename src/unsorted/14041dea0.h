#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14041e210_0 s_1400016d0_33
#define s_14041e2c0_0 s_140406bd0_0
#define s_14041dea0_32 s_1401148f0_33
#define s_14041dea0_34 s_14000b5b0_33
#define s_14041dea0_35 s_140001440_34
#define s_14041dea0_36 s_1401fc5c0_39
#define s_14041dea0_37 s_14008e140_35
#define s_14041e210_32 s_140003c30_33
#define s_14041e240_32 s_140001440_34

struct s_14041dea0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[24];
            uint8_t f0x70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041dea0_0) == 113, "");
#define s_14041dea0_33 class_1463ca1c0

struct s_14041dea0_0;
struct s_1400016d0_33;
struct s_140406bd0_0;

void sub_14041dea0(struct s_14041dea0_0 *a1, uint64_t a2);
int8_t sub_14041e210(struct s_14041e210_0 *a1);
void *sub_14041e240(uint32_t a1);
void sub_14041e2c0(struct s_14041e2c0_0 *a1);

#ifdef __cplusplus
}
#endif
