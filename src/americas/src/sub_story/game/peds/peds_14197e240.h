#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14197e240_32 s_14003d350_38

#define FD_SLOTS_class_1465d0e40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d0e40_vtbl { FD_SLOTS_class_1465d0e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0e40_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0e40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[7]; \
            uint8_t f0x1f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[15]; \
            uint64_t f0x17_64; \
        }; \
    };
struct class_1465d0e40 { union { struct class_1465d0e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0e40 
#ifdef __cplusplus
struct class_1465d0e40 * ctor(); uint64_t vf1(struct s_14197e240_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0e40) == 32, "");
struct s_14197e240_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197e240_1) == 24, "");
#define s_14197e240_33 class_146628a10

struct class_1465d0960;
struct class_1465d0e40;
struct s_14197e240_1;

extern const uint8_t g_1465d0960[];


#ifdef __cplusplus
}
#endif
