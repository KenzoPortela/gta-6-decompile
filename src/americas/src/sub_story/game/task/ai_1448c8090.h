#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146690680 FD_SLOTS_class_14671b360
struct class_146690680_vtbl { FD_SLOTS_class_146690680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690680_vtbl) == 40, "");
#define FD_FIELDS_class_146690680 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[37]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[4]; \
    uint64_t f0x88_64; \
    uint64_t f0x90_64; \
    uint8_t _pad_0x98[113]; \
    uint32_t f0x109_32; \
    uint8_t _pad_0x10d[51]; \
    uint32_t f0x140_32; \
    uint8_t _pad_0x144[76]; \
    uint64_t f0x190_64;  \
    uint64_t f0x198_64;  \
    uint64_t f0x1a0_64; \
    uint64_t f0x1a8_64; \
    uint64_t f0x1b0_64; \
    uint8_t _pad_0x1b8[8];
struct class_146690680 { union { struct class_146690680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690680 
#ifdef __cplusplus
struct class_146690680 * ctor(); struct class_146690680 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690680) == 448, "");

struct class_146690680;

struct class_146690680 *sub_1448c8090(void);

#ifdef __cplusplus
}
#endif
