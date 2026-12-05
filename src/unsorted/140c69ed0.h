#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c69ed0_39 s_1400016d0_33
#define s_140c69ed0_34 s_14002cd70_0
#define s_140c69ed0_32 s_1400aff80_0
#define s_140c69ed0_33 s_1400095a0_32
#define s_140c69ed0_37 s_140001440_34
#define s_140c69ed0_42 s_14000b830_32
#define s_140c69ed0_43 s_140001440_34
#define s_140c69ed0_45 s_140001440_34
#define s_140c69ed0_46 s_140066da0_32

struct s_140c69ed0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69ed0_35) == 40, "");
struct s_140c69ed0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[308];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69ed0_36) == 344, "");
struct s_140c69ed0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[92];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[3];
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[4];
            uint8_t f0xbc_8;
            uint8_t f0xbd_8;
            uint8_t _pad_0xbe[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[188];
            uint32_t f0xbc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69ed0_38) == 192, "");
struct s_140c69ed0_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69ed0_41) == 64, "");
#define s_140c69ed0_44 class_146208640
#define s_140c69ed0_40 class_1463e5de0

struct class_14638d570;

extern const uint8_t g_146168f68[];

void class_14638d570__vf10(struct class_14638d570 *self);

#ifdef __cplusplus
}
#endif
