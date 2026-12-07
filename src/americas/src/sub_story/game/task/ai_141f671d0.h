#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463dc840 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1__Lock; \
    fn_t vf2__Unlock; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5_showmanyc; \
    fn_t vf6; \
    fn_t vf7_uflow; \
    fn_t vf8_xsgetn; \
    fn_t vf9_xsputn; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12_setbuf; \
    fn_t vf13_sync; \
    fn_t vf14_imbue;
struct class_1463dc840_vtbl { FD_SLOTS_class_1463dc840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc840_vtbl) == 120, "");
#define FD_FIELDS_class_1463dc840 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[16]; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[8]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[8]; \
            uint64_t f0x68_64; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[104]; \
            uint32_t f0x70_32; \
        }; \
    };
struct class_1463dc840 { union { struct class_1463dc840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dc840 
#ifdef __cplusplus
int32_t vf3(uint32_t a2); int32_t vf4(uint32_t a2); int32_t vf6(); struct class_1463dc840 * deleting_dtor(uint32_t a2); void * vf10(void *a2, uint64_t a3, uint32_t a4, uint32_t a5); void * vf11(void *a2, struct s_140007b80_0 *a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc840) == 116, "");

struct class_1463dc840;


#ifdef __cplusplus
}
#endif
