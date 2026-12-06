#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14003ac60_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[8];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[4];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ac60_0) == 56, "");
struct s_14003ac90_32 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ac90_32) == 644, "");

struct s_14003ac60_0;

extern const uint8_t g_14675b028[];
extern uint8_t g_146cb4b88[];
extern uint64_t g_149891d50;
extern uint32_t g_149891d6c;
extern uint8_t g_149891d78[];
extern uint32_t g_149891e78;
extern uint32_t g_149891e7c;
extern uint32_t g_149891e84;
extern uint8_t g_149891e8c[];
extern uint32_t g_149891ea8;
extern uint8_t g_149891eb0;
extern uint8_t g_149891eb4[];
extern uint8_t g_149891f0d;

void sub_14003abe0(void);
int32_t sub_14003ac60(struct s_14003ac60_0 *a1, uint32_t a2);
uint64_t sub_14003ac90(void);
void sub_14003ad80(void);
void sub_14003aea0(void);

#ifdef __cplusplus
}
#endif
