#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d5350_1 s_14001cf20_0
#define s_1403d5350_33 s_1400019e0_34

#define FD_SLOTS_class_1463fe870 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fe870_vtbl { FD_SLOTS_class_1463fe870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe870_vtbl) == 72, "");
#define FD_FIELDS_class_1463fe870 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[1]; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[15]; \
            uint32_t f0x17_32; \
        }; \
    };
struct class_1463fe870 { union { struct class_1463fe870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe870 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fe870 * ctor(struct class_1463fe870 *a2); struct class_1463fe870 * ctor_2(); struct class_1463fe870 * deleting_dtor(uint32_t a2); struct class_1463fe870 * vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe870) == 32, "");
#define s_1403d5350_32 class_146628a10

struct class_1463fe870;
struct s_14001cf20_0;


#ifdef __cplusplus
}
#endif
