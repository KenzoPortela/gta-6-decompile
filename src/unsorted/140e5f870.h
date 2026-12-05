#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e5f880_32 s_1407bd800_34
#define s_140e60040_32 s_140005030_32
#define s_140e60410_33 s_140075480_35
#define s_140e60410_36 s_140075480_35

struct s_140e5fbd0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5fbd0_32) == 56, "");
struct s_140e5fbd0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5fbd0_33) == 56, "");
struct s_140e60040_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60040_33) == 56, "");
struct s_140e60410_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60410_32) == 8, "");
struct s_140e60410_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[8];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[20];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60410_34) == 40, "");
struct s_140e60410_35 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60410_35) == 8, "");

extern uint8_t g_149e6f1a0[];
extern uint8_t g_149e6f1a4[];
extern uint8_t g_149e6f1ac;
extern uint8_t g_149e6f1b4;
extern uint8_t g_149e6f1bc;
extern uint8_t g_149e6f1c4;
extern uint8_t g_149e6f1cc;
extern uint8_t g_149e6f1d4;
extern uint8_t g_149e6f1dc;
extern uint8_t g_149e6f1e4;
extern uint8_t g_149e6f1ec;
extern uint8_t g_149e6f1f4;
extern uint8_t g_149e6f1fc;
extern uint8_t g_149e6f200[];
extern uint8_t g_149e6f204;
extern uint8_t g_149e6f20c;
extern uint8_t g_149e6f214;
extern uint8_t g_149e6f21c;
extern uint8_t g_149e6f220[];
extern uint8_t g_149e6f228[];
extern uint8_t g_149e6f230[];
extern uint8_t g_149e6f234[];
extern uint8_t g_149e6f238[];
extern uint8_t g_149e6f23c[];
extern uint8_t g_149e6f240[];
extern uint8_t g_149e6f248[];
extern uint8_t g_149e6f24c[];
extern uint32_t g_149e6fc28;
extern uint64_t g_149e6fc30;
extern uint32_t g_149e6fc3c;
extern uint8_t g_149e6fc4c[];
extern uint32_t g_149e6fc50;
extern uint64_t g_149e6fc70;
extern uint32_t g_149e6fc78;
extern uint32_t g_149e6fc7c;
extern uint32_t g_149e6fc80;
extern uint32_t g_149e6fc84;
extern uint64_t g_149e6fe68;
extern uint64_t g_149e6fe78;
extern uint64_t g_149e6fe80;
extern v128_t g_149e6fe90;
extern uint32_t g_149e6fea0;
extern uint8_t g_149e6fea4[];
extern uint8_t g_149e6fed0[];
extern uint8_t g_149e6ffd0[];
extern uint32_t g_149e6ffd8;
extern uint8_t g_149e6ffe8[];
extern uint32_t g_14ab4a01c;
extern uint32_t g_14ab4a020;
extern uint32_t g_14ab4a028;
extern uint32_t g_14ab4a03c;
extern uint32_t g_14ab4a040;
extern uint64_t g_14ab4a044;
extern uint32_t g_14ab4a04c;
extern uint32_t g_14ab4a050;
extern uint32_t g_14ab4a054;

void sub_140e5f870(void);
void sub_140e5f880(void);
int8_t sub_140e5fb70(void);
int32_t sub_140e5fb90(uint32_t a1);
void sub_140e5fbd0(float a1, uint32_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7);
uint128_t sub_140e60040(uint64_t a1, uint64_t a2, uint128_t a3);
void sub_140e60410(void);

#ifdef __cplusplus
}
#endif
