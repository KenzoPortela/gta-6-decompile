#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b0720 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1463b0720_vtbl { FD_SLOTS_class_1463b0720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0720_vtbl) == 88, "");
#define FD_SLOTS_class_1463b66a0 FD_SLOTS_class_1463b0720
struct class_1463b66a0_vtbl { FD_SLOTS_class_1463b66a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b66a0_vtbl) == 88, "");
#define FD_FIELDS_class_1463b0720 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[20]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[16]; \
            uint64_t f0x3c_64; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[73]; \
            uint8_t f0x51_8; \
        }; \
    };
struct class_1463b0720 { union { struct class_1463b0720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0720 
#ifdef __cplusplus
struct class_1463b0720 * ctor(); void dtor(); void vf4(struct s_141233b40_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0720) == 85, "");
#define FD_FIELDS_class_1463b66a0 FD_FIELDS_class_1463b0720 \
    uint8_t _pad_0x55[3]; \
    uint64_t f0x58_64;
struct class_1463b66a0 { union { struct class_1463b66a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b66a0 
#ifdef __cplusplus
struct class_1463b66a0 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_1412eb4f0_1 *a2); void vf5(struct s_1402018a0_1 *a2, struct s_141b2a850_2 *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b66a0) == 96, "");

struct class_1463b66a0;

extern const uint8_t g_1463b66a0[];

struct class_1463b66a0 *sub_140c757a0(void);

#ifdef __cplusplus
}
#endif
