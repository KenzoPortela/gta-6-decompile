#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141416f00_0 s_1400016d0_33
#define s_141416e90_0 s_141416e10_0
#define s_141416e80_16 s_1401457e0_35
#define s_141416e80_32 s_1401457e0_35

struct s_141416e10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[56];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[88];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[5];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[8];
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[83];
            uint64_t f0x130_64;
            uint8_t _pad_0x138[8];
            uint64_t f0x140_64;
            uint16_t f0x148_16;
            uint16_t f0x14a_16;
            uint8_t _pad_0x14c[4];
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint8_t _pad_0x160[16];
            uint64_t f0x170_64;
            uint64_t f0x178_64;
            uint32_t f0x180_32;
            uint8_t _pad_0x184[61];
            uint8_t f0x1c1_8;
            uint8_t _pad_0x1c2[6];
            uint64_t f0x1c8_64;
            uint16_t f0x1d0_16;
            uint16_t f0x1d2_16;
            uint8_t _pad_0x1d4[8];
            uint8_t f0x1dc_8;
            uint8_t _pad_0x1dd[11];
            uint64_t f0x1e8_64;
            uint8_t _pad_0x1f0[40];
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[4];
            uint8_t f0x220_8;
            uint8_t _pad_0x221[23];
            uint8_t f0x238_8;
            uint8_t _pad_0x239[15];
            uint32_t f0x248_32;
            uint8_t _pad_0x24c[12];
            uint32_t f0x258_32;
            uint8_t f0x25c_8;
            uint8_t f0x25d_8;
            uint8_t _pad_0x25e[2];
            uint32_t f0x260_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[305];
            uint8_t f0x131_8;
            uint8_t f0x132_8;
            uint8_t f0x133_8;
            uint8_t _pad1_0x134[156];
            uint32_t f0x1d0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416e10_0) == 612, "");
#define s_141416f00_32 class_1463e5de0

struct class_14665cbc0;
struct s_1400016d0_33;

extern uint32_t g_149e3f648;
extern uint32_t g_149e3f660;

void sub_141416e10(struct class_14665cbc0 *a1);
void sub_141416e80(void);
void sub_141416e90(struct class_14665cbc0 *a1);
int32_t sub_141416f00(struct s_141416f00_0 *a1);

#ifdef __cplusplus
}
#endif
