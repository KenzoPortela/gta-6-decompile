#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080eda0_34 s_140001550_33
#define s_14080eda0_35 s_140057af0_32
#define s_14080eda0_37 s_140014250_35
#define s_14080eda0_39 s_140014250_35
#define s_14080eda0_41 s_140133910_0
#define s_14080eda0_42 s_140001140_32
#define s_14080eda0_43 s_14000b830_32
#define s_14080eda0_45 s_1400262f0_0
#define s_14080eda0_46 s_140061300_0
#define s_14080eda0_48 s_1403d6f60_0
#define s_14080eda0_50 s_140001550_33
#define s_14080eda0_51 s_140055980_0
#define s_14080eda0_52 s_140133910_0
#define s_14080eda0_53 s_14005bce0_43
#define s_14080eda0_54 s_140096f50_44
#define s_14080eda0_55 s_14005d3e0_34

struct s_14080eda0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[43];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080eda0_0) == 108, "");
struct s_14080eda0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[40];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080eda0_32) == 48, "");
struct s_14080eda0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080eda0_33) == 40, "");
struct s_14080eda0_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080eda0_36) == 53, "");
struct s_14080eda0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[32];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080eda0_38) == 192, "");
struct s_14080eda0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080eda0_40) == 60, "");
struct s_14080eda0_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080eda0_44) == 40, "");
struct s_14080eda0_47 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080eda0_47) == 160, "");
struct s_14080eda0_49 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080eda0_49) == 184, "");

struct s_14080eda0_0;

extern uint64_t g_149e254c0;
extern uint32_t g_149e254c8;
extern uint16_t g_149e254d0;
extern uint8_t g_149e255e0[];
extern uint64_t g_149e255e8;
extern uint64_t g_149e255f0;
extern uint32_t g_149e255f8;
extern uint64_t g_149e25600;
extern v128_t g_149e25610;
extern uint32_t g_149e25620;

int32_t sub_14080eda0(struct s_14080eda0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
