#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cf850 \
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
    fn_t vf10;
struct class_1465cf850_vtbl { FD_SLOTS_class_1465cf850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf850_vtbl) == 88, "");
#define FD_FIELDS_class_1465cf850 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_1465cf850 { union { struct class_1465cf850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cf850 
#ifdef __cplusplus
int32_t vf4(struct s_1442b45b0_1 *a2); struct class_1465cf850 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf850) == 24, "");

struct class_1465cf850;

struct class_1465cf850 *sub_1442b4550(void);

#ifdef __cplusplus
}
#endif
