#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630e740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_14630e740_vtbl { FD_SLOTS_class_14630e740 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e740_vtbl) == 176, "");
#define FD_SLOTS_class_146318e30 FD_SLOTS_class_14630e740
struct class_146318e30_vtbl { FD_SLOTS_class_146318e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318e30_vtbl) == 176, "");
#define FD_FIELDS_class_14630e740 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14630e740 { union { struct class_14630e740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e740 
#ifdef __cplusplus
int8_t vf17(); struct class_14630e740 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e740) == 16, "");
#define FD_FIELDS_class_146318e30 FD_FIELDS_class_14630e740 \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2];
struct class_146318e30 { union { struct class_146318e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318e30 
#ifdef __cplusplus
int32_t vf12(void *a2, void *a3); int32_t vf14(struct s_142a4c7e0_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318e30) == 32, "");

struct class_14630e740;
struct class_146318e30;

extern const uint8_t g_14630e740[];
extern const uint8_t g_146318e30[];

struct class_146318e30 *sub_141969450(void);

#ifdef __cplusplus
}
#endif
