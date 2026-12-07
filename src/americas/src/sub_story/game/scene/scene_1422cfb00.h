#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619c960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619c960_vtbl { FD_SLOTS_class_14619c960 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c960_vtbl) == 72, "");
#define FD_FIELDS_class_14619c960 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[4]; \
            uint16_t f0x30_16; \
        }; \
    };
struct class_14619c960 { union { struct class_14619c960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c960 
#ifdef __cplusplus
int32_t vf7(); int8_t sub_1422cfcc0(); struct class_14619c960 * ctor(); struct class_14619c960 * vf0(uint32_t a2); void sub_1422cfe10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c960) == 56, "");
#define s_1422cfb50_0 class_14619c960

struct class_14619c960;
#define s_1422cfb50_0 class_14619c960
struct class_14619c960;

extern const uint8_t g_14619c960[];

struct class_14619c960 *sub_1422cfb00(void);
void sub_1422cfb30(uint64_t a1, struct class_14619c960 *a2);
void sub_1422cfb40(uint64_t a1, struct s_1422cfb50_0 *a2);
void sub_1422cfb50(struct s_1422cfb50_0 *a1);

#ifdef __cplusplus
}
#endif
