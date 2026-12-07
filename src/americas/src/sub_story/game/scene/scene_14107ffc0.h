#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14107fff0_32 s_140001550_32
#define s_14107fff0_34 s_140003a10_33
#define s_141080050_16 s_14107fff0_33
#define s_141080050_32 s_140001550_32
#define s_141080050_33 s_140003a10_33
#define s_141080050_34 s_140001550_33
#define s_141080050_35 s_140003a10_33
#define s_141080050_36 s_140003a10_33
#define s_141080050_37 s_140003a10_33
#define s_1410804b0_33 s_1408bad70_70
#define s_1410804b0_34 s_140086830_40

struct s_14107fff0_33 {
    uint8_t _pad_0x0[1280];
    uint32_t f0x500_32;
    uint8_t _pad_0x504[3748];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107fff0_33) == 5040, "");
struct s_1410801c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410801c0_0) == 16, "");
struct s_1410801c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[336];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint64_t f0x150_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410801c0_32) == 344, "");
struct s_1410804b0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410804b0_0) == 24, "");
struct s_1410804b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[160];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410804b0_1) == 304, "");
struct s_1410804b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410804b0_32) == 184, "");

struct s_14107fff0_33;
struct s_1410801c0_0;
struct s_1410804b0_0;
struct s_1410804b0_1;

extern const uint8_t g_14676d86c[];
extern uint64_t g_1477af018;
extern uint32_t g_1477af028;

void sub_14107ffc0(struct s_1410804b0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
uint64_t sub_14107fff0(void);
struct s_141080050_16 *sub_141080050(void);
void sub_1410801c0(struct s_1410801c0_0 *a1, uint64_t a2);
__regs_t sub_1410804b0(struct s_1410804b0_0 *a1, struct s_1410804b0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
