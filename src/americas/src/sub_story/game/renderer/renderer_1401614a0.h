#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401614a0_0 s_140151590_0
#define s_1401617b0_0 s_140151590_0
#define s_140161950_0 s_14007c4d0_32

struct s_1401614a0_2 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[40];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[2];
    uint16_t f0x12a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401614a0_2) == 300, "");
struct s_1401614a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401614a0_32) == 72, "");
struct s_1401616b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401616b0_0) == 28, "");
struct s_1401616d0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401616d0_0) == 120, "");
struct s_1401616d0_32 {
    uint16_t f0x0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401616d0_32) == 2, "");
#define s_1401614a0_33 class_146628a10
#define s_1401617b0_32 class_146628a10

struct s_140151590_0;
struct s_1401614a0_2;
struct s_1401616b0_0;
struct s_1401616d0_0;
struct s_140151590_0;
struct s_14007c4d0_32;
struct s_142e6a960_0;

extern uint8_t g_147ec81f0[];
extern uint8_t g_147ec81f8[];
extern uint32_t g_147ec8204;
extern uint64_t g_1499aae80;
extern uint64_t g_14a9228b0;
extern uint32_t g_14a9228b8;
extern uint64_t g_14a9228c8;

uint64_t sub_1401614a0(struct s_1401614a0_0 *a1, uint32_t a2, struct s_1401614a0_2 *a3);
void sub_1401616a0(struct s_142e6a960_0 *a1, uint64_t a2);
void sub_1401616b0(struct s_1401616b0_0 *a1);
void sub_1401616d0(struct s_1401616d0_0 *a1);
uint64_t sub_1401617b0(struct s_1401617b0_0 *a1, uint32_t a2, void *a3);
void sub_140161950(struct s_140161950_0 *a1);
void sub_1401619a0(struct s_142e6a960_0 *a1);

#ifdef __cplusplus
}
#endif
