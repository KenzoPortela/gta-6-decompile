#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141072ba0_38 s_1402bc1e0_32
#define s_141072ba0_37 s_140596330_32
#define s_141072ba0_0 s_140bdbaf0_0
#define s_141072f20_0 s_140bdbaf0_0
#define s_141073030_0 s_140bdbaf0_0
#define s_141072ba0_32 s_140bdbaf0_32
#define s_141072f20_32 s_140bdbaf0_32
#define s_141073030_32 s_140bdbaf0_32
#define s_141073110_0 s_140bdbaf0_32
#define s_141072f20_33 s_140bdbaf0_34
#define s_141073030_33 s_140bdbaf0_34
#define s_141072f20_16 s_140bdbaf0_35
#define s_141073030_16 s_140bdbaf0_35
#define s_141072fb0_0 s_140bdbee0_0
#define s_141073140_0 s_140bdbee0_0
#define s_141072e90_1 s_140bdbfb0_2
#define s_141072e90_32 s_140bdbff0_34
#define s_141072ba0_33 s_140bdc540_38
#define s_1410731b0_2 s_141072ba0_2
#define s_141072ba0_36 s_140005030_32
#define s_141072e90_0 s_140d05190_34
#define s_141073030_34 s_141072f20_34
#define s_140bdbee0_0 s_1400032a0_0

struct s_141072ba0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[32];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072ba0_2) == 112, "");
struct s_141072f20_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072f20_34) == 72, "");
struct s_141072fb0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072fb0_16) == 40, "");
struct s_1410731b0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[160];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410731b0_0) == 232, "");
#define s_141072ba0_34 class_14663e220
#define s_141072e90_33 class_14663e220
#define s_141072ba0_35 class_14663ea80

struct s_140bdbfb0_2;
struct s_140bdbaf0_0;
struct s_141072ba0_2;
struct s_140d05190_34;
struct s_140bdbfb0_2;
struct s_140bdbaf0_0;
struct s_1400032a0_0;
struct s_141072fb0_16;
struct s_140bdbaf0_0;
struct s_140bdbaf0_32;
struct s_1400032a0_0;
struct s_1410731b0_0;
struct s_141072ba0_2;

extern const uint8_t g_14663fe30[];

int8_t sub_141072ba0(struct s_141072ba0_0 *a1, uint32_t a2, struct s_141072ba0_2 *a3, uint32_t a4);
void *sub_141072e90(struct s_141072e90_0 *a1, struct s_141072e90_1 *a2, uint8_t a3);
int32_t sub_141072ed0(uint32_t a1);
void sub_141072ef0(struct s_141072f20_0 *a1, struct s_140bdbfb0_2 *a2, struct s_140bdbfb0_2 *a3, uint32_t a4);
void sub_141072f20(struct s_141072f20_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, struct s_140bdbfb0_2 *a4, uint32_t a5);
struct s_141072fb0_16 *sub_141072fb0(struct s_141072fb0_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, struct s_140bdbfb0_2 *a4, uint32_t a5, uint64_t a6);
void sub_141073030(struct s_141073030_0 *a1, uint32_t a2, struct s_1410731b0_2 *a3, uint32_t a4);
int32_t sub_1410730f0(uint32_t a1);
uint64_t sub_141073110(struct s_141073110_0 *a1, uint32_t a2);
struct s_1410731b0_0 *sub_141073140(struct s_141073140_0 *a1, uint64_t a2, uint32_t a3, struct s_1410731b0_2 *a4, uint64_t a5, uint32_t a6, uint64_t a7);
struct s_1410731b0_0 *sub_1410731b0(struct s_1410731b0_0 *a1, uint32_t a2, struct s_1410731b0_2 *a3, struct s_140bdbfb0_2 *a4, uint64_t a5, uint32_t a6, uint64_t a7);
void sub_141073270(struct s_141072f20_0 *a1, struct s_140bdbfb0_2 *a2, struct s_140bdbfb0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
