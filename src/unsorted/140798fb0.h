#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140799360_33 s_140007c20_0
#define s_140798fb0_32 s_1402c7eb0_48
#define s_140798fb0_34 s_140798fb0_33
#define s_140799070_34 s_140007210_32
#define s_140799070_35 s_140096f50_165
#define s_140799070_37 s_1401184e0_32
#define s_140799070_39 s_1400095e0_35
#define s_140799070_41 s_140096f50_165
#define s_140799070_43 s_1401184e0_32
#define s_140799070_44 s_1400095a0_32
#define s_140799070_46 s_140166af0_37
#define s_140799070_47 s_1400095a0_32
#define s_140799070_48 s_140233b20_33
#define s_140799070_49 s_1400095a0_32
#define s_140799360_32 s_140001550_32
#define s_140799360_34 s_140054df0_33

struct s_140798fb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[18];
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798fb0_0) == 104, "");
struct s_140798fb0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[11];
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[6];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[294];
            uint8_t f0x156_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798fb0_33) == 343, "");
struct s_140799070_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[18];
            uint8_t f0x5a_8;
            uint8_t f0x5b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[24];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799070_0) == 92, "");
struct s_140799070_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799070_32) == 64, "");
struct s_140799070_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799070_33) == 64, "");
struct s_140799070_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799070_36) == 136, "");
struct s_140799070_38 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799070_38) == 40, "");
struct s_140799070_40 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[10];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799070_40) == 40, "");
struct s_140799070_42 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799070_42) == 136, "");
struct s_140799070_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799070_45) == 40, "");
struct s_140799360_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799360_0) == 32, "");

struct s_140798fb0_0;
struct s_140799070_0;
struct s_140799360_0;

int32_t sub_140798fb0(struct s_140798fb0_0 *a1);
int8_t sub_140799070(struct s_140799070_0 *a1);
void sub_140799330(void *a1);
void *sub_140799360(struct s_140799360_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
