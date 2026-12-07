#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14072e590_34 s_14005d3e0_42
#define s_14072e590_35 s_14005d3e0_42
#define s_144ff9810_0 s_1400716e0_0

struct s_14072e590_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[34];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[272];
            uint64_t f0x180_64;
            uint64_t f0x188_64;
            uint8_t _pad_0x190[8];
            uint32_t f0x198_32;
            uint64_t f0x19c_64;
            uint8_t _pad_0x1a4[4];
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[16];
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[28];
            uint8_t f0x1dc_8;
            uint8_t f0x1dd_8;
            uint8_t f0x1de_8;
            uint8_t f0x1df_8;
            uint8_t f0x1e0_8;
            uint8_t f0x1e1_8;
            uint8_t _pad_0x1e2[14];
            uint64_t f0x1f0_64;
            uint64_t f0x1f8_64;
            uint8_t _pad_0x200[16];
            uint64_t f0x210_64;
            uint8_t _pad_0x218[96];
            uint32_t f0x278_32;
            uint32_t f0x27c_32;
            uint8_t _pad_0x280[16];
            uint64_t f0x290_64;
            uint8_t _pad_0x298[96];
            uint32_t f0x2f8_32;
            uint32_t f0x2fc_32;
            uint8_t _pad_0x300[16];
            uint64_t f0x310_64;
            uint8_t _pad_0x318[96];
            uint32_t f0x378_32;
            uint32_t f0x37c_32;
            uint8_t _pad_0x380[16];
            uint64_t f0x390_64;
            uint8_t _pad_0x398[96];
            uint32_t f0x3f8_32;
            uint32_t f0x3fc_32;
            uint8_t _pad_0x400[16];
            uint64_t f0x410_64;
            uint8_t _pad_0x418[96];
            uint32_t f0x478_32;
            uint32_t f0x47c_32;
            uint32_t f0x480_32;
            uint8_t _pad_0x484[4];
            uint32_t f0x488_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[416];
            uint32_t f0x1a0_32;
            uint8_t _pad1_0x1a4[56];
            uint16_t f0x1dc_16;
            uint8_t _pad1_0x1de[674];
            uint64_t f0x480_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e590_33) == 1164, "");
#define s_14072e590_32 class_1467236a0
#define s_14072e590_0 class_146727850

#define s_14072e590_0 class_146727850
struct class_146727850;
#define s_144f64640_0 class_146696f80
struct class_146696f80;
struct s_1400716e0_0;

void sub_14072e590(struct s_14072e590_0 *a1, struct s_144f64640_0 *a2);
void sub_14072e850(void *a1, void *a2, uint32_t a3);
int32_t sub_14072e870(void *a1, uint32_t a2, void *a3);
uint64_t sub_14072e8d0(struct s_144ff9810_0 *a1, uint32_t a2, void *a3);
int32_t sub_14072e910(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
