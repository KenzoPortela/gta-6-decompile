#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146196af0 \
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
struct class_146196af0_vtbl { FD_SLOTS_class_146196af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196af0_vtbl) == 176, "");
#define FD_FIELDS_class_146196af0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[6]; \
            uint64_t f0xe_64; \
        }; \
    };
struct class_146196af0 { union { struct class_146196af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196af0 
#ifdef __cplusplus
int32_t sub_14224c6f0(struct s_14224c6f0_1 *a2, uint64_t a3); int32_t sub_14224c8b0(struct s_14224c6f0_1 *a2); int32_t vf14(struct s_14224c330_1 *a2); int8_t vf17(); struct class_146196af0 * ctor(); void * sub_14224ca90();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196af0) == 24, "");

struct class_146196af0;

extern const uint8_t g_146196af0[];

struct class_146196af0 *sub_14196bc10(void);

#ifdef __cplusplus
}
#endif
