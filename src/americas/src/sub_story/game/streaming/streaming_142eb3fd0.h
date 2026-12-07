#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463952c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1463952c0_vtbl { FD_SLOTS_class_1463952c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463952c0_vtbl) == 112, "");
#define FD_FIELDS_class_1463952c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463952c0 { union { struct class_1463952c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463952c0 
#ifdef __cplusplus
int8_t vf11(struct s_142eb41a0_1 *a2); int8_t vf12(struct s_142eb41a0_1 *a2); struct class_1463952c0 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463952c0) == 48, "");

struct class_1463952c0;

extern const uint8_t g_1463952c0[];

struct class_1463952c0 *sub_142eb3fd0(void);

#ifdef __cplusplus
}
#endif
