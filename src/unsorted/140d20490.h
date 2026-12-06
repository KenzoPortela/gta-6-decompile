#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464846e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1464846e0_vtbl { FD_SLOTS_class_1464846e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464846e0_vtbl) == 64, "");
#define FD_FIELDS_class_1464846e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1464846e0 { union { struct class_1464846e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464846e0 
#ifdef __cplusplus
struct class_1464846e0 * ctor(); struct class_1464846e0 * deleting_dtor(uint32_t a2); uint64_t vf6(struct s_143658fd0_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464846e0) == 40, "");

struct class_1464846e0;

extern const uint8_t g_1464846e0[];

struct class_1464846e0 *sub_140d20490(void);

#ifdef __cplusplus
}
#endif
