#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463238f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463238f0_vtbl { FD_SLOTS_class_1463238f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463238f0_vtbl) == 48, "");
#define FD_FIELDS_class_1463238f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_1463238f0 { union { struct class_1463238f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463238f0 
#ifdef __cplusplus
struct class_1463238f0 * ctor(); struct class_1463238f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463238f0) == 56, "");

struct class_1463238f0;

extern const uint8_t g_1463238f0[];

struct class_1463238f0 *sub_142ae6e80(void);
void sub_142ae6eb0(uint64_t a1, struct class_1463238f0 *a2);

#ifdef __cplusplus
}
#endif
