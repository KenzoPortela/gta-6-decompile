#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a7860 \
    fn_t vf0_deleting_dtor; \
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
struct class_1463a7860_vtbl { FD_SLOTS_class_1463a7860 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7860_vtbl) == 96, "");
#define FD_FIELDS_class_1463a7860 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1463a7860 { union { struct class_1463a7860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a7860 
#ifdef __cplusplus
struct class_1463a7860 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7860) == 24, "");

struct class_1463a7860;

extern const uint8_t g_1463a7860[];

struct class_1463a7860 *sub_142892710(void);

#ifdef __cplusplus
}
#endif
