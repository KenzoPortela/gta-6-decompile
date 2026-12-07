#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463972a0 \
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
    fn_t vf12;
struct class_1463972a0_vtbl { FD_SLOTS_class_1463972a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463972a0_vtbl) == 104, "");
#define FD_FIELDS_class_1463972a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463972a0 { union { struct class_1463972a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463972a0 
#ifdef __cplusplus
int8_t vf11(struct s_140003fc0_36 *a2); int8_t vf12(struct s_140003fc0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463972a0) == 32, "");

struct class_1463972a0;

extern const uint8_t g_1463972a0[];

struct class_1463972a0 *sub_142eb50b0(void);
void sub_142eb50f0(uint64_t a1, struct class_1463972a0 *a2);

#ifdef __cplusplus
}
#endif
