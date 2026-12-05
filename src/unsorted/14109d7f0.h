#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109d7f0_0 s_140bdbaf0_0
#define s_14109d930_0 s_140bdbaf0_0
#define s_14109d7f0_32 s_140bdbaf0_32
#define s_14109d930_32 s_140bdbaf0_32
#define s_14109d7f0_34 s_140bdbaf0_34
#define s_14109d7f0_35 s_140bdbaf0_35
#define s_14109da80_0 s_140bdbee0_0
#define s_14109d7f0_33 s_140bdbfb0_2
#define s_14109d7f0_36 s_140bdbfb0_2
#define s_14109d930_3 s_140bdbfb0_2
#define s_14109d930_33 s_140bdbff0_34
#define s_14109da10_2 s_140bdbff0_34
#define s_140bdbee0_0 s_1400032a0_0

struct s_14109d7f0_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d7f0_37) == 56, "");
struct s_14109da80_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109da80_16) == 120, "");
struct s_14109da80_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109da80_32) == 120, "");

struct s_140bdbfb0_2;
struct s_140bdbaf0_0;
struct s_140bdbaf0_0;
struct s_140bdbfb0_2;
struct s_140bdbff0_34;
struct s_1400032a0_0;
struct s_14109da80_16;

extern const uint8_t g_14663fe80[];

void sub_14109d7f0(struct s_14109d7f0_0 *a1, uint32_t a2, int32_t a3, uint32_t a4);
void *sub_14109d930(struct s_14109d930_0 *a1, uint32_t a2, uint32_t a3, struct s_14109d930_3 *a4, uint32_t a5);
int32_t sub_14109d9f0(uint32_t a1);
uint64_t sub_14109da10(void *a1, uint32_t a2, struct s_14109da10_2 *a3);
struct s_14109da80_16 *sub_14109da80(struct s_14109da80_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
