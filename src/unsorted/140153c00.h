#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140153c00_0 s_1401516f0_0

#define FD_SLOTS_class_14650f550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14650f550_vtbl { FD_SLOTS_class_14650f550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f550_vtbl) == 56, "");
#define FD_FIELDS_class_14650f550 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint16_t f0x14_16; \
            uint8_t f0x16_8; \
            uint64_t f0x17_64; \
            uint8_t f0x1f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[8]; \
            uint8_t f0x18_8; \
            uint8_t _pad1_0x19[3]; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad2_0x1c[1]; \
            uint8_t f0x1d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14650f550 { union { struct class_14650f550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f550 
#ifdef __cplusplus
struct class_14650f550 * class_146528710__vf0_off1(uint32_t a2); struct class_14650f550 * ctor(); struct class_14650f550 * vf0(uint32_t a2); uint64_t vf5(uint32_t a2); uint64_t vf6(uint32_t a2); void class_146528710__vf2_off1(); void class_146528710__vf4_off1(); void vf1(); void vf1_thunk();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f550) == 32, "");
#define s_140153c00_1 class_14650f550

struct class_14650f550;
struct s_1401516f0_0;
#define s_140153c00_1 class_14650f550
struct class_14650f550;

extern uint32_t g_1499349c4;
extern uint64_t g_1499349c8;
extern uint32_t g_149936404;
extern uint64_t g_149936408;

void sub_140153c00(struct s_140153c00_0 *a1, struct s_140153c00_1 *a2);

#ifdef __cplusplus
}
#endif
