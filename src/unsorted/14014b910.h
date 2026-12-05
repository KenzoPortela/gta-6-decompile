#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14014b910_32 s_1400d1530_33

#define FD_SLOTS_class_1462feb60 \
    fn_t vf0_deleting_dtor;
struct class_1462feb60_vtbl { FD_SLOTS_class_1462feb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462feb60_vtbl) == 8, "");
#define FD_SLOTS_class_146698d80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10; \
    fn_t vf11;
struct class_146698d80_vtbl { FD_SLOTS_class_146698d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698d80_vtbl) == 96, "");
#define FD_FIELDS_class_1462feb60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint16_t f0x14_16; \
            uint8_t _pad_0x16[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1462feb60 { union { struct class_1462feb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462feb60 
#ifdef __cplusplus
struct class_1462feb60 * ctor_3(); uint128_t sub_141571f10(struct s_140014c20_0 *a2, struct s_14001b020_1 *a3, void *a4); void ctor(struct s_1408c82b0_2 *a2); void sub_1406a5750(void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7); void sub_14536b360(void *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462feb60) == 24, "");
#define FD_FIELDS_class_146698d80 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32;
struct class_146698d80 { union { struct class_146698d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698d80 
#ifdef __cplusplus
struct class_146698d80 * ctor(void *a2, uint8_t a3, uint32_t a4); void sub_14014ba60(uint64_t a2, uint8_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698d80) == 28, "");
struct s_14014b910_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014b910_0) == 40, "");

struct class_1462feb60;
struct s_14014b910_0;

extern const uint8_t g_1462feb60[];

struct class_1462feb60 *sub_14014b910(struct s_14014b910_0 *a1, struct class_1462feb60 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
