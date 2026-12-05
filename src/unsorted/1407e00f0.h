#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e00f0_1 s_14002cb00_35
#define s_1407e0250_32 s_14002cb00_35
#define s_1407e0430_1 s_14002cb00_35
#define s_1407e00f0_0 s_1403c8e30_32
#define s_1407e01c0_32 s_140014c20_0
#define s_1407e01c0_33 s_140014c20_0
#define s_1407e0250_1 s_140004ce0_1
#define s_1407e0300_1 s_1400095a0_32

struct s_1407e0250_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0250_0) == 64, "");
struct s_1407e0250_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0250_33) == 48, "");
struct s_1407e0300_32 {
    uint8_t _pad_0x0[65];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[2];
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0300_32) == 74, "");
struct s_1407e03c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e03c0_32) == 34, "");
#define s_1407e0430_0 class_14667a918

struct class_14667a370;
struct class_14667a400;
struct class_14667a918;
struct s_1403c8e30_32;
struct s_14002cb00_35;
struct s_1407e0250_0;
struct s_140004ce0_1;
struct s_1400095a0_32;
struct s_14002cb00_35;
struct s_1453de3f0_1;

extern uint64_t g_147c17bf0;
extern uint64_t g_14800a028;
extern uint64_t g_14800a030;

void sub_1407e00f0(struct s_1407e00f0_0 *a1, struct s_1407e00f0_1 *a2);
void sub_1407e01c0(void);
void sub_1407e0250(struct s_1407e0250_0 *a1, struct s_1407e0250_1 *a2, uint64_t a3);
uint64_t sub_1407e0300(void *a1, struct s_1407e0300_1 *a2, uint32_t a3, float a4, uint8_t a5);
int32_t sub_1407e0400(uint32_t a1, struct s_1453de3f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
