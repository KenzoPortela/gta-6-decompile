#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332c1e0_3 s_14033f050_33
#define s_14033f050_33 s_14003be70_32

#define FD_SLOTS_class_1463eb5c0 \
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
    fn_t vf11;
struct class_1463eb5c0_vtbl { FD_SLOTS_class_1463eb5c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb5c0_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb5c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[1]; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_1463eb5c0 { union { struct class_1463eb5c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb5c0 
#ifdef __cplusplus
struct class_1463eb5c0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_14003be70_32 *a4, uint64_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb5c0) == 32, "");
#define s_141bd1600_32 class_146628a10

struct s_14003be70_32;

void sub_141bd1600(void *a1, void *a2, struct s_14332c1e0_3 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
