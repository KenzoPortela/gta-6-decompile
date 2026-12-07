#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b2600 \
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
struct class_1461b2600_vtbl { FD_SLOTS_class_1461b2600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2600_vtbl) == 104, "");
#define FD_FIELDS_class_1461b2600 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint64_t f0xc_64; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1461b2600 { union { struct class_1461b2600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b2600 
#ifdef __cplusplus
int8_t vf4(void *a2); struct class_1461b2600 * ctor(); void vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2600) == 24, "");

struct class_1461b2600;

extern const uint8_t g_1461b2600[];

struct class_1461b2600 *sub_142357020(void);
void sub_142357050(uint64_t a1, struct class_1461b2600 *a2);

#ifdef __cplusplus
}
#endif
