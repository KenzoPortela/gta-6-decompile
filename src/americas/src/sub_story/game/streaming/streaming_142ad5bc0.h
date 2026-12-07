#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632de90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14632de90_vtbl { FD_SLOTS_class_14632de90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632de90_vtbl) == 64, "");
#define FD_FIELDS_class_14632de90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14632de90 { union { struct class_14632de90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632de90 
#ifdef __cplusplus
struct class_14632de90 * deleting_dtor(uint32_t a2); uint64_t vf2(void *a2, uint32_t a3, uint8_t a4); uint64_t vf4(struct s_140095400_0 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632de90) == 24, "");

struct class_14632de90;

extern const uint8_t g_14632de90[];

struct class_14632de90 *sub_142ad5bc0(void);
void sub_142ad5bf0(uint64_t a1, struct class_14632de90 *a2);

#ifdef __cplusplus
}
#endif
