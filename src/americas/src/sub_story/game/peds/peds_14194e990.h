#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194e9c0_32 s_140001550_32
#define s_14194e9c0_33 s_140003a10_33
#define s_14194e9c0_34 s_140003fc0_33

#define FD_SLOTS_class_1466a1950 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1950_vtbl { FD_SLOTS_class_1466a1950 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1950_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1950 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[8]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1466a1950 { union { struct class_1466a1950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1950 
#ifdef __cplusplus
struct class_1466a1950 * ctor(); struct class_1466a1950 * deleting_dtor(uint32_t a2); struct class_1466a1950 * vf2(); struct class_1466a1980 * vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1950) == 72, "");

struct class_1466a1950;

extern const uint8_t g_1466a1950[];

struct class_1466a1950 *sub_14194e990(void);

#ifdef __cplusplus
}
#endif
