#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b1c650_0 s_145b1c5b0_0

struct s_145b1c5b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[23];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[28];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[28];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[4];
            uint32_t f0x84_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1c5b0_0) == 136, "");
#define s_145b1c3b0_0 class_1462e7bc0
#define s_145b1c4d0_0 class_1462e7bc0

struct class_1462e7bc0;
struct s_141d531a0_0;
struct s_145b1c5b0_0;
struct s_145b1c5b0_0;

extern uint64_t g_1477e6e00;
extern uint32_t g_1478d548c;

int8_t sub_145b1c2f0(void);
void sub_145b1c340(uint32_t a1);
void sub_145b1c4f0(void);
void sub_145b1c520(void);
void sub_145b1c550(void);
struct s_141d531a0_0 *sub_145b1c580(struct s_141d531a0_0 *a1);
void sub_145b1c5a0(struct s_141d531a0_0 *a1);
struct s_145b1c5b0_0 *sub_145b1c5b0(struct s_145b1c5b0_0 *a1);
void sub_145b1c640(struct s_145b1c650_0 *a1);
void sub_145b1c650(struct s_145b1c650_0 *a1);

#ifdef __cplusplus
}
#endif
