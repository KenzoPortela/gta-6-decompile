#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fbba0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fbba0_vtbl { FD_SLOTS_class_1462fbba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbba0_vtbl) == 72, "");
#define FD_FIELDS_class_1462fbba0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1462fbba0 { union { struct class_1462fbba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbba0 
#ifdef __cplusplus
struct class_1462fbba0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf2(); void sub_1428931b0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbba0) == 56, "");

struct class_1462fbba0;

extern const uint8_t g_1462fbba0[];

struct class_1462fbba0 *sub_142892fd0(void);

#ifdef __cplusplus
}
#endif
