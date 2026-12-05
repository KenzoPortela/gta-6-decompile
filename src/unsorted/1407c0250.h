#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c0290_36 s_1401decb0_36
#define s_1407c0290_41 s_1401decb0_37
#define s_1407c0290_32 s_140068c00_35
#define s_1407c0290_33 s_14012e770_0
#define s_1407c0290_35 s_140760710_32
#define s_1407c0290_37 s_140061300_0
#define s_1407c0290_40 s_140760710_32

struct s_1407c0290_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[116];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[4];
            uint32_t f0xac_32;
            uint16_t f0xb0_16;
            uint8_t f0xb2_8;
            uint8_t f0xb3_8;
            uint8_t f0xb4_8;
            uint8_t f0xb5_8;
            uint8_t f0xb6_8;
            uint8_t f0xb7_8;
            uint8_t f0xb8_8;
            uint8_t f0xb9_8;
            uint8_t f0xba_8;
            uint8_t f0xbb_8;
            uint8_t f0xbc_8;
            uint8_t f0xbd_8;
            uint8_t f0xbe_8;
            uint8_t f0xbf_8;
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t f0xc2_8;
            uint8_t f0xc3_8;
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[3];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[28];
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[8];
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint64_t f0x120_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[177];
            uint8_t f0xb1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0290_34) == 296, "");
struct s_1407c0290_38 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0290_38) == 80, "");
struct s_1407c0290_39 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0290_39) == 114, "");
struct s_1407c0290_42 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint64_t f0x34_64;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[83];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0290_42) == 148, "");

extern uint8_t g_149e52290[];
extern uint16_t g_149edd942;
extern uint16_t g_149edd946;
extern uint8_t g_14aab8538[];
extern uint8_t g_14aab8584[];
extern uint32_t g_14aab858c;
extern uint32_t g_14aab8590;
extern uint64_t g_14aab8598;
extern uint32_t g_14aab85a0;
extern uint8_t g_14aab85a6;
extern uint8_t g_14aab85a7;
extern uint8_t g_14aab85a8;
extern uint8_t g_14aab85a9[];
extern uint8_t g_14aab85aa;
extern uint8_t g_14aab85ab;

int8_t sub_1407c0250(void);
void sub_1407c0260(void);
void sub_1407c0270(void);
void sub_1407c0290(void);

#ifdef __cplusplus
}
#endif
