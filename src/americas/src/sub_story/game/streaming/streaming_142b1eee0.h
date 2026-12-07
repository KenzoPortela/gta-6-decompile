#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b20f50_0 s_141ffced0_0
#define s_142b21030_0 s_141ffced0_0
#define s_142b20be0_0 s_142b1eee0_0
#define s_142b20be0_1 s_142b1eee0_0
#define s_142b1eee0_32 s_1400f9050_43
#define s_142b1ffb0_32 s_141072fb0_16
#define s_142b20bc0_2 s_140132610_33
#define s_142b20f50_1 s_140058f30_0
#define s_141ffced0_0 s_141bc5a80_0

struct s_142b1eee0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[13];
            uint64_t f0x35_64;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[13];
            uint64_t f0x75_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[40];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[8];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1eee0_0) == 125, "");
struct s_142b21090_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[49];
    uint64_t f0x35_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b21090_3) == 61, "");

struct class_146325c30;
#define s_140d2fdb0_0 class_146393b60
struct class_146393b60;
#define s_141d2c5a0_0 class_146325c30
struct class_146325c30;
struct s_142b1eee0_0;
struct s_140132610_33;
struct s_142b1eee0_0;
struct s_142b1eee0_0;
struct s_141bc5a80_0;
struct s_140058f30_0;
struct s_141bc5a80_0;
struct s_142b21090_3;

void sub_142b1eee0(struct s_142b1eee0_0 *a1, struct s_142b1eee0_0 *a2, int64_t a3);
void sub_142b1ffb0(void *a1, void *a2, int64_t a3);
void sub_142b20a40(void *a1, void *a2, void *a3);
void sub_142b20bc0(struct s_141d2c5a0_0 *a1, uint64_t a2, struct s_142b20bc0_2 *a3);
struct class_146325c30 *sub_142b20bd0(struct class_146325c30 *a1, void *a2);
void sub_142b20be0(struct s_142b20be0_0 *a1, struct s_142b20be0_1 *a2);
struct s_142b20f50_0 *sub_142b20f50(struct s_142b20f50_0 *a1, struct s_142b20f50_1 *a2);
void sub_142b21030(struct s_142b21030_0 *a1, uint32_t a2);
void sub_142b21090(void *a1, int64_t a2, uint64_t a3, struct s_142b21090_3 *a4);

#ifdef __cplusplus
}
#endif
