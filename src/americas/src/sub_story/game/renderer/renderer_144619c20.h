#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640510 FD_SLOTS_class_146640048
struct class_146640510_vtbl { FD_SLOTS_class_146640510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640510_vtbl) == 16, "");
#define FD_FIELDS_class_146640510 FD_FIELDS_class_146640048 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2d[3]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[20]; \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[18]; \
            uint32_t f0x6c_32; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64;  \
            uint8_t _pad_0x90[8]; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint64_t f0xa4_64; \
            uint32_t f0xac_32; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[3]; \
            uint32_t f0xb4_32; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[3]; \
            uint64_t f0xbc_64; \
            uint64_t f0xc4_64; \
            uint32_t f0xcc_32; \
            uint16_t f0xd0_16; \
            uint8_t f0xd2_8; \
            uint8_t _pad_0xd3[1]; \
            uint64_t f0xd4_64; \
            uint8_t _pad_0xdc[4]; \
            uint64_t f0xe0_64; \
            uint64_t f0xe8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2d[21]; \
            uint16_t f0x42_16; \
            uint8_t _pad1_0x44[74]; \
            uint64_t f0x8e_64; \
        }; \
    };
struct class_146640510 { union { struct class_146640510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640510 
#ifdef __cplusplus
struct class_146640510 * ctor(); struct class_146640510 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640510) == 240, "");

struct class_146640510;

struct class_146640510 *sub_144619c20(void);

#ifdef __cplusplus
}
#endif
