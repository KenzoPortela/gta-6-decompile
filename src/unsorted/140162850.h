#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140162850_0 s_140151590_0

#define FD_SLOTS_class_146544c70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146544c70_vtbl { FD_SLOTS_class_146544c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544c70_vtbl) == 48, "");
#define FD_FIELDS_class_146544c70 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[608]; \
            uint32_t f0x270_32; \
            uint16_t f0x274_16; \
            uint8_t _pad_0x276[2]; \
            uint32_t f0x278_32; \
            uint32_t f0x27c_32; \
            uint64_t f0x280_64; \
            uint64_t f0x288_64;  \
            uint64_t f0x290_64;  \
            uint8_t _pad_0x298[8]; \
            uint64_t f0x2a0_64;  \
            uint32_t f0x2a8_32; \
            uint32_t f0x2ac_32; \
            uint64_t f0x2b0_64; \
            uint32_t f0x2b8_32; \
            uint32_t f0x2bc_32; \
            uint64_t f0x2c0_64; \
            uint32_t f0x2c8_32; \
            uint32_t f0x2cc_32; \
            uint64_t f0x2d0_64; \
            uint64_t f0x2d8_64; \
            uint64_t f0x2e0_64; \
            uint8_t _pad_0x2e8[16]; \
            uint32_t f0x2f8_32; \
            uint8_t f0x2fc_8; \
            uint8_t _pad_0x2fd[3]; \
            uint32_t f0x300_32; \
            uint32_t f0x304_32; \
            uint64_t f0x308_64; \
            uint32_t f0x310_32; \
            uint32_t f0x314_32; \
            uint64_t f0x318_64; \
            uint32_t f0x320_32; \
            uint32_t f0x324_32; \
            uint64_t f0x328_64; \
            uint32_t f0x330_32; \
            uint32_t f0x334_32; \
            uint64_t f0x338_64; \
            uint32_t f0x340_32; \
            uint32_t f0x344_32; \
            uint64_t f0x348_64; \
            uint8_t _pad_0x350[8]; \
            uint32_t f0x358_32; \
            uint32_t f0x35c_32; \
            uint64_t f0x360_64;  \
            uint8_t _pad_0x368[64]; \
            uint32_t f0x3a8_32; \
            uint8_t _pad_0x3ac[4]; \
            uint32_t f0x3b0_32; \
            uint32_t f0x3b4_32; \
            uint64_t f0x3b8_64; \
            uint32_t f0x3c0_32; \
            uint32_t f0x3c4_32; \
            uint64_t f0x3c8_64; \
            uint8_t _pad_0x3d0[128]; \
            uint32_t f0x450_32; \
            uint8_t _pad_0x454[4]; \
            uint32_t f0x458_32; \
            uint32_t f0x45c_32; \
            uint64_t f0x460_64; \
            uint32_t f0x468_32; \
            uint32_t f0x46c_32; \
            uint64_t f0x470_64; \
            uint32_t f0x478_32; \
            uint32_t f0x47c_32; \
            uint64_t f0x480_64;  \
            uint32_t f0x488_32; \
            uint32_t f0x48c_32; \
            uint64_t f0x490_64; \
            uint64_t f0x498_64; \
            uint8_t _pad_0x4a0[2]; \
            uint16_t f0x4a2_16; \
            uint8_t _pad_0x4a4[20]; \
            uint64_t f0x4b8_64; \
            uint32_t f0x4c0_32; \
            uint8_t _pad_0x4c4[4]; \
            uint32_t f0x4c8_32; \
            uint32_t f0x4cc_32; \
            uint64_t f0x4d0_64; \
            uint8_t _pad_0x4d8[16]; \
            uint8_t f0x4e8_8; \
            uint8_t f0x4e9_8; \
            uint8_t f0x4ea_8; \
            uint8_t f0x4eb_8; \
            uint8_t _pad_0x4ec[1]; \
            uint32_t f0x4ed_32; \
            uint8_t _pad_0x4f1[7]; \
            uint32_t f0x4f8_32; \
            uint8_t f0x4fc_8; \
            uint8_t _pad_0x4fd[3]; \
            uint64_t f0x500_64; \
            uint64_t f0x508_64; \
            uint8_t f0x510_8; \
            uint8_t _pad_0x511[3]; \
            uint32_t f0x514_32; \
            uint8_t f0x518_8; \
            uint8_t _pad_0x519[3]; \
            uint32_t f0x51c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[848]; \
            uint64_t f0x358_64; \
            uint8_t _pad1_0x360[400]; \
            uint32_t f0x4f0_32; \
        }; \
    };
struct class_146544c70 { union { struct class_146544c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544c70 
#ifdef __cplusplus
struct class_146544c70 * ctor(); struct class_146544c70 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544c70) == 1312, "");
#define s_140162850_32 class_146628a10

struct class_146544c70;
struct s_140151590_0;

extern uint64_t g_1499ab2f8;

uint64_t sub_140162850(struct s_140162850_0 *a1, uint32_t a2, struct class_146544c70 *a3);

#ifdef __cplusplus
}
#endif
