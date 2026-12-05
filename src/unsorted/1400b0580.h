#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b05a0_32 s_1400095e0_35

struct s_1400b05e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1256];
            uint64_t f0x4e8_64;
            uint16_t f0x4f0_16;
            uint8_t _pad_0x4f2[2];
            uint16_t f0x4f4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1264];
            uint32_t f0x4f0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b05e0_0) == 1270, "");

struct class_146567010;

extern uint32_t g_1499a6d30;
extern uint64_t g_14a02dfb8;

int8_t sub_1400b0580(void);
void sub_1400b05a0(void);

#ifdef __cplusplus
}
#endif
