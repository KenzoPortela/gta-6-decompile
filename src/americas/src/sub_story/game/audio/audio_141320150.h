#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141320150_33 s_140291a00_59
#define s_141320430_32 s_140183fc0_32
#define s_141320450_32 s_140096f50_192
#define s_141320480_32 s_1400ff250_0
#define s_1413204c0_0 s_1401d85a0_41
#define s_1413204c0_32 s_140adf960_34
#define s_1413204c0_33 s_140adf960_34
#define s_1413204c0_34 s_140adf960_34
#define s_1413204c0_35 s_140adf960_34
#define s_1413204c0_36 s_140adf960_34
#define s_1413204c0_37 s_140adf960_34
#define s_1413208d0_0 s_140045f20_0
#define s_141320930_32 s_140adf960_34
#define s_141320930_33 s_140adf960_34
#define s_141320930_34 s_140adf960_34
#define s_141320930_35 s_140adf960_34
#define s_141320930_36 s_140adf960_34
#define s_141320930_37 s_140adf960_34
#define s_141320930_38 s_140d09fd0_32
#define s_141320930_39 s_140adf960_34
#define s_141320930_40 s_140adf960_34
#define s_141320930_41 s_140adf960_34
#define s_141320930_42 s_140045f20_0

struct s_141320150_32 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[36];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320150_32) == 305, "");
struct s_141320930_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320930_1) == 60, "");
struct s_141320930_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320930_2) == 28, "");
#define s_1413204c0_2 class_1465b8590
#define s_141320930_3 class_1465b8590

struct class_1465b8590;
struct s_1401d85a0_41;
struct s_140045f20_0;
struct s_141320930_1;
struct s_141320930_2;

uint64_t sub_141320420(struct s_1413204c0_0 *a1, struct s_141320930_2 *a2, struct class_1465b8590 *a3);
int32_t sub_141320430(void);
int32_t sub_141320450(void);
int32_t sub_141320480(uint64_t a1, void *a2);
uint64_t sub_1413204c0(struct s_1413204c0_0 *a1, struct s_141320930_2 *a2, struct class_1465b8590 *a3);
struct s_1413208d0_0 *sub_1413208d0(struct s_1413208d0_0 *a1, uint64_t a2);
void sub_141320930(uint64_t a1, struct s_141320930_1 *a2, struct s_141320930_2 *a3, struct class_1465b8590 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
