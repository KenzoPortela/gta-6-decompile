#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b64bb0_32 s_1400016d0_33
#define s_141b65290_0 s_14026c9d0_0
#define s_141b652d0_0 s_14026c9d0_0
#define s_141b64bb0_34 s_140102430_32
#define s_14504fc60_0 s_1400016d0_33

struct s_141b64bb0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[364];
            uint32_t f0x16c_32;
            uint8_t _pad_0x170[72];
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[4176];
            uint64_t f0x1210_64;
            uint8_t _pad_0x1218[5824];
            uint64_t f0x28d8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[442];
            uint8_t f0x1ba_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b64bb0_33) == 10464, "");
#define s_141b64bb0_0 class_1463c30a0
#define s_141b65320_0 class_1463c30a0
#define s_141b64b80_0 class_1463ca1c0
#define s_141b65320_32 class_14667eea0

struct class_1463c30a0;
struct s_14026c9d0_0;
struct s_14026c9d0_0;
struct s_1400016d0_33;

void sub_141b64b80(struct class_1463c30a0 *a1);
void sub_141b64bb0(struct class_1463c30a0 *a1);
float sub_141b65290(struct s_141b65290_0 *a1);
float sub_141b652c0(float a1, float a2);
void sub_141b652d0(struct s_141b652d0_0 *a1, struct s_14504fc60_0 *a2, uint8_t a3);
void sub_141b65320(struct class_1463c30a0 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
