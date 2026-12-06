#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141163970_34 s_140001140_32

struct s_141163970_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[54];
            uint8_t f0x47_8;
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[152];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[24];
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint8_t _pad_0x13c[4];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[12];
            union { uint32_t f0x150_32; float f0x150_f32; };
            union { uint32_t f0x154_32; float f0x154_f32; };
            union { uint32_t f0x158_32; float f0x158_f32; };
            union { uint32_t f0x15c_32; float f0x15c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint64_t f0x130_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163970_32) == 352, "");
struct s_141163970_35 {
    uint8_t _pad_0x0[840];
    union { uint32_t f0x348_32; float f0x348_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163970_35) == 844, "");
#define s_141163970_33 class_1462e6510

extern const uint8_t g_146520b10[];
extern uint32_t g_1490a2ed0;
extern uint32_t g_1490a2ed4;
extern uint32_t g_1490a2ed8;
extern uint32_t g_1490a2edc;
extern uint32_t g_1490a2ee0;
extern uint64_t g_1490a2eec;
extern uint32_t g_1490a2ef4;
extern uint32_t g_1490a2ef8;
extern uint8_t g_1490c5100;
extern uint8_t g_1498f6a18[];
extern uint32_t g_1498f6a1c;
extern uint8_t g_1498f6a21;
extern uint32_t g_1498f6a34;
extern uint32_t g_1498f6a38;
extern uint32_t g_1498f6a3c;
extern uint8_t g_1498f6a40;
extern uint8_t g_1498f6a44[];
extern uint32_t g_1498f6a50;
extern uint32_t g_1498f6a5c;
extern v256_t g_1498f6a64;
extern uint32_t g_1498f6a68;
extern uint32_t g_1498f6a74;
extern uint32_t g_1498f6a80;
extern v256_t g_1498f6a84;
extern uint32_t g_1498f6a8c;
extern uint32_t g_1498f6a98;

int8_t sub_141163960(void);
void sub_141163970(void);

#ifdef __cplusplus
}
#endif
