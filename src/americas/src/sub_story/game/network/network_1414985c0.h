#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414985c0_32 s_14003d350_38

#define FD_SLOTS_class_146476180 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146476180_vtbl { FD_SLOTS_class_146476180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476180_vtbl) == 72, "");
#define FD_FIELDS_class_146476180 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[52]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[2]; \
    uint16_t f0x5a_16; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[52];
struct class_146476180 { union { struct class_146476180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476180 
#ifdef __cplusplus
struct class_146476180 * ctor(); struct class_146476180 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1414985c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476180) == 160, "");
struct s_1414985c0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414985c0_1) == 24, "");
#define s_1414985c0_33 class_146628a10

struct class_146476120;
struct class_146476180;
struct s_1414985c0_1;

extern const uint8_t g_146476120[];


#ifdef __cplusplus
}
#endif
