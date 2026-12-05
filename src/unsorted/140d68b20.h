#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d68ea0_32 s_1401ec2b0_34
#define s_140d68b20_34 s_14031ff90_0
#define s_140d68c70_2 s_14031ff90_0
#define s_140d68b20_32 s_140626830_32
#define s_140d68b20_33 s_140210970_33
#define s_140d68c70_1 s_140b63250_36
#define s_140d68ea0_34 s_140001440_32
#define s_140d691d0_32 s_140001440_32

struct s_140d68ea0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68ea0_33) == 20, "");
struct s_140d68ea0_35 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68ea0_35) == 7864, "");
struct s_140d68ea0_36 {
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[520];
    uint32_t f0x39c_32;
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68ea0_36) == 932, "");
#define s_140d68c70_0 class_1465cf120
#define s_140d68ea0_0 class_1465cf120
#define s_140d691d0_0 class_1465cf120

struct class_1465cf120;
struct s_140b63250_36;
struct s_14031ff90_0;

int8_t sub_140d68c70(struct class_1465cf120 *a1, struct s_140d68c70_1 *a2, struct s_140d68c70_2 *a3, float a4);
uint128_t sub_140d68ea0(struct class_1465cf120 *a1, uint128_t a2, float a3, void *a4);
int32_t sub_140d691d0(struct class_1465cf120 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
