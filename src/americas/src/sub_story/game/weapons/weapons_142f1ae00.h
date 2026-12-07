#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f1aec0_1 s_140123730_33

#define FD_SLOTS_class_14639eed0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14639eed0_vtbl { FD_SLOTS_class_14639eed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639eed0_vtbl) == 32, "");
#define FD_FIELDS_class_14639eed0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14639eed0 { union { struct class_14639eed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639eed0 
#ifdef __cplusplus
struct class_14639eed0 * ctor(); struct class_14639eed0 * deleting_dtor(uint32_t a2); struct class_14639eed0 * vf2(); void vf1(struct s_140123730_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639eed0) == 32, "");

struct class_14639eed0;
struct s_140123730_33;

extern const uint8_t g_14639eed0[];

struct class_14639eed0 *sub_142f1ae00(void);
void sub_142f1ae30(uint64_t a1, struct class_14639eed0 *a2);

#ifdef __cplusplus
}
#endif
