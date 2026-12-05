#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3f740_0 s_1409b30d0_0
#define s_140c3f3c0_0 s_140c3f380_0
#define s_140c3f3e0_0 s_140c3f380_0
#define s_140c3f7d0_0 s_140c3f380_0
#define s_140c3fa80_0 s_140c3f380_0
#define s_140c3f7d0_32 s_140c3f3e0_32
#define s_140c3fa80_32 s_140c3f3e0_32
#define s_140c3fa10_0 s_140c3f7d0_33
#define s_1409b30d0_0 s_140196350_32
#define s_1437580d0_0 s_140196350_32

struct s_140c3f380_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[1];
            uint8_t f0x2d_8;
            uint8_t f0x2e_8;
            uint8_t f0x2f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3f380_0) == 48, "");
struct s_140c3f3e0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3f3e0_32) == 156, "");
struct s_140c3f620_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3f620_0) == 32, "");
struct s_140c3f7d0_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3f7d0_33) == 9, "");
struct s_140c3f7d0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3f7d0_34) == 47, "");
struct s_140c3fa10_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3fa10_1) == 16, "");
#define s_140c3fa70_0 class_146501920
#define s_140c3f3e0_33 class_146628a10
#define s_140c3fa80_33 class_146628a10

struct class_1467165d0;
struct s_140196350_32;
struct s_140c3f380_0;
struct s_140c3f380_0;
struct s_140c3f380_0;
struct s_140c3f620_0;
struct s_140196350_32;
struct s_140c3f380_0;
struct s_140c3f7d0_33;
struct s_140c3fa10_1;
#define s_140c3fa70_0 class_146501920
struct class_146501920;
struct s_140c3f380_0;
struct s_140196350_32;

extern uint64_t g_148fdca38;

void sub_140c3f380(struct s_140c3f380_0 *a1);
int32_t sub_140c3f3c0(struct s_140c3f3c0_0 *a1);
uint64_t sub_140c3f3e0(struct s_140c3f3e0_0 *a1, void *a2);
void *sub_140c3f5d0(struct s_1437580d0_0 *a1, uint32_t a2, struct s_1409b30d0_0 *a3);
struct s_140c3f620_0 *sub_140c3f620(struct s_140c3f620_0 *a1);
void *sub_140c3f6a0(void *a1);
uint64_t sub_140c3f6b0(void *a1, void *a2);
int32_t sub_140c3f740(struct s_140c3f740_0 *a1);
int32_t sub_140c3f770(uint64_t a1);
void *sub_140c3f7b0(void *a1, void *a2);
int32_t sub_140c3f7d0(struct s_140c3f7d0_0 *a1, void *a2);
void sub_140c3fa10(struct s_140c3fa10_0 *a1, struct s_140c3fa10_1 *a2);
void sub_140c3fa70(struct s_140c3fa70_0 *a1);
int8_t sub_140c3fa80(struct s_140c3fa80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
