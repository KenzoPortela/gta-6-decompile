#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640178 FD_SLOTS_class_146640048
struct class_146640178_vtbl { FD_SLOTS_class_146640178 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640178_vtbl) == 16, "");
#define FD_FIELDS_class_146640178 FD_FIELDS_class_146640048 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2d[3]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[4]; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[28]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[28]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[28]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[28]; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[28]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[44]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[28]; \
            uint8_t f0x160_8; \
            uint8_t _pad_0x161[3]; \
            uint32_t f0x164_32; \
            uint8_t f0x168_8; \
            uint8_t _pad_0x169[19]; \
            uint64_t f0x17c_64; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[16]; \
            uint32_t f0x198_32; \
            uint8_t _pad_0x19c[84]; \
            uint8_t f0x1f0_8; \
            uint8_t _pad_0x1f1[19]; \
            uint32_t f0x204_32; \
            uint32_t f0x208_32; \
            uint16_t f0x20c_16; \
            uint8_t _pad_0x20e[2]; \
            uint32_t f0x210_32; \
            uint8_t f0x214_8; \
            uint8_t _pad_0x215[19]; \
            uint64_t f0x228_64; \
            uint16_t f0x230_16; \
            uint8_t _pad_0x232[82]; \
            uint64_t f0x284_64; \
            uint8_t _pad_0x28c[20]; \
            uint64_t f0x2a0_64; \
            uint64_t f0x2a8_64; \
            uint64_t f0x2b0_64; \
            uint32_t f0x2b8_32; \
            uint16_t f0x2bc_16; \
            uint8_t _pad_0x2be[106]; \
            uint64_t f0x328_64; \
            uint32_t f0x330_32; \
            uint8_t _pad_0x334[4]; \
            uint32_t f0x338_32; \
            uint8_t _pad_0x33c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2d[773]; \
            uint16_t f0x332_16; \
        }; \
    };
struct class_146640178 { union { struct class_146640178_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640178 
#ifdef __cplusplus
struct class_146640178 * ctor(); struct class_146640178 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640178) == 832, "");

struct class_146640178;

struct class_146640178 *sub_14461a0a0(void);

#ifdef __cplusplus
}
#endif
