#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bdbff0_35 s_1402bc1e0_32
#define s_140bdc540_40 s_1402bc1e0_32
#define s_140bdbff0_36 s_1402bf7b0_1
#define s_140bdc3f0_0 s_140596330_34
#define s_140bdbdb0_0 s_140bdbaf0_0
#define s_140bdc540_0 s_140bdbaf0_0
#define s_140bdbdb0_32 s_140bdbaf0_32
#define s_140bdbeb0_0 s_140bdbaf0_32
#define s_140bdc540_36 s_140bdbaf0_32
#define s_140bdbaf0_33 s_140003ab0_36
#define s_140bdc540_37 s_140bdbaf0_34
#define s_140bdc540_41 s_140bdbaf0_35
#define s_140bdbee0_0 s_1400032a0_0
#define s_140bdc540_33 s_140bdbfb0_2
#define s_140bdbff0_32 s_140a86c50_33
#define s_140bdc3f0_1 s_140bdbff0_34
#define s_140bdc540_35 s_140bdbff0_34
#define s_140bdc540_34 s_140003ab0_36

struct s_140bdbaf0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbaf0_0) == 96, "");
struct s_140bdbaf0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[24];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[60];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[280];
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint64_t f0x278_64;
    uint64_t f0x280_64;
    uint8_t _pad_0x288[80];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbaf0_32) == 736, "");
struct s_140bdbaf0_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[128];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbaf0_34) == 264, "");
struct s_140bdbaf0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbaf0_35) == 72, "");
struct s_140bdbe70_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbe70_0) == 64, "");
struct s_140bdbee0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbee0_16) == 168, "");
struct s_140bdbee0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbee0_32) == 168, "");
struct s_140bdbfb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbfb0_0) == 32, "");
struct s_140bdbfb0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbfb0_2) == 32, "");
struct s_140bdbff0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbff0_33) == 280, "");
struct s_140bdbff0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[12];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbff0_34) == 24, "");
struct s_140bdc540_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[68];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdc540_32) == 104, "");
struct s_140bdc540_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdc540_38) == 72, "");
#define s_140bdc3f0_32 class_14663e220
#define s_140bdc540_39 class_14663ea80

struct s_140bdbaf0_0;
struct s_140bdbaf0_0;
struct s_140bdbe70_0;
struct s_140bdbaf0_32;
struct s_1400032a0_0;
struct s_140bdbee0_16;
struct s_140bdbfb0_0;
struct s_140bdbfb0_2;
struct s_140596330_34;
struct s_140bdbff0_34;
struct s_140bdbaf0_0;

extern const uint8_t g_14663eaf0[];
extern const uint8_t g_14663fe3c[];
extern const uint8_t g_14676aae8[];

void sub_140bdbaf0(struct s_140bdbaf0_0 *a1, void *a2, uint32_t a3);
void *sub_140bdbdb0(struct s_140bdbdb0_0 *a1, uint32_t a2, void *a3, uint64_t a4);
int32_t sub_140bdbe50(uint32_t a1);
uint64_t sub_140bdbe70(struct s_140bdbe70_0 *a1);
void *sub_140bdbeb0(struct s_140bdbeb0_0 *a1, uint32_t a2);
struct s_140bdbee0_16 *sub_140bdbee0(struct s_140bdbee0_0 *a1, uint64_t a2, uint32_t a3, struct s_140bdbfb0_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
struct s_140bdbfb0_0 *sub_140bdbfb0(struct s_140bdbfb0_0 *a1, void *a2, struct s_140bdbfb0_2 *a3);
__regs_t sub_140bdbff0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5);
void sub_140bdc3f0(struct s_140bdc3f0_0 *a1, struct s_140bdc3f0_1 *a2);
void sub_140bdc540(struct s_140bdc540_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
