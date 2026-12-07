#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463eb620 \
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
struct class_1463eb620_vtbl { FD_SLOTS_class_1463eb620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb620_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb620 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint16_t f0x28_16; \
            uint8_t f0x2a_8; \
            uint8_t _pad_0x2b[1]; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint16_t f0x2c_16; \
        }; \
    };
struct class_1463eb620 { union { struct class_1463eb620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb620 
#ifdef __cplusplus
struct class_1463eb620 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_140001550_33 *a4, uint64_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb620) == 46, "");
#define s_141bd1700_32 class_146628a10

void sub_141bd1700(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
