#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f45ce0_32 s_1400016d0_33
#define s_140f45e00_39 s_140007c20_0
#define s_140f45e00_40 s_140007c20_0
#define s_140f45e00_34 s_14002ca80_1
#define s_140f45ce0_33 s_14033dd10_33
#define s_140f45ce0_34 s_14033dd10_34
#define s_140f45e00_1 s_140f45c90_1
#define s_140f45e00_32 s_140001550_32
#define s_140f45e00_33 s_140003a10_33
#define s_140f45e00_36 s_140026960_0
#define s_140f45e00_38 s_140117ee0_0
#define s_140f45e00_43 s_1400095a0_32
#define s_140f45e00_45 s_140adf960_34
#define s_140f45e00_46 s_140003fc0_33
#define s_140f45e00_47 s_140003a10_33
#define s_140f45e00_48 s_14095ed30_1
#define s_140f45e00_49 s_140003a10_33
#define s_140f45e00_50 s_140026960_0

struct s_140f45c90_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t _pad_0x3a[22];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            uint16_t f0x58_16;
            uint8_t f0x5a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f45c90_1) == 91, "");
struct s_140f45e00_35 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f45e00_35) == 432, "");
struct s_140f45e00_37 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f45e00_37) == 376, "");
struct s_140f45e00_41 {
    uint8_t _pad_0x0[134648];
    uint64_t f0x20df8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f45e00_41) == 134656, "");
struct s_140f45e00_42 {
    uint8_t _pad_0x0[143120];
    uint32_t f0x22f10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f45e00_42) == 143124, "");
struct s_140f45e00_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[334];
    uint8_t f0x156_8;
    uint8_t _pad_0x157[81];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f45e00_44) == 432, "");
#define s_140f45ce0_0 class_146208640

struct class_146208640;
struct class_146535930;
struct s_140f45c90_1;
struct s_140f45c90_1;

extern const v256_t g_146161620;
extern const uint8_t g_14651e158[];

int32_t sub_140f45ce0(struct class_146535930 *a1, uint32_t a2, uint16_t a3);
int32_t sub_140f45de0(uint32_t a1);

#ifdef __cplusplus
}
#endif
