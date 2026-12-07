#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400bdce0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5120];
            uint32_t f0x1400_32;
            uint32_t f0x1404_32;
            uint8_t _pad_0x1408[4];
            uint32_t f0x140c_32;
            uint32_t f0x1410_32;
            uint32_t f0x1414_32;
            uint16_t f0x1418_16;
            uint8_t _pad_0x141a[638];
            uint64_t f0x1698_64;
            uint64_t f0x16a0_64;
            uint8_t _pad_0x16a8[40];
            uint64_t f0x16d0_64;
            uint16_t f0x16d8_16;
            uint16_t f0x16da_16;
            uint8_t _pad_0x16dc[4];
            uint64_t f0x16e0_64;
            union { uint32_t f0x16e8_32; float f0x16e8_f32; };
            union { uint32_t f0x16ec_32; float f0x16ec_f32; };
            uint32_t f0x16f0_32;
            uint8_t f0x16f4_8;
            uint8_t _pad_0x16f5[3];
            uint64_t f0x16f8_64;
            uint16_t f0x1700_16;
            uint16_t f0x1702_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5136];
            uint64_t f0x1410_64;
            uint8_t _pad1_0x1418[720];
            uint64_t f0x16e8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdce0_32) == 5892, "");

extern uint8_t g_14aaf4228[];
extern uint64_t g_14aaf6b20;
extern uint8_t g_14aaf6b28[];
extern uint32_t g_14aaf6b44;

int32_t sub_1400bdce0(void);

#ifdef __cplusplus
}
#endif
