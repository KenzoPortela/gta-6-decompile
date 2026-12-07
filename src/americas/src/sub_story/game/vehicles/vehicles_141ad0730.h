#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad0760_32 s_140001550_32
#define s_141ad0760_33 s_140003a10_33
#define s_141ad0760_34 s_140003fc0_33

#define FD_SLOTS_class_1466a19b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a19b0_vtbl { FD_SLOTS_class_1466a19b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a19b0_vtbl) == 48, "");
#define FD_FIELDS_class_1466a19b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[8]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint16_t f0x34_16; \
            uint8_t _pad_0x36[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1466a19b0 { union { struct class_1466a19b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a19b0 
#ifdef __cplusplus
struct class_1466a19b0 * ctor(); struct class_1466a19b0 * deleting_dtor(uint32_t a2); struct class_1466a19b0 * vf2(); struct class_1466a19e0 * vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a19b0) == 56, "");

struct class_1466a19b0;

extern const uint8_t g_1466a19b0[];

struct class_1466a19b0 *sub_141ad0730(void);

#ifdef __cplusplus
}
#endif
