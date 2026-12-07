#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"

#define FD_SLOTS_class_146472650 FD_SLOTS_class_146472510
struct class_146472650_vtbl { FD_SLOTS_class_146472650 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472650_vtbl) == 56, "");
#define FD_FIELDS_class_146472650 FD_FIELDS_class_146472510 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2f[1]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[16]; \
            uint64_t f0x48_64; \
            uint16_t f0x50_16; \
            uint8_t _pad_0x52[2]; \
            uint16_t f0x54_16; \
            uint8_t _pad_0x56[2]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t _pad_0x62[10]; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint64_t f0x7c_64; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[16]; \
            uint64_t f0xb4_64; \
            uint8_t _pad_0xbc[20]; \
            uint64_t f0xd0_64;  \
            uint8_t _pad_0xd8[4]; \
            uint32_t f0xdc_32; \
            uint8_t _pad_0xe0[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2f[33]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad1_0x58[8]; \
            uint16_t f0x60_16; \
            uint8_t _pad1_0x62[58]; \
            uint64_t f0x9c_64; \
            uint8_t _pad1_0xa4[22]; \
            uint64_t f0xba_64; \
        }; \
    };
struct class_146472650 { union { struct class_146472650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472650 
#ifdef __cplusplus
int8_t vf3(); struct class_146472650 * deleting_dtor(uint32_t a2); void sub_141153260(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472650) == 240, "");

struct class_146472650;


#ifdef __cplusplus
}
#endif
